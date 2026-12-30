// name: BSTArrayRec::SortedInsert  // src: GUESS (confidence: medium) (sorted insert of 0x30-byte record into BSTArray)
// sub_140452e90: cloned from sub_140452fb0 (same instruction shape; address references re-pointed by shapeclone.py)
// Sorted insert of a 0x30-byte record (key: uint +0x24, float +0x28) into a BSTArray; calls grow helper and insert helper.
#include "types/Struct_1404529c0.h"
#include "skd_ints.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct ObjectListItem;

namespace {
// Struct_140452e90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140452e90_self {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140452e90_self) == 0x18, "Struct_140452e90_self layout");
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

extern "C" void sub_140452e90(Struct_140452e90_self* self, Struct_1404529c0* key /* src: GUESS (medium) */) {
    Arr* arr = (Arr*)self;  // src: GUESS (medium)
    Rec* probe = (Rec*)key;  // src: GUESS (medium)
    unsigned index = 0xFFFFFFFF;  // src: GUESS (medium)
    int count = self->count;  // src: GUESS (high)
    int lo = 0;  // src: GUESS (medium)
    if (count) {
        int hi = count - 1;  // src: GUESS (medium)
        if (hi < 0) {
            index = lo;
            if (index == 0xFFFFFFFF) return;
        } else {
            while (index == 0xFFFFFFFF) {
                u64 mid = (unsigned)(lo + ((hi - lo) >> 1));  // src: GUESS (medium)
                Rec* elem = (Rec*)(arr->data + mid * 0x30);  // src: GUESS (medium)
                unsigned probeKey = probe->key;  // src: GUESS (medium)
                unsigned elemKey = elem->key;  // src: GUESS (medium)
                bool gt;  // src: GUESS (medium)
                if (probeKey == elemKey)
                    gt = elem->f < probe->f;
                else
                    gt = probeKey > elemKey;
                if (gt) {
                    lo = (int)mid + 1;
                } else {
                    bool lt;  // src: GUESS (medium)
                    if (elemKey == probeKey)
                        lt = probe->f < elem->f;
                    else
                        lt = elemKey > probeKey;
                    if (lt)
                        hi = (int)mid - 1;
                    else
                        index = mid;
                }
                if (lo > hi) break;
            }
            if (index == 0xFFFFFFFF) {
                index = lo;
                if (index == 0xFFFFFFFF) return;
            }
        }
    } else {
        index = 0;
    }
    try {
        AllocFn allocFn;  // src: GUESS (medium)
        allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn.owner = self;
        // grow if needed, then insert at index
        if (BSTArrayBase_InsertUninitialized(&arr->count, &allocFn, arr->data, arr->cap, index, 0x30))
            BSTArray_ConstructItems(self, index, 1, (const ObjectListItem*)key);
    } catch (...) {
        throw;
    }
}
