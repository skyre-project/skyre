// name: BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,NiAVObject *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<BSFixedString,NiAVObject *,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,NiAVObject *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<BSFixedString,NiAVObject *,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@VBSFixedString@@PEAVNiAVObject@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@VBSFixedString@@@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@VBSFixedString@@PEAVNiAVObject@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 17.7, 6.7 above the next one)
// sub_140f00830: tears down the slot array at a1+0x20: releases each live slot, frees the buffer via the MM, clears the header.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f00830_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f00830_slot {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // +08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140f00830_slot) == 0x18, "Struct_140f00830_slot layout");
}

namespace {
// Struct_140f00830_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f00830_self {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned char _pad_8[0x4];
    int unk0C;                          // 0C
    unsigned char _pad_10[0x10];
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140f00830_self) == 0x28, "Struct_140f00830_self layout");
}
extern "C" void BSFixedString_Release(void* slot);  // 140eb1100
extern "C" void EmptyFunction_00b30(void* slot, void* sub);  // 140f00b30
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

#define EHCALL(x) try { x; } catch (...) { throw; }

extern "C" void sub_140f00830(Struct_140f00830_self* self /* src: GUESS (high) */) {
    char* slot = (char*)self->unk20;  // src: GUESS (medium) slot array base
    if (slot) {
        unsigned remaining = self->unk04;  // src: GUESS (medium) slot count
        if (remaining) {
            do {
                --remaining;
                // release only slots that still hold a live handle
                if (((Struct_140f00830_slot*)slot)->unk10) {
                    EHCALL(EmptyFunction_00b30(slot, (char*)&((Struct_140f00830_slot*)slot)->unk08[0]));
                    ((Struct_140f00830_slot*)slot)->unk10 = 0;
                    EHCALL(BSFixedString_Release(slot));
                }
                slot += 0x18;
            } while (remaining);
            slot = (char*)self->unk20;
        }
        // once-init guard for the memory manager; 2 means already initialised
        if (MemoryManager_Instance_uiinitFence != 2)
            EHCALL(MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence));
        EHCALL(MemoryManager_Instance_cbuffer.Deallocate(slot, false));
        *(long long*)&self->unk04 = 0;  // src: GUESS (confidence: low) (read off the code: member Struct_140f00830_self)
        self->unk20 = 0;
        self->unk0C = 0;
    } else {
        *(long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
