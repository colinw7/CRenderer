#include <CQImagePixelRenderer.h>
#include <CQImage.h>
#include <CImageLib.h>
#include <QPainter>

CQImagePixelRenderer::
CQImagePixelRenderer(int width, int height) :
 CQPixelRenderer()
{
  image_ = CImageMgrInst->createImage();

  image_->setDataSize(width, height);
}

CQImagePixelRenderer::
~CQImagePixelRenderer()
{
}

CQImagePixelRenderer *
CQImagePixelRenderer::
dup() const
{
  return new CQImagePixelRenderer(int(getWidth()), int(getHeight()));
}

QImage
CQImagePixelRenderer::
getQImage() const
{
  auto *qimage = dynamic_cast<CQImage *>(image_.get());

  return qimage->getQImage();
}

QImage *
CQImagePixelRenderer::
getQImageP() const
{
  auto *qimage = dynamic_cast<CQImage *>(image_.get());

  return qimage->getQImageP();
}

CImagePtr
CQImagePixelRenderer::
getImage()
{
  auto *qimage = dynamic_cast<CQImage *>(image_.get());

  qimage->updateCImage();

  return image_;
}

CImagePtr
CQImagePixelRenderer::
getAlphaImage()
{
  return getImage();
}

void
CQImagePixelRenderer::
setImage(CImagePtr image)
{
  // TODO:
  //auto *qimage1 = dynamic_cast<CQImage *>(image_.get());
  //auto *qimage2 = dynamic_cast<CQImage *>(image .get());

  //*qimage1 = *qimage2;

  image_ = image;
}

void
CQImagePixelRenderer::
setAlphaImage(CImagePtr image)
{
  setImage(image);
}

uint
CQImagePixelRenderer::
getWidth() const
{
  return image_->getWidth();
}

uint
CQImagePixelRenderer::
getHeight() const
{
  return image_->getHeight();
}

void
CQImagePixelRenderer::
updateSize(int width, int height)
{
  image_->setDataSize(width, height);
}

void
CQImagePixelRenderer::
beginDraw()
{
  auto *qimage = dynamic_cast<CQImage *>(image_.get());

  painter_->begin(qimage->getQImageP());

  CQPixelRenderer::beginDraw();
}

void
CQImagePixelRenderer::
endDraw()
{
  painter_->end();

  CQPixelRenderer::endDraw();
 }
