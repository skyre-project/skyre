// name: BSTScatterTableBase<BSTScatterTableTraits<hkbCharacter const *,BSTTuple<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,int>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<hkbCharacter const *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<hkbCharacter const *,BSTTuple<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,int>,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<hkbCharacter const *,BSTTuple<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,int>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<hkbCharacter const *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<hkbCharacter const *,BSTTuple<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,int>,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@PEBVhkbCharacter@@U?$BSTTuple@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@H@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@PEBVhkbCharacter@@@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@PEBVhkbCharacter@@U?$BSTTuple@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@H@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 18.2, 8.6 above the next one)
// sub_14054c160: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14054c160 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_14054c460(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14054c160_elems: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054c160_elems {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
    unsigned char nextEntry[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14054c160_elems) == 0x20, "Struct_14054c160_elems layout");
}

namespace {
// Struct_14054c160_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14054c160_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int good;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    long long elems;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14054c160_self) == 0x28, "Struct_14054c160_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_4c460(void*, void*);  // 14054c460
extern "C" void sub_14054c160(Struct_14054c160_self* self) noexcept {
    Struct_14054c160_elems* elems = (Struct_14054c160_elems*)self->elems;  // src: GUESS (medium) element storage pointer
    s64 zero = 0;  // src: GUESS (high) constant zero used to clear header and element fields
    if (elems != 0) {
        int count = self->count;  // src: GUESS (medium) element count
        if (count != 0) {
            do {
                count = count - 1;
                if (elems->next != 0) {  // live payload check
                    EmptyFunction_4c460(elems, &elems->mappedItem);
                    elems->next = zero;
                }
                elems = (Struct_14054c160_elems*)(&elems->nextEntry);
            } while (count != 0);
            elems = (Struct_14054c160_elems*)self->elems;
        }
        // one-time init guard for the memory manager
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(elems, 0);  // free the storage
        *(long long*)&self->count = zero;
        self->elems = zero;
        self->good = zero;
        return;
    }
    *(long long*)&self->count = zero;
    self->good = zero;
}
