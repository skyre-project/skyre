// name: GFxFontCacheManagerImpl::SetFauxItalicAngle  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.857; declared void GFxFontCacheManagerImpl::SetFauxItalicAngle(float))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxFontCacheManagerImpl.h"
#include <math.h>
// sub_140e706a0: stores angle at +0xe8c, writes tan(-a) and tan(0) plus constant fields; returns 0
extern "C" float crt_tanf(float);  // 1415a9942

extern "C" __int64 sub_140e706a0(GFxFontCacheManagerImpl* self, float value /* src: GUESS (low) */) {
    self->FauxItalicAngle = value;
    float unkE9C = crt_tanf(-value);
    float unkEA4 = crt_tanf(0.0f);
    self->italicSkewX = unkE9C;
    self->unkEA0 = 0;
    self->italicSkewY = unkEA4;
    self->ItalicMtx_M_ = 0x3f800000;
    self->italicScaleY = 0x3f800000;
    return 0;
}
