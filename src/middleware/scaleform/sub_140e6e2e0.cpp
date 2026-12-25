// name: GFxFontCacheManagerImpl::AdjustBounds  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.722; declared GRect<float> const & GFxFontCacheManagerImpl::AdjustBounds(GRect<float> *,bool,bool)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e6e2e0: conditional scaled offset of a2[0]/a2[2], then two chained sub_140d03e90 transforms on a1+0xe98.
#include "types/GFxFontCacheManagerImpl.h"
extern "C" void GMatrix2D_Transform(void* self, float* out, float* in);  // 140d03e90

extern "C" float* sub_140e6e2e0(GFxFontCacheManagerImpl* self, float* bounds, char fauxBold, char fauxItalic) {
    float transformed[2];
    float lowerRight[2];
    float upperLeft[2];
    if (fauxBold) {
        float boldOffset = self->FauxBoldRatio * 1024.0f;
        float newLeft = bounds[0] - boldOffset;
        float newRight = boldOffset + bounds[2];
        bounds[0] = newLeft;
        bounds[2] = newRight;
    }
    if (fauxItalic) {
        upperLeft[0] = bounds[0];
        upperLeft[1] = bounds[1];
        lowerRight[0] = bounds[2];
        lowerRight[1] = bounds[3];
        GMatrix2D_Transform(&self->ItalicMtx_M_, transformed, upperLeft);
        upperLeft[0] = transformed[0];
        upperLeft[1] = transformed[1];
        GMatrix2D_Transform(&self->ItalicMtx_M_, transformed, lowerRight);
        float skewedRight = transformed[0];
        bounds[0] = upperLeft[0];
        bounds[2] = skewedRight;
    }
    return bounds;
}
