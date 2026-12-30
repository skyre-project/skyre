// name: hkpListShape::getAabbImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpShape; Havok's name for it; CommonLib: GetAabbImpl)
// locals: src: GUESS (confidence: medium) (named from their use)
// Accumulates min/max bounds over child objects (vtable+0x38) into a4[0..1].
#include "types/hkpListShape.h"
#include <intrin.h>
#include "global_names.h"  // global names
#pragma comment(linker, "/alternatename:sub_140b403d0=sub_140b403d0@@40")
extern "C" __int64 hkpListShape_recalcAabbExtents_401c0(void* self);  // 140b401c0
extern "C" char DAT_1419ba670[];
extern "C" char DAT_1419eb140[];
extern "C" char DAT_141864da0[];

extern "C" __int64 __vectorcall sub_140b403d0(hkpListShape* self, __int64 ctx /* src: GUESS (medium) */, __m128 tolerance /* src: GUESS (medium) */, __m128* aabb /* src: GUESS (medium) */) {
    hkpListShape* const self_ = (hkpListShape*)self;
    __m128 childAabb[2];
    __int64 result = _mm_movemask_ps(_mm_cmple_ps((*(__m128*)&self->aabbHalfExtents.x), *(const __m128*)kVec4_Zero_copy2));
    if (result == 0xF)
        result = hkpListShape_recalcAabbExtents_401c0(self);
    int i = 0;
    *aabb = *(const __m128*)DAT_1419eb140;
    aabb[1] = _mm_xor_ps(*(const __m128*)DAT_1419eb140, *(const __m128*)kMask_AllS);
    if (self_->childInfo.size > 0) {
        __int64 off = 0;
        do {
            void* obj = *(void**)(off + (char*)self_->childInfo.data);
            result = (*(__int64(__vectorcall**)(void*, __int64, __m128, __m128*))(*(char**)obj + 0x38))(
                obj, ctx, tolerance, childAabb);
            off += 0x20;
            ++i;
            __m128 maxCorner = _mm_max_ps(aabb[1], childAabb[1]);
            aabb[0] = _mm_min_ps(aabb[0], childAabb[0]);
            aabb[1] = maxCorner;
        } while (i < self_->childInfo.size);
    }
    return result;
}

#pragma comment(linker, "/include:sub_140b403d0")
