// ExtraAnimationSequencer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraAnimationSequencer.h
#include "types/MemoryManager.h"
#include "types/ExtraAnimationSequencer.h"

namespace {
// Struct_140189260_owned: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140189260_owned {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x18];
    unsigned int unk1C;                 // 1C
    void* unk20;                        // 20
    unsigned char _pad_28[0x8];
    unsigned long long unk30;  // 30
};
static_assert(sizeof(Struct_140189260_owned) == 0x38, "Struct_140189260_owned layout");
}

namespace {
// Struct_1401891c0_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401891c0_block {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x10];
    unsigned char capacity[0x8];           // 14  src: GUESS (low)
    unsigned int unk1C;                 // 1C
    void* sentinel;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned long long entries;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401891c0_block) == 0x38, "Struct_1401891c0_block layout");
}
extern "C" char DAT_1417ed5b0[];
extern "C" char DAT_142077638[];
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BGSAnimationSequencer_dtor(void* self);  // 1401f3ad0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_1401891c0  name: ExtraAnimationSequencer::ExtraAnimationSequencer  // src: FO4_PDB (ExtraAnimationSequencer::ExtraAnimationSequencer, vtref sim 0.81)
// ExtraAnimationSequencer-style ctor: vtable, guarded MM alloc of 0x38-byte block stored at +0x10
ExtraAnimationSequencer* ExtraAnimationSequencer::Construct() {
    SKD_FN(1401891c0);
    this->next = 0;
    (*(void**)this) = ExtraAnimationSequencer_vftable;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1401891c0_block* block = (Struct_1401891c0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium) 0x38-byte allocation
    if (block) {
        block->unk00 = 0;
        (*(unsigned long long*)&block->capacity) = 0;
        block->unk1C = 0;
        block->sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef;
        block->entries = 0;
    } else {
        block = 0;
    }
    this->sequencer = (BGSAnimationSequencer*)block;
    return this;
}

// sub_140189260  name: ExtraAnimationSequencer::~ExtraAnimationSequencer  // src: GUESS (confidence: medium) (scalar deleting dtor body, owned 0x38-byte object at +0x10)
// ExtraAnimationSequencer scalar deleting-style dtor body: resets vptr, frees owned object at +0x10 (sized 0x38), leaves BSExtraData vptr.
void* ExtraAnimationSequencer::Destruct() {
    SKD_FN(140189260);
    Struct_140189260_owned* owned = (Struct_140189260_owned*)((void**)this)[2];  // src: GUESS (medium) (object at +0x10 freed below)
    ((void**)this)[0] = ExtraAnimationSequencer_vftable;
    // Free the owned object only when it is present.
    if (owned) {
        BGSAnimationSequencer_dtor(owned);
        operator_delete_sized(owned, 0x38);
        ((void**)this)[0] = BSExtraData_vftable;
    } else {
        ((void**)this)[0] = BSExtraData_vftable;
    }
    return BSExtraData_vftable;
}

// sub_14018edd0  name: ExtraAnimationSequencer::~ExtraAnimationSequencer  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraAnimationSequencer())
ExtraAnimationSequencer* ExtraAnimationSequencer::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14018edd0);
    BGSAnimationSequencer* owned = this->sequencer;  // src: GUESS (medium)
    (*(void**)this) = ExtraAnimationSequencer_vftable;
    if (owned) {
        BGSAnimationSequencer_dtor(owned);
        operator_delete_sized(owned, 0x38);
    }
    (*(void**)this) = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}
