// name: BSTestObjects::CreateSphere  // src: FO4_PDB (BSTestObjects::CreateSphere, exact hash of the masked bytes, unique on both sides)
// sub_140ff26a0: select 16-byte source (arg or default), copy to two stack slots, forward to sub_141515810
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140ff26a0_srcOverride: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ff26a0_srcOverride;

extern "C" char DAT_1420ceed0[];
extern "C" long long BSShaderUtil_GenerateSphere(float, void*, void*, unsigned int, unsigned int);  // 141515810: 1st is a float (xmm0)

// the float is forwarded untouched in xmm0 to sub_141515810
extern "C" long long sub_140ff26a0(float value /* src: GUESS (low) */, unsigned short idxA /* src: GUESS (low) */, unsigned short idxB /* src: GUESS (low) */, const Opaque_140ff26a0_srcOverride* srcOverride /* src: GUESS (medium) */) {
    const void* src = NiColorA_WHITE;  // src: GUESS (medium) default source when no override
    if (srcOverride)
        src = srcOverride;
    __m128 srcVec = _mm_loadu_ps((const float*)src);  // src: GUESS (medium) 16-byte load of chosen source
    __m128 localCopy = srcVec;  // src: GUESS (medium) second stack copy passed by address
    return BSShaderUtil_GenerateSphere(value, &localCopy, &srcVec, idxA, idxB);
}
