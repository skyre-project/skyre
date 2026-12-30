// name: GFxCharacter::GetLocalMatrix3D  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.628; declared GMatrix3D GFxCharacter::GetLocalMatrix3D(void)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d33d30: copy 64-byte record (a1+0x70 or default) to a2, call helpers, return a2
#include "types/GFxCharacter.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d33d30_a2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d33d30_a2_2 {
    unsigned char xAxis[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d33d30_a2_2) == 0x8, "Struct_140d33d30_a2_2 layout");
}

namespace {
// Struct_140d33d30_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d33d30_a2 {
    unsigned char _pad_0[0x10];
    unsigned char yAxis[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char zAxis[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char translation[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d33d30_a2) == 0x38, "Struct_140d33d30_a2 layout");
}

extern "C" char DAT_1420cce10[];
extern "C" char* sub_140d008a0(char* a, char* b);
extern "C" void MultiplyMatrix4x4(void* a, void* b, void* c);  // 140d015b0

extern "C" char* sub_140d33d30(GFxCharacter* self, Struct_140d33d30_a2* object /* src: GUESS (low) */) {
    char* src = (char*)self->pMatrix3D_1;
    if (!src)
        src = g_GMatrix3D_MatrixInverse_vector;
    __m128i* savedSrc = (__m128i*)src;
    _mm_storeu_si128((__m128i*)((Struct_140d33d30_a2_2*)object)->xAxis, _mm_loadu_si128(savedSrc + 0));
    _mm_storeu_si128((__m128i*)&object->yAxis, _mm_loadu_si128(savedSrc + 1));
    _mm_storeu_si128((__m128i*)&object->zAxis, _mm_loadu_si128(savedSrc + 2));
    _mm_storeu_si128((__m128i*)&object->translation, _mm_loadu_si128(savedSrc + 3));
    char matrixStorage[64];
    char* localMatrix = sub_140d008a0(matrixStorage, (char*)&self->Matrix_1);
    __m128i viewMatrix[4];
    __m128i t0 = _mm_loadu_si128((__m128i*)((Struct_140d33d30_a2_2*)object)->xAxis);
    __m128i t1 = _mm_loadu_si128((__m128i*)&object->yAxis);
    __m128i t2 = _mm_loadu_si128((__m128i*)&object->zAxis);
    __m128i t3 = _mm_loadu_si128((__m128i*)&object->translation);
    viewMatrix[0] = t0;
    viewMatrix[1] = t1;
    viewMatrix[2] = t2;
    viewMatrix[3] = t3;
    MultiplyMatrix4x4(object, viewMatrix, localMatrix);
    return (char*)object;
}
