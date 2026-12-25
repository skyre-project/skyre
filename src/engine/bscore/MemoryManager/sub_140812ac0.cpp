// name: BSTScatterTableBase<BSTScatterTableTraits<unsigned int,CombatCoverReservation *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned int,CombatCoverReservation *,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<unsigned int,CombatCoverReservation *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned int,CombatCoverReservation *,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@IPEAVCombatCoverReservation@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@I@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@IPEAVCombatCoverReservation@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 10.8, 3.0 above the next one)
// sub_140812ac0: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140812ac0 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_140812d40(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/_nested.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140812ac0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140812ac0_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140812ac0_self) == 0x8, "Struct_140812ac0_self layout");
}

namespace {
// Struct_140812ac0_elements: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140812ac0_elements {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140812ac0_elements) == 0x20, "Struct_140812ac0_elements layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_12d40(void*, void*);  // 140812d40
extern "C" void sub_140812ac0(clib::BSTScatterTableBody* self) noexcept {
    Struct_140812ac0_elements* elements = (Struct_140812ac0_elements*)self->entries;  // src: GUESS (high) storage pointer at +0x20, walked as element cursor
    s64 zeroVal = 0;  // src: GUESS (high) constant zero used for nulling
    if (elements != 0) {
        int remaining = self->capacity;  // src: GUESS (medium) element count at +4
        if (remaining != 0) {
            do {
                remaining = remaining - 1;
                // destroy only elements whose payload is live
                if (elements->unk10 != 0) {
                    EmptyFunction_12d40(elements, &elements->unk08);
                    elements->unk10 = zeroVal;
                }
                elements = (Struct_140812ac0_elements*)&elements->unk18;
            } while (remaining != 0);
            elements = (Struct_140812ac0_elements*)self->entries;
        }
        // free the storage through the memory manager (MemoryManager::Deallocate)
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(elements, 0);
        *(long long*)((Struct_140812ac0_self*)self)->unk04 = zeroVal;
        *(long long*)&self->entries = zeroVal;
        self->good = (int)zeroVal;
        return;
    }
    *(long long*)((Struct_140812ac0_self*)self)->unk04 = zeroVal;
    self->good = (int)zeroVal;
}
