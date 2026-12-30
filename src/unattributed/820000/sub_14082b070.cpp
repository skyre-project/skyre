// name: BSTArray_InsertSortedSmartPtr  // src: GUESS (confidence: medium) (binary-searches a comparator-sorted pointer array, inserts at the slot, then increments the refcount)
// sub_14082b070: sorted insert of NiPointer/BSTSmartPointer into BSTArray
#include "types/_nested.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_14082b070_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082b070_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14082b070_obj) == 0xC, "Struct_14082b070_obj layout");
}

namespace {
// Struct_14082b070_elemPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082b070_elemPtr {
    void* item;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14082b070_elemPtr) == 0x8, "Struct_14082b070_elemPtr layout");
}

extern "C" bool BSTArrayBase_InsertUninitialized(void* count /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, void* data /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, int elem /* src: GUESS (medium) */);  // 140ce0ab0
extern "C" void* vtbl_1417e16e8[];

namespace {
struct HeapAllocFunctor {
    void** vptr;  // src: GUESS (medium)
    void* owner;  // src: GUESS (medium)
    HeapAllocFunctor(void* o) : vptr(vtbl_1417e16e8), owner(o) {}
    ~HeapAllocFunctor() {}
};
}

extern "C" void sub_14082b070(clib::BSTArray<void>* arr /* src: GUESS (medium) */, Struct_14082b070_elemPtr* elemPtr /* src: GUESS (medium) */, int (**cmpFn)(void*, void*) /* src: GUESS (medium) */) {
    unsigned int insIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    int count = arr->size;
    int low = 0;  // src: GUESS (medium)
    if (count) {
        int high = count - 1;  // src: GUESS (medium)
        if (high >= 0) {
            // binary search for the first slot not less than the new element
            while (insIdx == 0xFFFFFFFF) {
                unsigned int mid = low + ((high - low) >> 1);  // src: GUESS (medium)
                int cmp = (*cmpFn)(elemPtr, &((unsigned long long*)arr->data)[mid]);  // src: GUESS (medium)
                if (cmp > 0) {
                    low = (int)mid + 1;
                } else if (cmp < 0) {
                    high = (int)mid - 1;
                } else {
                    insIdx = mid;
                }
                if (low > high)
                    break;
            }
        }
        if (insIdx == 0xFFFFFFFF) {
            insIdx = low;
            if (low == -1)
                return;
        }
    } else {
        insIdx = 0;
    }

    HeapAllocFunctor allocator(((char*)arr));  // src: GUESS (medium)
    if (BSTArrayBase_InsertUninitialized(&arr->size, &allocator, arr->data, arr->capacity, insIdx, 8)) {
        Struct_14082b070_elemPtr* slot = &((Struct_14082b070_elemPtr*)arr->data)[insIdx];  // src: GUESS (medium)
        slot->item = elemPtr->item;
        Struct_14082b070_obj* obj = (Struct_14082b070_obj*)elemPtr->item;  // src: GUESS (medium)
        // take a reference on the inserted object (refcount at +8)
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->refCount);
        slot->item = obj;
    }
}
