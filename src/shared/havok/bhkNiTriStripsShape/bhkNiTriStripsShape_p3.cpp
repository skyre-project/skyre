// bhkNiTriStripsShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkNiTriStripsShape.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with bhkNiTriStripsShape.cpp.
#include <intrin.h>
#include <stdint.h>
#include <new>
#include "types/NiTLargeObjectArray.h"
#include "types/bhkNiTriStripsShape.h"
#include "global_names.h"  // global names

namespace {
// Struct_141083d50_ShapeObj_self: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_141083d50_ShapeObj_self {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x47];
    unsigned char unk70[0x10];          // 70
    unsigned char unk80[0x10];          // 80
    unsigned char unk90[0x10];          // 90
    unsigned int unkA0;                 // A0
};
static_assert(sizeof(Struct_141083d50_ShapeObj_self) == 0xA8, "Struct_141083d50_ShapeObj_self layout");
}

namespace {
// Struct_141083d50_ShapeObj_src: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_141083d50_ShapeObj_src {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x8];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x4];
    int elemCount;  // 1C  src: GUESS (low)
    unsigned char _pad_20[0x10];
    unsigned char unk30[0x4];           // 30
    unsigned char unk34[0x4];           // 34
    unsigned char unk38[0x4];           // 38
    unsigned char unk3C[0x8];           // 3C
};
static_assert(sizeof(Struct_141083d50_ShapeObj_src) == 0x48, "Struct_141083d50_ShapeObj_src layout");
}

extern "C" char* hkpShapeCollection_ctor(char* a, char* b, char* c);  // 140b49230
extern "C" unsigned int NiTLargeObjectArray_SetAt(void* self, unsigned int index, void* src);  // 141084eb0
extern "C" char NiTLargeObjectArray_SetSize(void* self, unsigned int newCount);  // 141084fb0
extern "C" char vtbl_141a83b28[];
extern "C" char vtbl_141a83b38[];
extern "C" char vtbl_141a83bb0[];
extern "C" __m128 DAT_141a04870;
extern "C" __m128 DAT_141a04880;
namespace {
struct BasePart {
    char pad[0x28];
    __forceinline BasePart() {
        hkpShapeCollection_ctor(reinterpret_cast<char*>(this), reinterpret_cast<char*>(0x1F), reinterpret_cast<char*>(3));
    }
    __forceinline ~BasePart() {}
};

struct ArrayPart {
    void* vtbl;
    uint64_t data;
    uint32_t capacity;
    uint32_t firstFree;
    uint32_t numNonEmpty;
    uint32_t growBy;
    __forceinline ArrayPart() : vtbl(vtbl_141a83b28), data(0), capacity(0), firstFree(0), numNonEmpty(0), growBy(1) {}
    __forceinline ~ArrayPart() {}
};

struct ShapeObj : BasePart {
    char pad28[0x80];
    ArrayPart arr;

    __forceinline ShapeObj(char* srcArg /* src: GUESS (medium) */) : BasePart(), arr() {
        Struct_141083d50_ShapeObj_src* src = (Struct_141083d50_ShapeObj_src*)srcArg;
        Struct_141083d50_ShapeObj_self* self = (Struct_141083d50_ShapeObj_self*)reinterpret_cast<char*>(this);  // src: GUESS (high)
        *reinterpret_cast<void**>(self) = vtbl_141a83b38;
        self->unk20 = vtbl_141a83bb0;
        self->unkA0 = src->unk04;

        // gather the four source floats at +0x30..+0x3C into one vector
        __m128 x3 = _mm_load_ss((const float*)src->unk30);
        __m128 x2 = _mm_load_ss((const float*)src->unk34);
        __m128 x0 = _mm_load_ss((const float*)src->unk38);
        __m128 x1 = _mm_load_ss((const float*)src->unk3C);
        *(__m128*)&self->unk90[0] = _mm_unpacklo_ps(_mm_unpacklo_ps(x3, x0), _mm_unpacklo_ps(x2, x1));

        char* arrPart = reinterpret_cast<char*>(&arr);  // src: GUESS (medium)
        int elemCount = src->elemCount;  // src: GUESS (medium)
        for (int i = 0; i < elemCount; ++i) {
            __int64* elem = reinterpret_cast<__int64*>(&((__int64(*)[2])src->unk10)[static_cast<uint32_t>(i)]);  // src: GUESS (medium)
            uint32_t slot = ((NiTLargeObjectArray*)arrPart)->_freeIdx;  // src: GUESS (medium)
            // grow the array when the next free slot is past capacity
            if (slot >= ((NiTLargeObjectArray*)arrPart)->_capacity) {
                NiTLargeObjectArray_SetSize(arrPart, slot + ((NiTLargeObjectArray*)arrPart)->_growthSize);
            }
            NiTLargeObjectArray_SetAt(arrPart, slot, elem);
        }

        *(__m128*)&self->unk70[0] = kVec4_3p40282e38_3p40282e38_3p40282e38_0;
        *(__m128*)&self->unk80[0] = kVec4_Neg3p40282e38_Neg3p40282e38_Neg3p40282e38_0;
        self->unk28 = 1;
    }
};
}

// sub_141083d50  name: bhkNiTriStripsShape::bhkNiTriStripsShape  // src: GUESS (confidence: medium) (ctor sets vtables, copies source fields, placement new)
// Reconstructed sub_141083d50: hkNiTriStripsShape constructor
bhkNiTriStripsShape* bhkNiTriStripsShape::Construct(char* src /* src: GUESS (medium) */) {
    SKD_FN(141083d50);
    __assume(this != nullptr);
    new (this) ShapeObj(src);
    return this;  // src: GUESS (low)
}
