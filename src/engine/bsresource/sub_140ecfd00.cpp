// name: BSSortedArray::FindOrInsert64  // src: GUESS (confidence: medium) (binary search over 64-bit keys then copy-constructs insert; clone of sibling FindOrInsert)
// sub_140ecfd00: cloned from sub_140ecfde0 (same instruction shape; address references re-pointed by shapeclone.py)
// Sorted-array find-or-insert of a 64-bit key (BSSortedArray-style), copy-constructing the new element.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ecfd00_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ecfd00_array {
    void* elems;                        // 00  src: GUESS (low)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ecfd00_array) == 0x18, "Struct_140ecfd00_array layout");
}

namespace {
struct AllocF {
    void* vt;
    char* owner;
    ~AllocF() {}
};
}

extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" void sub_140ecfd00(Struct_140ecfd00_array* array /* src: GUESS (medium) */, clib::BSFixedString* keyPtr /* src: GUESS (medium) */) {
    // Binary search over the sorted keys; index stays -1 if the key is not present.
    unsigned index = 0xFFFFFFFFu;  // src: GUESS (medium)
    int hi = array->count;  // src: GUESS (medium)
    int lo = 0;  // src: GUESS (medium)
    if (hi == 0) {
        index = 0;
        goto insert;
    }
    hi -= 1;
    if (hi < 0) goto l12;
    while (index == 0xFFFFFFFFu) {
        int mid = lo + ((hi - lo) >> 1);  // src: GUESS (high)
        unsigned long long keyVal = (unsigned long long)keyPtr->data;  // src: GUESS (medium)
        unsigned long long* elems = (unsigned long long*)array->elems;  // src: GUESS (medium)
        if (keyVal > elems[mid]) {
            lo = mid + 1;
        } else if (keyVal >= elems[mid]) {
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
    // Insert position is index; copy-construct the new element there.
    AllocF f;  // src: GUESS (low)
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.owner = (char*)array;
    if (BSTArrayBase_InsertUninitialized(&array->count, &f, array->elems, array->capacity, index, 8)) {
        void** data = (void**)array->elems;  // src: GUESS (medium)
        BSFixedString_ctor_b1040(&data[index], keyPtr);
    }
}
}
