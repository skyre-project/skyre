// hkpCollidableMediator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpCollidableMediator.h
#include "types/hkpCollidableMediator.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_141160d80_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141160d80_unk00 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141160d80_unk00) == 0x40, "Struct_141160d80_unk00 layout");
}
// Opaque_141160d80_transform: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141160d80_transform;
namespace {
// Struct_141160d80_body: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141160d80_body {
    unsigned char _pad_0[0xC8];
    unsigned long long broadPhaseSpace;  // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_141160d80_body) == 0xD0, "Struct_141160d80_body layout");
}
namespace {
// Struct_141160d80_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141160d80_shape {
    Struct_141160d80_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_141160d80_shape) == 0x8, "Struct_141160d80_shape layout");
}
namespace {
// Struct_141160d80_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141160d80_a2 {
    Struct_141160d80_shape* shape;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long transform;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0xF];
    unsigned int boundsMinX;  // 30  src: GUESS (low)
    unsigned char _pad_34[0xC];
    unsigned int boundsMaxX;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_141160d80_a2) == 0x48, "Struct_141160d80_a2 layout");
}
extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_1420c65f0;
namespace {
struct QuantizedAabb {
    __m128i v[2];
};
}

// sub_141160d80  name: hkpCollidableMediator::projectPrimitive  // src: LE_MAP (?projectPrimitive@hkpCollidableMediator@@UAEXKAAUhkKdTreeProjectedEntry@@@Z, matched by vtable slot 0x5 of hkpCollidableMediator)
// locals: src: GUESS (confidence: medium) (named from their use)
// Quantizes an AABB into 16-bit integer min/max coordinates from cached bounds or shape getAabb.
void hkpCollidableMediator::projectPrimitive_141160d80(void* a2__p, uint16_t* quantized /* src: GUESS (medium) */) {
    SKD_FN(141160d80);
    void* a1 = (void*)this;
    const Struct_141160d80_a2* primitive = (const Struct_141160d80_a2*)a2__p;
    (void)a1;
    QuantizedAabb q;

    if ((const uint32_t)primitive->boundsMinX <= (const uint32_t)primitive->boundsMaxX) {
        q = *(const QuantizedAabb*)((const char*)primitive + 0x30);
    } else {
        __m128 aabb[2];
        Struct_141160d80_shape* shape = primitive->shape;
        const Opaque_141160d80_transform* transform = (Opaque_141160d80_transform*)primitive->transform;
        const Struct_141160d80_body* body = (Struct_141160d80_body*)*(const char* const*)((const char*)&primitive->transform + (const int8_t)primitive->ownerOffset);

        typedef void (*GetAabbFn)(void*, const void*, float, __m128*);
        (*(GetAabbFn*)(shape->unk00)->unk38)(shape, transform, 0.0f, aabb);

        const __m128* space = (const __m128* const)body->broadPhaseSpace;
        __m128 minV = _mm_mul_ps(_mm_add_ps(space[3], aabb[0]), space[5]);
        __m128 maxV = _mm_mul_ps(_mm_add_ps(space[4], aabb[1]), space[5]);
        minV = _mm_max_ps(_mm_min_ps(minV, hkVector4Util_hkAabbUint32MaxVal), kVec4_Zero_copy2);
        maxV = _mm_max_ps(_mm_min_ps(maxV, hkVector4Util_hkAabbUint32MaxVal), kVec4_Zero_copy2);
        q.v[0] = _mm_cvttps_epi32(minV);
        q.v[1] = _mm_cvttps_epi32(maxV);
    }

    quantized[0] = (uint32_t)q.v[0].m128i_u32[0] >> 15;
    quantized[1] = (uint32_t)q.v[0].m128i_u32[1] >> 15;
    quantized[2] = (uint32_t)q.v[0].m128i_u32[2] >> 15;

    uint32_t mx = (uint32_t)q.v[1].m128i_u32[0] >> 15;
    if (mx < 0xFFFF)
        ++mx;
    quantized[6] = mx;

    uint32_t my = (uint32_t)q.v[1].m128i_u32[1] >> 15;
    if (my < 0xFFFF)
        ++my;
    quantized[7] = my;

    uint32_t mz = (uint32_t)q.v[1].m128i_u32[2] >> 15;
    if (mz < 0xFFFF)
        ++mz;
    quantized[8] = mz;
}
