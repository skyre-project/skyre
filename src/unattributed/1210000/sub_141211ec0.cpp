// name: BSTScatterTableBase<BSTScatterTableTraits<BSPathingRequest const *,BSTArray<unsigned int,BSTArrayHeapAllocator> *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSPathingRequest const *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<BSPathingRequest const *,BSTArray<unsigned int,BSTArrayHeapAllocator> *,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<BSPathingRequest const *,BSTArray<unsigned int,BSTArrayHeapAllocator> *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSPathingRequest const *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<BSPathingRequest const *,BSTArray<unsigned int,BSTArrayHeapAllocator> *,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@PEBVBSPathingRequest@@PEAV?$BSTArray@IVBSTArrayHeapAllocator@@@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@PEBVBSPathingRequest@@@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@PEBVBSPathingRequest@@PEAV?$BSTArray@IVBSTArrayHeapAllocator@@@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 15.2, 10.3 above the next one)
// sub_141211ec0: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141211ec0 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_1412120e0(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_120e0(void*, void*);  // 1412120e0
namespace {
// Struct_141211ec0_node: chain node of the scatter table (key, value, next); src: SHAPE (docs/naming.md)
struct Struct_141211ec0_node {
    s64 unk00;
    s64 unk08;
    s64 unk10;
};
}
extern "C" void sub_141211ec0(clib::BSTScatterTableBody* self) noexcept {
    Struct_141211ec0_node* elems = (Struct_141211ec0_node*)self->entries;  // src: GUESS (medium) element storage pointer at +0x20
    s64 zero = 0;  // src: GUESS (low) constant zero used to null fields
    if (elems != 0) {
        int count = self->capacity;  // src: GUESS (high) element count at +4
        if (count != 0) {
            do {
                count = count - 1;
                if (elems->unk10 != 0) {
                    EmptyFunction_120e0(elems, &elems->unk08);
                    elems->unk10 = zero;
                }
                elems = elems + 1;
            } while (count != 0);
            elems = (Struct_141211ec0_node*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(elems, 0);  // MemoryManager::Deallocate
        *(s64*)&self->capacity = zero;
        *(long long*)&self->entries = zero;
        self->good = (int)zero;
        return;
    }
    *(s64*)&self->capacity = zero;
    self->good = (int)zero;
}
