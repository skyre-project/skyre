// name: hkpCachingShapePhantom::updateShapeCollectionFilter  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xd of hkpPhantom; Havok's name for it; CommonLib: UpdateShapeCollectionFilter)
// Copies a 6x16B block from a1->[0x10]->[0xC8] to a local, then virtual-calls +0x40 on each entry of a1->[0x1A0] (count a1->[0x1A8]); returns last result.
#include "types/hkpCachingShapePhantom.h"
#include <windows.h>
#include <intrin.h>
#include "types/hkpWorld.h"
#include "global_names.h"

namespace {
// Struct_140b66c20_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b66c20_data {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

extern "C" char DAT_1419f5600[];

extern "C" __declspec(safebuffers) void** sub_140b66c20(hkpCachingShapePhantom* a1) {
    hkpCachingShapePhantom* A = (hkpCachingShapePhantom*)a1;
    int v1 = 0;
    __m128* src = *(__m128**)&A->world->collisionInput;
    __m128 v8[6];
    v8[0] = _mm_load_ps((const float*)(src + 0));
    v8[1] = _mm_load_ps((const float*)(src + 1));
    v8[2] = _mm_load_ps((const float*)(src + 2));
    v8[3] = _mm_load_ps((const float*)(src + 3));
    v8[4] = _mm_load_ps((const float*)(src + 4));
    v8[5] = _mm_load_ps((const float*)(src + 5));
    // splitlocal_fix: retail stack record rsp+0x30..0x3c {v6 +0x0, v7 +0x8} as ONE object (were separate locals)
    // savearg3 2026-11-22: the record is a stack hkpConstraintOwner (vtable, hkReferencedObject 0x1ffff word, then
    // hkpConstraintInfoSpu2 m_constraintInfo: 4 ints at +0x10, which the agents' contact add/remove update inline) --
    // retail reserves rsp+0x30..0x50 = 0x20 bytes (Havok 2010.2 hkpConstraintOwner.h, typing oracle only); 0x10 let
    // an update land in the neighbouring local. m_constraintInfo stays uninitialised like retail.
    alignas(16) unsigned char slf_v6[0x0 + 0x20];
    using slf_v6_t0 = void*;
    slf_v6_t0& v6 = *reinterpret_cast<slf_v6_t0*>(slf_v6 + 0x0 + 0x0);
    static_assert(sizeof(slf_v6_t0) <= 0x8, "splitlocal_fix: v6 overruns its retail slot");
    using slf_v6_t1 = int;
    slf_v6_t1& v7 = *reinterpret_cast<slf_v6_t1*>(slf_v6 + 0x0 + 0x8);
    static_assert(sizeof(slf_v6_t1) <= 0x4, "splitlocal_fix: v7 overruns its retail slot");
    v7 = 0x1ffff;
    v6 = (void*)hkpConstraintOwner_vftable;
    void** result = (void**)hkpConstraintOwner_vftable;
    if (A->collisionDetails.size > 0) {
        char* off = 0;
        do {
            void* obj = *(void**)((char*)A->collisionDetails.data + (size_t)off);
            void* sec = ((Struct_140b66c20_data*)((char*)A->collisionDetails.data + (size_t)off))->unk08;
            result = (*(void** (**)(void*, void*, void*, void*, void*))(*(char**)obj + 0x40))(
                obj, (char*)&A->collidable, sec, v8, &v6);
            ++v1;
            off += 0x10;
        } while (v1 < A->collisionDetails.size);
    }
    return result;
}
