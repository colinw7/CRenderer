#ifndef CXLIB_RENDERER_2D_H
#define CXLIB_RENDERER_2D_H

#include <CRenderer2D.h>
#include <CXLibPixelRenderer.h>

class CXWindow;

class CXLibRenderer2D : public CRenderer2D {
 public:
  CXLibRenderer2D(CXWindow *window);

  virtual ~CXLibRenderer2D();

  CXLibRenderer2D *dup() const override;

  CPixelRenderer *getPixelRenderer() const override { return renderer_; }

  CXLibPixelRenderer *getXRenderer() const { return renderer_; }

  void updateSize(int width, int height) override;

  void drawLine(const CPoint2D &point1, const CPoint2D &point2) override;

  void fillPolygon(const PointList &points) override;

  void drawPolygon(const PointList &points) override;

  void drawText(const CPoint2D &point, const std::string &str) override;

  void fillText(const CPoint2D &point, const std::string &str) override;

  void drawImage(const CPoint2D &point, CImagePtr image) override;

  void drawAlphaImage(const CPoint2D &point, CImagePtr image) override;

  void drawImageInBox(const CBBox2D &point, CImagePtr image) override;

  void drawAlphaImageInBox(const CBBox2D &point, CImagePtr image) override;

  void drawPoint(const CPoint2D &point) override;

  void fillRectangle(const CBBox2D &bbox) override;

  void gradientFillRectangle(const CBBox2D &bbox, CGenGradient *gradient) override;

  void drawRectangle(const CBBox2D &bbox) override;

  CPath2DRenderer *createPathRenderer() const override;

 protected:
  CXWindow           *window_   { nullptr };
  CXLibPixelRenderer *renderer_ { nullptr };
};

#endif
