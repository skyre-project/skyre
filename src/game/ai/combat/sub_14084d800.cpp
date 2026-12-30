// name: BSTScatterTableBase<BSTScatterTableTraits<unsigned __int64,CombatMagicEffectData *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned __int64>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned __int64,CombatMagicEffectData *,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<unsigned __int64,CombatMagicEffectData *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned __int64>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned __int64,CombatMagicEffectData *,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@_KPEAUCombatMagicEffectData@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@_K@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@_KPEAUCombatMagicEffectData@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 13.8, 9.6 above the next one)
// sub_14084d800: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14084d800 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_140850f70(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14084d800_elems: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084d800_elems {
    unsigned char _pad_0[0x8];
    unsigned char payload[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long nullValue;                    // 10  src: GUESS (low)
    unsigned char nextEntry[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14084d800_elems) == 0x20, "Struct_14084d800_elems layout");
}

namespace {
// Struct_14084d800_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14084d800_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    long long entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14084d800_self) == 0x28, "Struct_14084d800_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_50f70(void*, void*);  // 140850f70
extern "C" void sub_14084d800(Struct_14084d800_self* self) noexcept {
    Struct_14084d800_elems* elems = (Struct_14084d800_elems*)self->entries;  // src: GUESS (medium) element storage
    long long nullValue = 0;  // src: GUESS (high) null value written back into the header
    if (elems != 0) {
        int remaining = self->capacity;  // src: GUESS (medium) element count
        if (remaining != 0) {
            do {
                remaining = remaining - 1;
                if (elems->nullValue != 0) {
                    // destroy the live payload and null its slot
                    EmptyFunction_50f70(elems, &elems->payload);
                    elems->nullValue = nullValue;
                }
                elems = (Struct_14084d800_elems*)(&elems->nextEntry);
            } while (remaining != 0);
            elems = (Struct_14084d800_elems*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // free the storage through the memory manager
        MemoryManager_Instance_cbuffer.Deallocate(elems, 0);
        *(long long*)&self->capacity = nullValue;
        self->entries = nullValue;
        self->unk0C = nullValue;
        return;
    }
    *(long long*)&self->capacity = nullValue;
    self->unk0C = nullValue;
}
