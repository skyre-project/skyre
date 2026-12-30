// name: BSTScatterTableBase<BSTScatterTableTraits<unsigned int,CombatTargetReservation *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned int,CombatTargetReservation *,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<unsigned int,CombatTargetReservation *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned int,CombatTargetReservation *,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@IPEAVCombatTargetReservation@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@I@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@IPEAVCombatTargetReservation@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 13.8, 7.7 above the next one)
// Tears down the entry array at this+0x20 (per-slot release, then free via MM singleton); clears count/ptr.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408607f0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408607f0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char payload[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408607f0_entry_2) == 0x10, "Struct_1408607f0_entry_2 layout");
}

namespace {
// Struct_1408607f0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408607f0_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408607f0_entry) == 0x18, "Struct_1408607f0_entry layout");
}

namespace {
// Struct_1408607f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408607f0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408607f0_self) == 0x28, "Struct_1408607f0_self layout");
}
extern "C" void EmptyFunction_615c0(void*, void*);  // 1408615c0
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];

extern "C" long long sub_1408607f0(Struct_1408607f0_self* self) {
    try {
        Struct_1408607f0_entry* entry = (Struct_1408607f0_entry*)self->entries;  // src: GUESS (medium) array base at +0x20
        if (entry) {
            int remaining = self->capacity;  // src: GUESS (medium) element count at +0x4
            if (remaining) {
                do {
                    --remaining;
                    // Release each slot that has a live pointer at +0x10 (0x18-byte stride).
                    if (entry->next) {
                        EmptyFunction_615c0(entry, ((Struct_1408607f0_entry_2*)entry)->payload);
                        entry->next = 0;
                    }
                    ++entry;
                } while (remaining);
                entry = (Struct_1408607f0_entry*)self->entries;
            }
            // Lazy one-time init guard for the MM singleton.
            if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entry, false);
            *(long long*)&self->capacity = 0;
            self->entries = 0;
            self->unk0C = 0;
            return 0;
        } else {
            *(long long*)&self->capacity = 0;
            self->unk0C = 0;
            return 0;
        }
    } catch (...) {
        throw;
    }
}
