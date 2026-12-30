// name: GFxFontCacheManager::SetFauxItalicAngle  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.932; declared void GFxFontCacheManager::SetFauxItalicAngle(float))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxFontCacheManagerImpl.h"
#include "types/GFxFontCacheManager.h"
#include <math.h>

// sub_140e70630: store angle, tan(-a) and tan(0) into the state block at a1->+0x58.
extern "C" float crt_tanf(float);  // 1415a9942

extern "C" long long sub_140e70630(GFxFontCacheManager* self, float value /* src: GUESS (low) */) {
    GFxFontCacheManagerImpl* cache = self->pCache;
    self->FauxItalicAngle = value;
    cache->FauxItalicAngle = value;
    float unkE9C = crt_tanf(-value);
    float unkEA4 = crt_tanf(0.0f);
    cache->italicSkewX = unkE9C;
    cache->unkEA0 = 0;
    cache->italicSkewY = unkEA4;
    cache->ItalicMtx_M_ = 0x3F800000u;
    cache->italicScaleY = 0x3F800000ull;
    return 0;
}
