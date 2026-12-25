// NiBlendAccumTransformInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendAccumTransformInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBlendAccumTransformInterpolator.cpp.
#include "types/MemoryManager.h"
#include "types/NiBlendInterpolator.h"
#include "types/NiBlendAccumTransformInterpolator.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f6bf60_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f6bf60_dst_2 {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
    unsigned char _pad_8[0x1C];
    float unk24;  // 24
    unsigned char _pad_28[0x10];
    float unk38;  // 38
    unsigned char _pad_3C[0xC];
    float unk48;  // 48
};
static_assert(sizeof(Struct_140f6bf60_dst_2) == 0x4C, "Struct_140f6bf60_dst_2 layout");
}

namespace {
// Struct_140f6bf60_newArr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f6bf60_newArr {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f6bf60_newArr) == 0x10, "Struct_140f6bf60_newArr layout");
}

namespace {
// Struct_140f6bf60_dst: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140f6bf60_dst {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x10];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x10];
    unsigned int unk34;  // 34
    unsigned char _pad_38[0x20];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0xC];
};
static_assert(sizeof(Struct_140f6bf60_dst) == 0x68, "Struct_140f6bf60_dst layout");
}

namespace {
// Struct_140f6bf60_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6bf60_src {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned int unk40;                 // 40
    unsigned char unk44[0x10];          // 44  src: SHAPE (embedded object: address only)
    float unk54;                        // 54
    unsigned char _pad_58[0xC];
    unsigned int unk64;  // 64
};
static_assert(sizeof(Struct_140f6bf60_src) == 0x68, "Struct_140f6bf60_src layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" float DAT_141a53380;
extern "C" float DAT_1420cf250;
extern "C" float DAT_1420cf254;
extern "C" float DAT_1420cf258;
extern "C" char DAT_14331dde8[];
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" unsigned int DAT_1420cedb8;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
namespace {

struct SubElem {
    float a;
    float b;
    float c;
    __m128 d;
    float e;

    __forceinline SubElem() {
        b = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
        c = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
        *(float*)&d = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
        _mm_storeu_ps((float*)((char*)&d + 4), _mm_loadu_ps((const float*)g_NiQuaternion));
        e = kFloat_NegMax_copy4;
    }
};

struct Elem {
    SubElem s0;
    SubElem s1;
    char tail[0x24];

    __forceinline Elem() : s0(), s1() {
        unsigned int negMax = 0xFF7FFFFFu;
        *(unsigned int*)((char*)this + 0x00) = negMax;
        *(unsigned int*)((char*)this + 0x04) = negMax;
        *(unsigned int*)((char*)this + 0x14) = negMax;
        *(unsigned int*)((char*)this + 0x20) = negMax;
        *(unsigned int*)((char*)this + 0x24) = negMax;
        *(unsigned int*)((char*)this + 0x34) = negMax;
        *(unsigned int*)((char*)this + 0x40) = negMax;
        _mm_storeu_ps((float*)((char*)this + 0x44), _mm_loadu_ps((const float*)NiMatrix3_IDENTITY));
        _mm_storeu_ps((float*)((char*)this + 0x54), _mm_loadu_ps((const float*)g_Sun_Update_float));
        *(unsigned int*)((char*)this + 0x64) = g_Sun_Update_float_2;
    }

    static __forceinline void* operator new[](size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static __forceinline void operator delete[](void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
};

}

// sub_140f6bf60  name: NiBlendAccumTransformInterpolator::ReallocateArrays  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiBlendAccumTransformInterpolator, by order between named slots)
// sub_140f6bf60: reallocate and copy 0x68-byte element array at a1+0x68
unsigned int NiBlendAccumTransformInterpolator::ReallocateArrays_140f6bf60() {
    SKD_FN(140f6bf60);
    unsigned char oldCount = this->arraySize;  // src: GUESS (medium) (element count, byte at 0x19)
    char reallocated = this->NiBlendInterpolator::ReallocateArrays();  // src: GUESS (medium) (result of base ReallocateArrays)
    if (reallocated) {
        unsigned char newCount = this->arraySize;  // src: GUESS (medium) (new element count)
        Elem* newArr = new Elem[newCount];  // src: GUESS (medium) (freshly allocated element array)
        if (oldCount) {
            Struct_140f6bf60_dst* dst = (Struct_140f6bf60_dst*)((Struct_140f6bf60_newArr*)newArr)->unk0C;  // src: GUESS (low) (write cursor into new array)
            ptrdiff_t baseDiff = -0xC - (ptrdiff_t)newArr;  // src: GUESS (low) (offset from new array to old array)
            size_t count = oldCount;  // src: GUESS (medium) (remaining elements to copy)
            do {
                Struct_140f6bf60_src* src = (Struct_140f6bf60_src*)((char*)dst + baseDiff + (size_t)this->accumArray);  // src: GUESS (low) (source element in old array)
                *(uint32_t*)((char*)dst - 0xC) = src->unk00;
                *(uint32_t*)((char*)dst - 0x8) = src->unk04;
                *(uint32_t*)((char*)dst - 0x4) = src->unk08;
                dst->unk00 = src->unk0C;
                _mm_storeu_ps(&((Struct_140f6bf60_dst_2*)dst)->unk04, _mm_loadu_ps((const float*)&src->unk10));
                dst->unk14 = src->unk20;
                dst->unk18 = src->unk24;
                dst->unk1C = src->unk28;
                dst->unk20 = src->unk2C;
                _mm_storeu_ps(&((Struct_140f6bf60_dst_2*)dst)->unk24, _mm_loadu_ps((const float*)&src->unk30));
                dst->unk34 = src->unk40;
                _mm_storeu_ps(&((Struct_140f6bf60_dst_2*)dst)->unk38, _mm_loadu_ps((const float*)&src->unk44));
                _mm_storeu_ps(&((Struct_140f6bf60_dst_2*)dst)->unk48, _mm_loadu_ps(&src->unk54));
                dst->unk58 = src->unk64;
                ++dst;
                --count;
            } while (count);
        }
        void* oldArr = this->accumArray;  // src: GUESS (high) (old element array, freed below)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldArr, false);
        this->accumArray = newArr;
    }
    return (unsigned int)(unsigned char)(reallocated);
}
