#ifndef CSYMBOL_2D_H
#define CSYMBOL_2D_H

#include <string>
#include <vector>

class CSymbol2DRenderer;

//---

struct CSymbol2D {
  enum class Type {
    NONE,
    CROSS,
    PLUS,
    Y,
    TRIANGLE,
    ITRIANGLE,
    BOX,
    DIAMOND,
    STAR,
    STAR1,
    CIRCLE,
    PENTAGON,
    IPENTAGON
  };

  enum class Connect {
    NONE,
    LINE,
    CLOSE,
    STROKE,
    FILL
  };

  struct Point {
    Point() { }

    Point(double ix, double iy) :
     x(ix), y(iy) {
    }

    double x { 0.0 };
    double y { 0.0 };
  };

  struct Line {
    Line() { }

    Line(double x11, double y11, double x21, double y21, Connect connect1=Connect::NONE) :
     x1(x11), y1(y11), x2(x21), y2(y21), connect(connect1) {
    }

    Point start() const { return Point(x1, y1); }
    Point end  () const { return Point(x2, y2); }

    double  x1      { 0.0 }, y1 { 0.0 };
    double  x2      { 0.0 }, y2 { 0.0 };
    Connect connect { Connect::NONE };
  };

  using Lines = std::vector<Line>;

  CSymbol2D(Type itype, std::initializer_list<Line> ilines,
            std::initializer_list<Line> ifillLines) :
   type(itype), lines(ilines), fillLines(ifillLines) {
  }

  Type  type { Type::NONE };
  Lines lines;
  Lines fillLines;
};

//---

namespace CSymbol2DMgr {
  bool isSymbol(CSymbol2D::Type type);

  const CSymbol2D &getSymbol(CSymbol2D::Type type);

  void drawSymbol  (CSymbol2D::Type type, CSymbol2DRenderer *renderer);
  void strokeSymbol(CSymbol2D::Type type, CSymbol2DRenderer *renderer);
  void fillSymbol  (CSymbol2D::Type type, CSymbol2DRenderer *renderer);

  std::string typeToName(CSymbol2D::Type type);

  CSymbol2D::Type nameToType(const std::string &str);
}

//---

class CSymbol2DRenderer {
 public:
  CSymbol2DRenderer() { }

  virtual ~CSymbol2DRenderer() { }

  virtual void moveTo(double x, double y) = 0;
  virtual void lineTo(double x, double y) = 0;

  virtual void closePath() = 0;

  virtual void stroke() = 0;

  virtual void fill() = 0;

  virtual void strokeCircle(double x, double y, double r) = 0;
  virtual void fillCircle  (double x, double y, double r) = 0;

  virtual double lineWidth() const { return 0.0; }

  void drawSymbol  (CSymbol2D::Type type);
  void strokeSymbol(CSymbol2D::Type type);
  void fillSymbol  (CSymbol2D::Type type);
};

#endif
