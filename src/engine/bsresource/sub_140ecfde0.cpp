// name: BSSortedArray::FindOrInsert  // src: GUESS (confidence: medium) (sorted-array find-or-insert, copy-constructs new element)
// Sorted-array find-or-insert of a 64-bit key (BSSortedArray-style), copy-constructing the new element.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ecfde0_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ecfde0_array {
    void* storage;                        // 00  src: GUESS (low)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ecfde0_array) == 0x18, "Struct_140ecfde0_array layout");
}

namespace {
struct AllocF {
    void* vt;
    char* owner;
    ~AllocF() {}
};
}

extern "C" char DAT_1417e16e8[];
// sub_140ce0ab0 = BSTArrayBase::InsertSlot
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" void sub_140ecfde0(Struct_140ecfde0_array* array /* src: GUESS (medium) */, clib::BSFixedString* elem /* src: GUESS (medium) */) {
    unsigned index = 0xFFFFFFFFu;  // src: GUESS (medium) result slot, 0xFFFFFFFF = not found
    int hi = array->count;  // src: GUESS (medium) element count minus one during search
    int lo = 0;  // src: GUESS (medium) lower bound of search range
    if (hi == 0) {
        index = 0;
        goto insert;
    }
    hi -= 1;
    if (hi < 0) goto l12;
    while (index == 0xFFFFFFFFu) {
        int mid = lo + ((hi - lo) >> 1);  // src: GUESS (high) binary-search midpoint
        unsigned long long key = (unsigned long long)elem->data;  // src: GUESS (medium) key being searched
        unsigned long long* storage = (unsigned long long*)array->storage;  // src: GUESS (medium) element storage
        if (key > storage[mid]) {
            lo = mid + 1;
        } else if (key >= storage[mid]) {
            index = mid;
        } else {
            hi = mid - 1;
        }
        if (lo > hi) {
            if (index != 0xFFFFFFFFu) break;
            goto l12;
        }
    }
    goto insert;
l12:
    index = lo;
    if (index == 0xFFFFFFFFu) return;
insert: {
    AllocF allocator;  // src: GUESS (medium) allocator passed to the insert helper
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = (char*)array;
    if (BSTArrayBase_InsertUninitialized(&array->count, &allocator, array->storage, array->capacity, index, 8)) {
        void** data = (void**)array->storage;  // src: GUESS (medium) storage after possible reallocation
        BSFixedString_ctor_b1040(&data[index], elem);
    }
}
}
