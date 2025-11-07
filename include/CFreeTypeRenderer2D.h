#ifndef CFreeTypeRenderer2D_H
#define CFreeTypeRenderer2D_H

#include <CFreeType.h>

class CFreeTypeRenderer2D : public CFreeTypePathRenderer {
 public:
  explicit CFreeTypeRenderer2D(CRenderer2D *renderer) :
   renderer_(renderer) {
    path_ = renderer_->createPath();
  }

  CFreeTypeRenderer2D(const CFreeTypeRenderer2D &) = delete;
  CFreeTypeRenderer2D &operator=(const CFreeTypeRenderer2D &) = delete;

 ~CFreeTypeRenderer2D() {
    delete path_;
  }

  CPath2D *getPath() const { return path_; }

  void init() override {
    path_->init();
  }

  void moveTo(const CPoint2D &p) override {
    path_->moveTo(p);
  }

  void lineTo(const CPoint2D &p) override {
    path_->lineTo(p);
  }

  void bezier2To(const CPoint2D &p1, const CPoint2D &p2) override {
    path_->bezier2To(p1, p2);
  }

  void bezier3To(const CPoint2D &p1, const CPoint2D &p2, const CPoint2D &p3) override {
    path_->bezier3To(p1, p2, p3);
  }

  void close() override {
    path_->close();
  }

  void stroke() override {
    path_->stroke();
  }

  void fill() override {
    path_->setFillType(FILL_TYPE_EVEN_ODD);

    path_->fill();
  }

 private:
  CRenderer2D *renderer_ { nullptr };
  CPath2D     *path_     { nullptr };
};

#endif
