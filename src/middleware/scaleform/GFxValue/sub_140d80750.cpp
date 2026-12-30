// name: GFxMovieDataDef::GetKey  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared GFxResourceKey GFxMovieDataDef::GetKey(void))
#include "types/GFxMovieDataDef.h"
extern "C" void GFxResourceKey_ctor_068f0(void* dst, void* src);  // 140d068f0

// Forwards this+0x28 and the out-pointer to sub_140d068f0, then returns the out-pointer.
extern "C" void* sub_140d80750(GFxMovieDataDef* movieDef /* src: GUESS (medium) */, void* keyOut /* src: GUESS (medium) */) {
    GFxResourceKey_ctor_068f0(keyOut, &movieDef->ResourceKey);
    return keyOut;
}
