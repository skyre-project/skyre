// name: CopyPointerArrayIntoHolder  // src: GUESS (confidence: low) (clears the holder at self+0xDC0, then appends each source pointer via BSTArrayBase::ReserveSlot; own)
// sub_1401c0470: reset a1+0xDC0 holder, then for each entry of a2 insert it into the BST array via sub_140ce0a20.
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_1401c0470_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c0470_self {
    unsigned char _pad_0[0xDC0];
    unsigned char entryList[0x8];  // DC0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401c0470_self) == 0xDC8, "Struct_1401c0470_self layout");
}

namespace {
// Struct_1401c0470_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c0470_entries {
    unsigned char _pad_0[0x8];
    void* items;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401c0470_entries) == 0x20, "Struct_1401c0470_entries layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct AllocArr {
    void* vt;
    void* self;
};
}

extern "C" void sub_1401c0470(Struct_1401c0470_self* self /* src: GUESS (high) */, Struct_1401c0470_entries* entries /* src: GUESS (low) */) {
    try {
        clib::BSTArray<void>* holder = (clib::BSTArray<void>*)&self->entryList;  // src: GUESS (medium)
        unsigned index = 0;  // src: GUESS (medium)
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
        }
        if (entries->count) {
            do {
                // array of pointers from the source entries
                char* items = (char*)entries->items;  // src: GUESS (medium)
                AllocArr allocArr;  // src: GUESS (medium)
                allocArr.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                allocArr.self = holder;
                unsigned slot = BSTArrayBase_AddUninitialized(&holder->size, &allocArr, holder->capacity, 8);  // src: GUESS (medium)
                allocArr.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                if (slot != 0xFFFFFFFFu)
                    ((void**)holder->data)[(size_t)slot] = *(void**)(items + 8 * (size_t)index);
                index = index + 1;
            } while (index < entries->count);
        }
    } catch (...) {
        throw;
    }
}
