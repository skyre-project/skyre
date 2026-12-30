// name: BSTArrayRec::SortedInsertImpl  // src: GUESS (confidence: medium) (binary search on key then float for slot, grow helper and insert helper called; named caller SortedI)
// Sorted insert of a 0x30-byte record (key: uint +0x24, float +0x28) into a BSTArray; calls grow helper and insert helper.
#include "types/Struct_1404529c0.h"
#include "skd_ints.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct ObjectListItem;

namespace {
// Struct_140452fb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140452fb0_self {
    unsigned char _pad_0[0x10];
    int size;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140452fb0_self) == 0x18, "Struct_140452fb0_self layout");
}

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" long long BSTArray_ConstructItems(void* listBase, unsigned int startIndex, unsigned int count, const ObjectListItem* src);
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFn {
    void* vt;
    void* owner;
};
struct Arr {
    char* data;
    unsigned cap;
    char pad[4];
    unsigned count;
};
struct Rec {
    char pad[0x24];
    unsigned key;
    float f;
};
}

extern "C" void sub_140452fb0(Struct_140452fb0_self* self, Struct_1404529c0* key) {
    Arr* arr = (Arr*)self;  // src: GUESS (medium) view of self as array
    Rec* rec = (Rec*)key;  // src: GUESS (medium) record being inserted
    unsigned slot = 0xFFFFFFFF;  // src: GUESS (medium) found insert index, sentinel = not found
    int size = self->size;  // src: GUESS (medium) element count
    int lo = 0;  // src: GUESS (medium) binary search low bound
    if (size) {
        int hi = size - 1;  // src: GUESS (medium) binary search high bound
        if (hi < 0) {
            slot = lo;
            if (slot == 0xFFFFFFFF) return;
        } else {
            while (slot == 0xFFFFFFFF) {
                u64 mid = (unsigned)(lo + ((hi - lo) >> 1));  // src: GUESS (medium) midpoint
                Rec* elem = (Rec*)(arr->data + mid * 0x30);  // src: GUESS (medium) element at midpoint
                unsigned keyVal = rec->key;  // src: GUESS (medium) inserted key
                unsigned elemKey = elem->key;  // src: GUESS (medium) key at midpoint
                bool gt;  // src: GUESS (medium) key/float ordering result, record is greater
                if (keyVal == elemKey)
                    gt = elem->f < rec->f;
                else
                    gt = keyVal > elemKey;
                if (gt) {
                    lo = (int)mid + 1;
                } else {
                    bool lt;  // src: GUESS (medium) key/float ordering result, record is less
                    if (elemKey == keyVal)
                        lt = rec->f < elem->f;
                    else
                        lt = elemKey > keyVal;
                    if (lt)
                        hi = (int)mid - 1;
                    else
                        slot = mid;
                }
                if (lo > hi) break;
            }
            if (slot == 0xFFFFFFFF) {
                slot = lo;
                if (slot == 0xFFFFFFFF) return;
            }
        }
    } else {
        slot = 0;
    }
    try {
        AllocFn fn;  // src: GUESS (medium) allocator callback passed to grow helper
        fn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        fn.owner = self;
        if (BSTArrayBase_InsertUninitialized(&arr->count, &fn, arr->data, arr->cap, slot, 0x30))
            BSTArray_ConstructItems(self, slot, 1, (const ObjectListItem*)key);
    } catch (...) {
        throw;
    }
}
