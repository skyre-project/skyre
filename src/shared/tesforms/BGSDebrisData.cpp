// BGSDebrisData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDebrisData.h
#include "types/BGSDebrisData.h"
#include "types/Struct_14025ea10.h"
#include "types/MemoryManager.h"
#include <string.h>
#include <stddef.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include <windows.h>
#include <intrin.h>
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// sub_1402600f0: releases the two paired slots at +0x10/+0x20 and +0x28/+0x38 of self; frees self (0x40) when flags&1.
namespace {
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void BSTArrayHeapAllocator_dtor(void* self);
extern "C" void operator_delete_sized(void* block, unsigned long long size);
namespace {
// Struct_14025eaf0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025eaf0_src {
    char flags;                         // 00  src: GUESS (medium)
    unsigned char extraFlags;                // 01  src: GUESS (medium)
    unsigned char _pad_2[0x6];
    void* fileName;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14025eaf0_src) == 0x10, "Struct_14025eaf0_src layout");
}
extern "C" void BGSDebrisData_SetFileName(void* dst /* src: GUESS (medium) */, void* linked /* src: GUESS (medium) */);

// sub_14025ea10  name: BGSDebrisData::SetFileName  // src: FO4_PDB (?SetFileName@BGSDebrisData@@QEAAXPEBD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 6.4 above the next one)
// sub_14025ea10: release this->str (if any), then copy a2 into a fresh MM allocation stored at this->str.
void BGSDebrisData::SetFileName(const char* src /* src: GUESS (medium) */) {
    SKD_FN(14025ea10);
    Struct_14025ea10* self /* src: GUESS (medium) */ = (Struct_14025ea10*)this;
    void* old_str = self->fileName;  // src: GUESS (medium)
    if (old_str) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(old_str, 0);
    }
    self->fileName = 0;
    if (src) {
        // strlen: the counter starts at -1 so the first increment yields index 0
        u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
        do
            ++len;
        while (src[len]);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* new_str = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, len + 1, 0, 0);  // src: GUESS (medium)
        self->fileName = new_str;
        strcpy_s(new_str, len + 1, src);
    }
}

// sub_1402600f0  name: BGSDebrisData::~BGSDebrisData  // src: FO4_PDB (order: between 14025f830 and 1402601a0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 143, here 167)
// sub_1402600f0: releases the two paired slots at +0x10/+0x20 and +0x28/+0x38 of self; frees self (0x40) when flags&1.
char* BGSDebrisData::Destruct_1402600f0(char flags) {
    SKD_FN(1402600f0);
    BGSDebrisData* self = this;
    char* slot38;  // src: GUESS (medium) (address of the +0x38 pair member)
    char* slot20;  // src: GUESS (medium) (address of the +0x20 pair member)
    if (self->unk28) {
        BSTArrayHeapAllocator_Deallocate(&self->unk28);
        slot38 = (char*)&self->unk38;
        self->unk38 = 0;
    } else {
        slot38 = (char*)&self->unk38;
        BSTArrayBase_dtor_e0ca0(slot38);
    }
    BSTArrayHeapAllocator_dtor(&self->unk28);
    if (self->unk10) {
        BSTArrayHeapAllocator_Deallocate(&self->unk10);
        slot20 = (char*)&self->unk20;
        self->unk20 = 0;
    } else {
        slot20 = (char*)&self->unk20;
        BSTArrayBase_dtor_e0ca0(slot20);
    }
    BSTArrayHeapAllocator_dtor(&self->unk10);
    if (flags & 1)
        operator_delete_sized(self, 0x40);
    return (char*)self;
}

// sub_14025eaf0  name: BGSDebrisData::Copy  // src: FO4_PDB (order: between 14025e600 and 14025eb30; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 56, here 53)
// sub_14025eaf0: copy-with-link helper; copies bytes 0/1 of src, recurses via sub_14025ea10 on src->next
unsigned long long BGSDebrisData::Copy(void* src__p) {
    SKD_FN(14025eaf0);
    char* dst /* src: GUESS (medium) */ = (char*)this;
    Struct_14025eaf0_src* src /* src: GUESS (medium) */ = (Struct_14025eaf0_src*)src__p;
    if (src) {
        *dst = src->flags;
        // link pointer at +0x8 is copied through the recursive helper
        BGSDebrisData_SetFileName(dst, src->fileName);
        unsigned char byte1 = src->extraFlags;  // src: GUESS (high)
        dst[1] = (char)byte1;
        return byte1;  // src: GUESS (low)
    }
    return 0;
}
