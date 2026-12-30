// name: DestroyEntryArray  // src: GUESS (confidence: medium) (walks a 24-byte element array from the end, decrements each refcounted pointer, frees the array; cal)
// sub_140e3b6a0 -- destroy an array of 24-byte elements whose last qword is a counted pointer: release each
// (dtor sub_140d403b0 + allocator free on last ref), then free the array through the allocator.
#include "mem_tag_ref20_rwlock_guards.h"

namespace {
// Struct_140e3b6a0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3b6a0_arr {
    long long elements;                    // 00  src: GUESS (low)
    long long elementCount;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e3b6a0_arr) == 0x10, "Struct_140e3b6a0_arr layout");
}
extern "C" void GFxTextFormat_dtor(void*);  // 140d403b0
extern "C" void sub_140e3b6a0(Struct_140e3b6a0_arr* arr /* src: GUESS (medium) */) {
    long long elementCount = arr->elementCount;  // src: GUESS (medium)
    long long elements = arr->elements;  // src: GUESS (medium)
    long long* lastSlot = &((long long(*)[3])elements)[elementCount - 1][2];  // src: GUESS (medium)
    if (elementCount != 0) {
        do {
            int* refObj = (int*)*lastSlot;  // src: GUESS (medium)
            if (refObj != 0) {
                // refcount is the first dword; free the object when the last reference goes away
                *refObj = *refObj - 1;
                if (*refObj == 0) {
                    GFxTextFormat_dtor(refObj);
                    AllocFree(refObj);
                }
            }
            lastSlot = lastSlot - 3;
            elementCount = elementCount - 1;
        } while (elementCount != 0);
        elements = arr->elements;
    }
    AllocFree((void*)elements);
}
