// ExtraPromotedRef: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraPromotedRef.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraPromotedRef.cpp.
#include "types/TESForm.h"
#include "types/ExtraPromotedRef.h"
#include "global_spin_lock.h"
#include "global_names.h"  // global names

namespace {
// Struct_140188e00_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140188e00_arr {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140188e00_arr) == 0x18, "Struct_140188e00_arr layout");
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sizePtr, void* functor, unsigned int cap, unsigned int elemSize);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
// BSTArrayAllocatorFunctor vftable
struct AllocFunctor {
    void* vt;
    void* arr;
};

// sub_140188c70  name: BSTArray_Contains  // src: GUESS (confidence: medium) (linear scan of self's data at +0x10 up to size +0x20 for item, returns found flag)
// sub_140188c70 -- "does the registry array contain `item`?" under the global spin lock and TLS alloc-tag 0x61.
// self: BSTArray<void*> {data +0x10, size +0x20}. Returns true when found.
bool ExtraPromotedRef::BSTArray_Contains(TESForm* item /* src: GUESS (medium) */) {
    SKD_FN(140188c70);
    unsigned prevTag = tls_memContext;  // src: GUESS (medium) saved TLS tag, restored on exit
    tls_memContext = 0x61;
    GlobalSpinLock();

    unsigned matchIndex = 0xffffffff;  // src: GUESS (high) -1 means no match
    unsigned count = FLD<unsigned>(this, 0x20);  // src: GUESS (medium) array size
    unsigned idx = 0;  // src: GUESS (high) loop index
    if (count != 0) {
        do {
            if (matchIndex != 0xffffffff)
                break;
            matchIndex = idx;
            if (FLD<void**>(this, 0x10)[idx] != (void*)item)
                matchIndex = 0xffffffff;
            idx++;
        } while (idx < count);
    }
    bool contains = matchIndex != 0xffffffff;  // src: GUESS (high) result of the search

    GlobalSpinUnlock();
    tls_memContext = prevTag;
    return contains;  // src: GUESS (low)
}

// sub_140188e00  name: AddUniquePtrToRegistryArray  // src: GUESS (confidence: low) (linear scan for item, then BSTArray grow and store under a global spin lock)
// sub_140188e00 -- add `item` to the registry array if not already present (push_back through the BSTArray
// allocator functor), under the global spin lock and TLS alloc-tag 0x61.
// self: BSTArray<void*> {data +0x10, capacity +0x18, size +0x20}.
void ExtraPromotedRef::sub_140188e00(TESForm* item /* src: GUESS (medium) */) {
    SKD_FN(140188e00);
    TagScope tag(0x61);  // src: GUESS (low) (alloc-tag RAII guard)
    GlobalSpinLock();

    Struct_140188e00_arr* arr = (Struct_140188e00_arr*)&this->promotedRefOwners;  // src: GUESS (medium) (BSTArray header at +0x10)
    unsigned foundIdx = 0xffffffff;  // src: GUESS (high) (sentinel compared against 0xffffffff)
    unsigned count = FLD<unsigned>(arr, 0x10);  // src: GUESS (high) (loop bound read from size field)
    unsigned idx = 0;  // src: GUESS (high) (loop counter)
    if (count != 0) {
        do {
            if (foundIdx != 0xffffffff)
                goto done;
            foundIdx = idx;
            if (FLD<void**>(arr, 0)[idx] != (void*)item)
                foundIdx = 0xffffffff;
            idx++;
        } while (idx < count);
        if (foundIdx != 0xffffffff)
            goto done;
    }
    {
        AllocFunctor allocFn;  // src: GUESS (medium) (functor passed to grow call)
        allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn.arr = arr;
        unsigned newIdx = BSTArrayBase_AddUninitialized(&arr->count, &allocFn, FLD<unsigned>(arr, 8), 8);  // src: GUESS (medium) (index returned by grow)
        if (newIdx != 0xffffffff)
            FLD<void**>(arr, 0)[newIdx] = item;
    }
done:
    GlobalSpinUnlock();
}
