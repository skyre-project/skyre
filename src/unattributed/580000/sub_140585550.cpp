// name: BSTSmartPointerArray::Clear  // src: GUESS (confidence: low) (loops over 0x10-byte entries decrementing strong/weak refcounts, then frees the buffer and zeroes th)
// Releases an array of refcounted entries (strong/weak counts), clears the count, then tail-calls sub_140ce0f30.
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_140585550_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140585550_data {
    unsigned char _pad_0[0x8];
    unsigned char controlBlock[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140585550_data) == 0x10, "Struct_140585550_data layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_140585550(clib::BSTArray<void>* entries /* src: GUESS (medium) */) {
    unsigned* count = &entries->size;  // src: GUESS (medium) entry count at +0x10
    if (entries->data) {
        if (*count) {
            char* entry = (char*)((Struct_140585550_data*)entries->data)->controlBlock;  // src: GUESS (medium) first entry's refcount pointer at +8
            unsigned remaining = *count;  // src: GUESS (medium) loop counter
            do {
                volatile long* obj = *(volatile long**)entry;  // src: GUESS (medium) refcounted object
                if (obj) {
                    // Last strong ref: run the destructor, then drop the weak ref and maybe free.
                    if (_InterlockedExchangeAdd(obj + 2, -1) == 1) {
                        (*(void (**)(volatile long*))(*(void**)obj))(obj);
                        if (_InterlockedExchangeAdd(obj + 3, -1) == 1)
                            (*(void (**)(volatile long*))((char*)*(void**)obj + 8))(obj);
                    }
                }
                entry += 0x10;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(entries);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
}
