// name: BSTArray<BSBoneLODTuple,BSTArrayHeapAllocator>::Insert  // src: FO4_PDB (order: between 140fffe50 and 141000110; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 139, here 142)
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ffff40_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ffff40_slot {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ffff40_slot) == 0x10, "Struct_140ffff40_slot layout");
}

namespace {
// Struct_140ffff40_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ffff40_src {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ffff40_src) == 0x10, "Struct_140ffff40_src layout");
}
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
    ~AllocFunctor() {}
};
}

extern "C" bool sub_140ffff40(clib::BSTArray<void>* self /* src: GUESS (high) */, unsigned idx /* src: GUESS (medium) */, Struct_140ffff40_src* src /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = (char*)self;
    bool inserted = BSTArrayBase_InsertUninitialized(&self->size, &allocator, self->data, self->capacity, idx, 0x10);  // src: GUESS (medium)
    if (inserted) {
        // 16-byte element slot at the index just allocated; copy the header dword and the trailing pointer field
        Struct_140ffff40_slot* slot = (Struct_140ffff40_slot*)((char*)self->data + ((unsigned long long)idx << 4));  // src: GUESS (medium)
        slot->unk00 = src->unk00;
        BSFixedString_ctor_b1040(&slot->name, &src->name);
    }
    return inserted;  // src: GUESS (low)
}
