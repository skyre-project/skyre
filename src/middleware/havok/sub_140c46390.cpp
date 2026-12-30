// name: hkVectorN::normalize  // src: HAVOK_SDK (declared in hkVectorN.h; divides by the length when that is not tiny)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c46390_a1_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c46390_a1::unk00; class not known)
struct Struct_140c46390_a1_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c46390_a1_unk00) == 0x28, "Struct_140c46390_a1_unk00 layout");
}

namespace {
// Struct_140c46390_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c46390_a1 {
    Struct_140c46390_a1_unk00* elements;   // 00  src: GUESS (medium)
    int size;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c46390_a1) == 0x10, "Struct_140c46390_a1 layout");
}

extern "C" __m128* hkVectorN_length(void* self, __m128* outVec);  // 140c46360
extern "C" void sub_140c46150(void* self, void* v);
extern "C" char DAT_14181aba0[];
extern "C" char DAT_1419ba680[];
extern "C" float DAT_1419f6244;

// Conditional vector fill/normalise helper: zero-fills an array tail or dispatches a divided vector to sub_140c46150.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __m128* sub_140c46390(Struct_140c46390_a1* self, __m128* outVec /* src: GUESS (medium) */) {
    hkVectorN_length(self, outVec);
    __m128 lengthVal = *outVec;
    volatile float s = _mm_cvtss_f32(lengthVal);
    if (s > DAT_1419f6244) {
        __m128 inverseLength = _mm_div_ps(*(__m128*)kVec4_1_copy3, lengthVal);
        __m128 scaleVector = _mm_shuffle_ps(inverseLength, inverseLength, 0);
        sub_140c46150(self, &scaleVector);
        return outVec;
    } else {
        long long byteCount = 0x10LL * ((self->size + 3) >> 2);
        *(__m128*)self->elements = *(__m128*)kVec4_1_0_0_0;
        unsigned long long vectorEnd = (unsigned long long)((char*)self->elements + byteCount);
        char* unk10 = (char*)&self->elements->unk10;
        if ((unsigned long long)unk10 < vectorEnd) {
            char* unk20 = (char*)&self->elements->unk20;
            *(__m128*)unk10 = _mm_setzero_ps();
            unsigned long long n = (((vectorEnd - (unsigned long long)unk10) - 1) >> 3) & 0x1ffffffffffffffeULL;
            __movsq((unsigned long long*)unk20, (unsigned long long*)unk10, n);
        }
        return outVec;
    }
}
