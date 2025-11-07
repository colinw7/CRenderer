#ifndef CGLPIXEL_RENDERER_H
#define CGLPIXEL_RENDERER_H

#ifndef CPIXEL_RENDERER_VIRTUAL
#define CPIXEL_RENDERER_VIRTUAL 1
#endif

#include <CPixelRenderer.h>
#include <accessor.h>

class CGLWindow;

class CGLPixelRenderer : public CPixelRenderer {
 public:
  CGLPixelRenderer(CGLWindow *window);
 ~CGLPixelRenderer();

  CGLPixelRenderer *dup() const override;

  ACCESSOR(Z         , double, z)
  ACCESSOR(ImageScale, double, img_scale)
  ACCESSOR(KeepAspect, bool  , keep_aspect)

  uint getWidth () const override;
  uint getHeight() const override;

  void updateSize(int, int) override;

  void startDoubleBuffer(bool) override;
  void endDoubleBuffer  (bool) override;
  void copyDoubleBuffer () override;

  void setLineWidth(double line_width);
  double getLineWidth();

  void getLineWidthDetails(double *min_width, double *max_width, double *dwidth);

  void setLineDash(const CILineDash &line_dash) override;

  void setPointSize(double size);
  double getPointSize();

  void getPointSizeDetails(double *min_size, double *max_size, double *dsize);

  void clear() override;
  void fill() override;

  void drawClippedPoint(const CIPoint2D &point) override;

  void drawClippedChar(const CIPoint2D &point, char c) override;

  void drawClippedString(const CIPoint2D &point, const std::string &str) override;

  void drawClippedLine(const CIPoint2D &point1, const CIPoint2D &point2) override;

  void drawClippedRectangle(const CIBBox2D &bbox) override;

  void fillClippedRectangle(const CIBBox2D &bbox) override;

  void fillClippedTriangle(const CIPoint2D &point1,
                           const CIPoint2D &point2,
                           const CIPoint2D &point3) override;

  void drawClippedPolygon(const IPointList &points) override;

  void fillClippedPolygon(const IPointList &points) override;

  void drawClippedArc(const CIPoint2D &point, int xr, int yr,
                      double a1, double a2) override;

  void fillClippedArc(const CIPoint2D &point, int xr, int yr,
                      double a1, double a2) override;

  void drawClippedImage(const CIPoint2D &point, CImagePtr image) override;

  void drawClippedAlphaImage(const CIPoint2D &point, CImagePtr image) override;

  void drawClippedScaledImage(const CIPoint2D &point, CImagePtr image,
                              double sx, double sy) override;

  int getCharWidth  () override;
  int getCharAscent () override;
  int getCharDescent() override;
  int getCharHeight () override;

  int getStringWidth(const std::string &str) override;

  void getClip(int *xmin, int *ymin, int *xmax, int *ymax);

  void flush() override;

  void saveImage(const std::string &fileName);

  void errorPrint();

 private:
  using CPixelRenderer::setLineWidth;

 private:
  CGLWindow *window_      { nullptr };
  double     z_           { 0.0 };
  double     img_scale_   { 1.0 };
  bool       keep_aspect_ { false };
};

#endif
