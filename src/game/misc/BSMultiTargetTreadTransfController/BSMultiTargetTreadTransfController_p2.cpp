// BSMultiTargetTreadTransfController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiTargetTreadTransfController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSMultiTargetTreadTransfController.cpp.
#include "types/NiAVObject.h"
#include "types/BSMultiTargetTreadTransfController.h"
#include "types/BSBlendTreadTransfInterpolator.h"
#include <windows.h>
#include "types/MemoryManager.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140f5a540_v54: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f5a540_v54;

namespace {
// Struct_140f5f380_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5f380_block {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned char elements[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5f380_block) == 0x10, "Struct_140f5f380_block layout");
}

// Opaque_140f5f2c0_oldLinks: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f5f2c0_oldLinks;

namespace {
// Struct_140f5f380_recOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5f380_recOut {
    unsigned short index;  // 00  src: GUESS (low)
    unsigned char _pad_2[0x6];
    unsigned long long node;           // 08  src: GUESS (low)
    unsigned long long pose;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f5f380_recOut) == 0x18, "Struct_140f5f380_recOut layout");
}
namespace {
// Struct_140f5ec90_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f5ec90_slot {
    unsigned char _pad_0[0x8];
    void* target;                        // 08  src: GUESS (medium)
    void* apLink;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f5ec90_slot) == 0x18, "Struct_140f5ec90_slot layout");
}
extern "C" unsigned short DAT_141a5318c;
extern "C" void MemoryManager_Free_0bac0(void* block /* src: GUESS (low) */);  // 14010bac0
extern "C" void crt_NiFree(char* block /* src: GUESS (low) */);  // 140eaca30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void BSBlendTreadTransfInterpolator_dtor_6d040(void** a);  // 140f6d040
extern "C" void BSBlendTreadTransfInterpolator_ctor(void* p);  // 140f6d010
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// sub_140f5ec90  name: BSMultiTargetTreadTransfController::AddInterpolatorTarget  // src: FO4_PDB (BSMultiTargetTreadTransfController::AddInterpolatorTarget, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.773), agrees with candidate rank 1)
// sub_140f5ec90: find first free slot in table at a1+0x58 (count a1+0x60); fill it; set flag on a2
unsigned short BSMultiTargetTreadTransfController::AddInterpolatorTarget(NiAVObject* apTarget /* name src: FO4_PDB */, unsigned short ausBlendIdx /* name src: FO4_PDB */, Opaque_140f5a540_v54* apLink /* name src: FO4_PDB */) {
    SKD_FN(140f5ec90);
    unsigned short count = this->numLinks;  // src: GUESS (high)
    unsigned short index = 0;  // src: GUESS (high)
    Struct_140f5ec90_slot* slot = 0;  // src: GUESS (medium)
    // first slot whose +8 pointer is still null is free
    for (; index < count; ++index) {
        slot = (Struct_140f5ec90_slot*)((char**)this->linksA)[index];
        if (slot->target == 0)
            goto found;
    }
    return kInt16_65535;
found:
    slot->apLink = apLink;
    *(unsigned short*)((char**)this->linksA)[index] = ausBlendIdx;
    *(void**)(((char**)this->linksA)[index] + 8) = apTarget;
    apTarget->flags |= 0x80u;
    return index;  // src: GUESS (low)
}

// sub_140f5f2c0  name: BSMultiTargetTreadTransfController::ReAllocateStorage  // src: FO4_PDB (BSMultiTargetTreadTransfController::ReAllocateStorage, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.804), agrees with candidate rank 1)
// sub_140f5f2c0: if this->count (+0x50) < a2, release old slot array (+0x48), reset fields, re-init via sub_140f5f380, copy old entries to new array (+0x58), free old array.
void BSMultiTargetTreadTransfController::ReAllocateStorage(unsigned short ausCount /* name src: FO4_PDB */, unsigned short ausLinkCount /* name src: FO4_PDB */) {
    SKD_FN(140f5f2c0);
    unsigned short oldCount = this->numInterps;  // src: GUESS (high)
    if (oldCount < ausCount) {
        // Save old link array; it is copied into the new one below.
        char* oldLinks = (char*)this->linksA;  // src: GUESS (medium)
        BSBlendTreadTransfInterpolator* oldInterps = this->blendInterpsA;  // src: GUESS (medium)
        if (oldInterps) {
            if (*(long long*)((char*)oldInterps - 8))
                oldInterps->__vecDelDtor(3);
            else
                MemoryManager_Free_0bac0((char*)oldInterps - 8);
        }
        unsigned long long byteOffset = 0;  // src: GUESS (medium)
        this->blendInterpsA = nullptr;
        this->linksA = nullptr;
        this->AllocateStorage(ausCount, ausLinkCount);
        if (oldCount) {
            u64 remaining = oldCount;  // src: GUESS (medium)
            do {
                long long entry = *(long long*)(oldLinks + byteOffset);  // src: GUESS (medium)
                byteOffset += 8;
                *(long long*)((char*)this->linksA + byteOffset - 8) = entry;
                --remaining;
            } while (remaining);
        }
        crt_NiFree(oldLinks);
    }
}

// sub_140f5f380  name: BSMultiTargetTreadTransfController::AllocateStorage  // src: FO4_PDB (order: between 140f5f2c0 and 140f5f520; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 408, here 404)
// Allocates and initialises the 0x50-stride object array and 8-byte record table on self.
void BSMultiTargetTreadTransfController::AllocateStorage(unsigned short interpCount /* src: GUESS (high) */, unsigned short linkCount /* src: GUESS (high) */) {
    SKD_FN(140f5f380);
    this->numInterps = interpCount;
    this->numLinks = linkCount;
    if (interpCount) {
        unsigned long long count = interpCount;  // src: GUESS (medium)
        u64 arrayBytes = 0x50ULL * count;  // src: GUESS (medium)
        u64 allocBytes = arrayBytes + 8;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140f5f380_block* block = (Struct_140f5f380_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocBytes, 0, false);  // src: GUESS (medium)
        BSBlendTreadTransfInterpolator* objArray;  // src: GUESS (medium)
        if (block) {
            block->count = count;
            objArray = (BSBlendTreadTransfInterpolator*)&block->elements;
            EHVectorConstructorIterator(objArray, 0x50, count, (void(__cdecl*)(void*))BSBlendTreadTransfInterpolator_ctor,
                                        (void(__cdecl*)(void*))BSBlendTreadTransfInterpolator_dtor_6d040);
        } else {
            objArray = nullptr;
        }
        this->blendInterpsA = objArray;
        if (interpCount) {
            unsigned long long byteOff = 0;  // src: GUESS (medium)
            do {
                _InterlockedIncrement((volatile long*)((char*)this->blendInterpsA + byteOff + 8));
                byteOff += 0x50;
                --count;
            } while (count);
        }
        u64 linksLeft = linkCount;  // src: GUESS (medium)
        Opaque_140f5f2c0_oldLinks* linkTable = (Opaque_140f5f2c0_oldLinks*)crt_NiMalloc(8LL * linkCount);  // src: GUESS (medium)
        this->linksA = linkTable;
        memset(linkTable, 0, 8LL * linkCount);
        if (linkCount) {
            unsigned long long linkOff = 0;  // src: GUESS (medium)
            do {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Struct_140f5f380_recOut* rec = (Struct_140f5f380_recOut*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
                Struct_140f5f380_recOut* recOut = rec;  // src: GUESS (medium)
                if (rec) {
                    rec->index = 0;
                    rec->node = 0;
                    rec->pose = 0;
                } else {
                    recOut = nullptr;
                }
                *(unsigned long long*)(linkOff + (char*)this->linksA) = (unsigned long long)recOut;
                linkOff += 8;
                --linksLeft;
            } while (linksLeft);
        }
    }
}
