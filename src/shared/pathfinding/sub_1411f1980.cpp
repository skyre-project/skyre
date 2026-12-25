// name: ClearPointerArray_DeleteElements  // src: GUESS (confidence: medium) (loops over pointer array deleting each 0x18-byte element, then optionally frees buffer and zeroes si)
// Clear and delete pointer array of 0x18-byte elements
#include "types/_nested.h"
#include <stdint.h>
#include <stddef.h>

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c

namespace {
struct SubArr {
    uint32_t size;
    uint32_t pad;
    ~SubArr() { BSTArrayBase_dtor_e0ca0(); }
};

struct Elem {
    void* data;
    uint64_t cap;
    SubArr sub;

    ~Elem() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            sub.size = 0;
        }
    }

    static void operator delete(void* p) noexcept {
        BSTArrayHeapAllocator_dtor();
        operator_delete_sized(p, 0x18);
    }
};
}

extern "C" void sub_1411f1980(clib::BSTArray<void>* arr /* src: GUESS (medium) */, bool releaseBuffer /* src: GUESS (medium) */) {
    uint32_t count = arr->size;  // src: GUESS (medium)
    if (count) {
        Elem** cur = (Elem**)arr->data;  // src: GUESS (medium)
        Elem** end = cur + count;  // src: GUESS (medium)
        for (; cur != end; ++cur) {
            Elem* e = *cur;  // src: GUESS (medium)
            if (e)
                delete e;
        }
    }
    if (arr->data) {
        // Free the backing buffer only when the caller asks for it
        if (releaseBuffer)
            BSTArrayHeapAllocator_Deallocate(arr);
        arr->size = 0;
    }
}
