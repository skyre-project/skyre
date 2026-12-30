// name: hkpMeshShape::addSubpart  // src: LE_MAP (?addSubpart@hkpMeshShape@@UAEXABUSubpart@1@@Z, matched by vtable slot 0xd of hkpFastMeshShape +1 more; was: hkpMeshShape::addSubpart (src: FNV_XBOX_PDB))
// sub_140c560e0: grow-if-full array append of a 0x50-byte record (copies 5x16 bytes from a2), with default-slot fixup.
#include "types/hkpMeshShape.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c560e0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c560e0_src {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
    unsigned char _pad_24[0xC];
    float unk30;  // 30
    unsigned char _pad_34[0xC];
    float unk40;  // 40
};
static_assert(sizeof(Struct_140c560e0_src) == 0x44, "Struct_140c560e0_src layout");
}

namespace {
// Struct_140c560e0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c560e0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_140c560e0_unk00_el) == 0x50, "Struct_140c560e0_unk00_el layout");
}

namespace {
// Struct_140c560e0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c560e0_v7 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    long long unk28;                    // 28
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    char* unk38;                        // 38
    unsigned char unk40[0x4];           // 40  src: SHAPE (embedded object: address only)
    int unk44;                          // 44
};
static_assert(sizeof(Struct_140c560e0_v7) == 0x48, "Struct_140c560e0_v7 layout");
}

namespace {
// Struct_140c560e0_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c560e0_rbx {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c560e0_rbx) == 0x10, "Struct_140c560e0_rbx layout");
}

namespace {
// Struct_140c560e0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c560e0_v4 {
    unsigned char _pad_0[0x19];
    unsigned char unk19;  // 19
    unsigned char _pad_1A[0x6];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    long long unk28;                    // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    long long unk38;                    // 38
    unsigned int unk40;                 // 40
    int unk44;                          // 44
    int unk48;                          // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140c560e0_v4) == 0x50, "Struct_140c560e0_v4 layout");
}

struct ArrData;

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419ba670[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c560e0(hkpMeshShape* self /* src: GUESS (medium) */, Struct_140c560e0_src* src) {
    Struct_140c560e0_rbx* rbx = (Struct_140c560e0_rbx*)&self->subparts;
    if (self->subparts.size == (int)((unsigned int)self->subparts.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)rbx, 0x50);
    long long idx = rbx->count;
    Struct_140c560e0_v4* newSubpart = &((Struct_140c560e0_v4*)rbx->entries)[idx];
    if (newSubpart) {
        newSubpart->unk19 = 1;
        newSubpart->unk30 = 0;
        newSubpart->unk40 = 0;
        newSubpart->unk38 = 0;
        newSubpart->unk28 = 0;
        newSubpart->unk20 = 0;
        newSubpart->unk44 = 1;
        newSubpart->unk48 = -1;
    }
    long long subIdx = rbx->count;
    unsigned newc = subIdx + 1;
    void* result = (void*)(uintptr_t)newc;
    Struct_140c560e0_v7* subpartData = (Struct_140c560e0_v7*)((Struct_140c560e0_unk00_el*)rbx->entries)[subIdx].unk00;
    rbx->count = newc;
    _mm_storeu_ps((float*)(subpartData), _mm_loadu_ps((const float*)(src)));
    _mm_storeu_ps((float*)&subpartData->unk10, _mm_loadu_ps(&src->unk10));
    _mm_storeu_ps((float*)&subpartData->unk20, _mm_loadu_ps(&src->unk20));
    _mm_storeu_ps((float*)&subpartData->unk30, _mm_loadu_ps(&src->unk30));
    _mm_storeu_ps((float*)&subpartData->unk40, _mm_loadu_ps(&src->unk40));
    if (!subpartData->unk28) {
        subpartData->unk44 = 1;
        subpartData->unk38 = kVec4_Zero_copy2;
        *(char**)&subpartData->unk28 = kVec4_Zero_copy2;
        return kVec4_Zero_copy2;
    }
    return result;
}
