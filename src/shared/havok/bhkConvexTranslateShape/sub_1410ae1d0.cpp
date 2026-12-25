// name: bhkConvexVerticesShape::ScaleVertices  // src: GUESS (confidence: medium) (scales hkArray<hkVector4> and hkArray<float> by one scalar; caller is bhkConvexVerticesShape)
// sub_1410ae1d0: scales an hkArray<hkVector4> (data +8, count +0x10) by a broadcast scalar and an hkArray<float>
// (data +0x18, count +0x20) by the same scalar. Scalar arrives in xmm1.
// The offsets do not match bhkConvexTranslateShape's layout, so self stays char*.
#include <xmmintrin.h>

namespace {
// Struct_1410ae1d0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ae1d0_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1410ae1d0_unk08_el) == 0x10, "Struct_1410ae1d0_unk08_el layout");
}

namespace {
// Struct_1410ae1d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ae1d0_self {
    unsigned char _pad_0[0x8];
    Struct_1410ae1d0_unk08_el* unk08;   // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1410ae1d0_self) == 0x28, "Struct_1410ae1d0_self layout");
}

extern "C" void sub_1410ae1d0(Struct_1410ae1d0_self* self, float scale) {
    int vertexCount = self->unk10;  // src: GUESS (medium)
    if (vertexCount > 0) {
        __m128 scaleVec = _mm_shuffle_ps(_mm_set_ss(scale), _mm_set_ss(scale), 0);  // src: GUESS (medium)
        int i = 0;  // src: GUESS (high)
        do {
            __m128* vertex = (__m128*)(self->unk08)[(long long)i].unk00;  // src: GUESS (medium)
            _mm_storeu_ps((float*)vertex, _mm_mul_ps(_mm_loadu_ps((float*)vertex), scaleVec));
            ++i;
        } while (i < self->unk10);
    }
    int floatCount = self->unk20;  // src: GUESS (medium)
    if (floatCount > 0) {
        int j = 0;  // src: GUESS (high)
        do {
            float* element = (float*)(&((unsigned int*)self->unk18)[(long long)j]);  // src: GUESS (medium)
            *element = scale * *element;
            ++j;
        } while (j < self->unk20);
    }
}
