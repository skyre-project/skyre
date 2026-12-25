// BSGrassShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGrassShaderProperty.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSGrassShaderProperty.cpp.
#include "types/BSLightingShaderProperty.h"
#include "types/BSGrassShaderProperty.h"
#include "global_names.h"  // global names
struct BSLightingShaderProperty;
struct NiCloningProcess;

namespace {
// Struct_14151dbf0_fadeArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14151dbf0_fadeArray {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14151dbf0_fadeArray) == 0x18, "Struct_14151dbf0_fadeArray layout");
}

// Opaque_14151d650_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14151d650_a3;
extern "C" unsigned int BSLightingShaderProperty_CopyMembers(BSLightingShaderProperty* a, BSLightingShaderProperty* b, NiCloningProcess* c);  // 141518700
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctor {
    void** vt;  // src: GUESS (medium) (allocator vtable from DAT_1417e16e8)
    char* arr;  // src: GUESS (medium) (points at fadeAlphas array)
};
}

// sub_14151d650  name: BSGrassShaderProperty::CopyMembers  // src: FO4_PDB (order: between 14151d570 and 14151d790; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 56, here 56)
// sub_14151d650: forward to sub_141518700, then copy dwords +0x180/+0x184 from a1 to a2.
long long BSGrassShaderProperty::CopyMembers(BSGrassShaderProperty* dst /* src: GUESS (medium) */, Opaque_14151d650_a3* a3) {
    SKD_FN(14151d650);
    BSLightingShaderProperty_CopyMembers(this, dst, (NiCloningProcess*)a3);
    // clampMode (0x180) is a byte array in the header, so the dword copy stays as a cast
    dst->clampMode = this->clampMode;
    unsigned int value = *(unsigned int*)&this->wavePeriod;  // this: GUESS (low)
    *(unsigned int*)&dst->wavePeriod = value;
    return value;  // this: GUESS (low)
}

// sub_14151dbf0  name: BSGrassShaderProperty::GrowFadeAlphas  // src: GUESS (confidence: medium) (grows fadeAlphas array, fills 1.0f)
// sub_14151dbf0: grow float array at a1+0x160 to a2 entries, filling new slots with 1.0f.
void BSGrassShaderProperty::GrowFadeAlphas(int count /* src: GUESS (high) */) {
    SKD_FN(14151dbf0);
    if (count) {
        try {
            unsigned oldCount = this->fadeAlphas.size;  // src: GUESS (medium) (current element count)
            if ((unsigned)(count - 1) >= oldCount) {
                unsigned added = (unsigned)count - oldCount;  // src: GUESS (medium) (number of new entries)
                Struct_14151dbf0_fadeArray* fadeArray = (Struct_14151dbf0_fadeArray*)&this->fadeAlphas;  // src: GUESS (medium) (fadeAlphas BSTArray storage)
                AllocFunctor allocator;  // src: GUESS (medium) (grow-callback functor)
                allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                allocator.arr = (char*)fadeArray;
                if (BSTArrayBase_SetAllocSize(&this->fadeAlphas.size, &allocator,
                                              fadeArray->unk08, oldCount + added, 4)) {
                    unsigned curSize = fadeArray->unk10;  // src: GUESS (medium) (current size before append)
                    unsigned* dst = (unsigned*)(fadeArray->unk00) + curSize;  // src: GUESS (medium) (first new slot)
                    if (added) {
                        for (unsigned k = added; k; --k)  // src: GUESS (low) (loop counter)
                            *dst++ = 0x3F800000u;  // 1.0f fill
                    }
                    fadeArray->unk10 = fadeArray->unk10 + added;
                }
            }
        } catch (...) {
            throw;
        }
    }
}
