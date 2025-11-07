#ifndef CXLibPath2DRenderer_H
#define CXLibPath2DRenderer_H

#include <CPath2D.h>
#include <CXLibRenderer2D.h>

class CXLibPath2DRenderer : public CPath2DRenderer {
 public:
  CXLibPath2DRenderer(CXLibRenderer2D *renderer) :
   renderer_(renderer) {
  }

 ~CXLibPath2DRenderer() { }

  void setTransform(bool /*set*/) override { }

  void adjustPoint(CPoint2D &p) override { renderer_->adjustPoint(p); }

  void transformPoint(const CPoint2D &p1, CPoint2D &p2) override {
    renderer_->transformPoint(p1, p2);
  }

  void untransformPoint(const CPoint2D &p1, CPoint2D &p2) override {
    renderer_->untransformPoint(p1, p2);
  }

  void drawLine(const CPoint2D &p1, const CPoint2D &p2) override {
    renderer_->drawLine(p1, p2);
  }

  void drawBezier2(const CPoint2D &p1, const CPoint2D &p2, const CPoint2D &p3) override {
    renderer_->drawBezier2(p1, p2, p3);
  }

  void drawBezier3(const CPoint2D &p1, const CPoint2D &p2, const CPoint2D &p3,
                   const CPoint2D &p4) override {
    renderer_->drawBezier3(p1, p2, p3, p4);
  }

  void drawText(const CPoint2D &p, const std::string &text) override {
    renderer_->drawText(p, text);
  }

  void setTextSize(double w, double h) override {
    renderer_->setTextSize(w, h);
  }

  void getTextLimits(const std::string &str, double *w, double *h) override {
    renderer_->getTextLimits(str, w, h);
  }

  void capLine(const CPoint2D &p1, const CPoint2D &p2) override {
    renderer_->capLine(p1, p2);
  }
  void joinLines(const CPoint2D &p1, const CPoint2D &p2, const CPoint2D &p3) override {
    renderer_->joinLines(p1, p2, p3);
  }

  void initPolygons() override {
    renderer_->initPolygons();
  }

  void addPolygon(const std::vector<CPoint2D> &points) override {
    renderer_->addPolygon(points);
  }

  void fillPolygons() override {
    renderer_->fillPolygons();
  }

  void eofillPolygons() override {
    renderer_->eofillPolygons();
  }

  void imageFillPolygons(CImagePtr image) override {
    renderer_->imageFillPolygons(image);
  }

  void imageEoFillPolygons(CImagePtr image) override {
    renderer_->imageEoFillPolygons(image);
  }

  uint getNumClipPolygons() const override {
    return renderer_->getNumClipPolygons();
  }

  const std::vector< std::vector<CPoint2D> > &getClipPolygons(uint ind) override {
    return renderer_->getClipPolygons(ind);
  }

  void clipPolygons() override {
    renderer_->clipPolygons();
  }

  void eoclipPolygons() override {
    renderer_->eoclipPolygons();
  }

  const CMatrix2D *getIViewMatrix() override {
    return renderer_->getIViewMatrix();
  }

  void getPixelSize(double *px, double *py) override {
    renderer_->getPixelSize(px, py);
  }

 private:
  CXLibRenderer2D *renderer_ { nullptr };
};

#endif
