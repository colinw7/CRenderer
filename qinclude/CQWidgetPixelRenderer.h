#ifndef CQWIGDET_PIXEL_RENDERER_H
#define CQWIGDET_PIXEL_RENDERER_H

#include <CQPixelRenderer.h>

class QWidget;

class CQWidgetPixelRenderer : public CQPixelRenderer {
 private:
  QWidget *widget_;

 public:
  CQWidgetPixelRenderer(QWidget *widget);
 ~CQWidgetPixelRenderer();

  CQWidgetPixelRenderer *dup() const override;

  QWidget *getQWidget() const { return widget_; }

  uint getWidth () const override;
  uint getHeight() const override;

  void updateSize(int width, int height) override;

  void beginDraw() override;
  void endDraw() override;
};

#endif
