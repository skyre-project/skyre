// name: BSTScatterTableBase<BSTScatterTableTraits<TESForm *,BGSLoadGameSubBuffer,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<TESForm *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<TESForm *,BGSLoadGameSubBuffer,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<TESForm *,BGSLoadGameSubBuffer,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<TESForm *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<TESForm *,BGSLoadGameSubBuffer,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@PEAVTESForm@@VBGSLoadGameSubBuffer@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@PEAVTESForm@@@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@PEAVTESForm@@VBGSLoadGameSubBuffer@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 10.8, 3.0 above the next one)
// sub_140638f20: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140638f20 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_140639300(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140638f20_storage: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140638f20_storage {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140638f20_storage) == 0x20, "Struct_140638f20_storage layout");
}

namespace {
// Struct_140638f20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140638f20_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    long long unk20;  // 20
};
static_assert(sizeof(Struct_140638f20_self) == 0x28, "Struct_140638f20_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_39300(void*, void*);  // 140639300
extern "C" void sub_140638f20(Struct_140638f20_self* self /* src: GUESS (high) */) noexcept {
    Struct_140638f20_storage* storage = (Struct_140638f20_storage*)self->unk20;  // src: GUESS (medium) storage pointer at +0x20
    s64 zero = 0;  // src: GUESS (high) constant zero used for nulling
    if (storage != 0) {
        int count = self->unk04;  // src: GUESS (medium) element count at +4
        if (count != 0) {
            do {
                count = count - 1;
                if (storage->unk10 != 0) {  // live payload check
                    EmptyFunction_39300(storage, &storage->unk08);
                    storage->unk10 = zero;
                }
                storage = (Struct_140638f20_storage*)(&storage->unk18);
            } while (count != 0);
            storage = (Struct_140638f20_storage*)self->unk20;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // lazy init of allocator
        MemoryManager_Instance_cbuffer.Deallocate(storage, 0);  // free the storage
        *(long long*)&self->unk04 = zero;
        self->unk20 = zero;
        self->unk0C = zero;
        return;
    }
    *(long long*)&self->unk04 = zero;
    self->unk0C = zero;
}
