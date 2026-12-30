// name: ClearItemArray  // src: GUESS (confidence: low) (destroys each stored element via callback, frees buffer, zeroes count at +0x28, then tail-calls a he)
// sub_1407a19d0: clear a dynamic array at this+8 (inline if flag >= 0 else inline buffer), call sub_140ce2900, zero count at +0x28, tail-call sub_140ce0ca0(count).

namespace {
// Struct_1407a19d0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a19d0_base {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned char count[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a19d0_base) == 0x30, "Struct_1407a19d0_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
#include "types/_nested.h"
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_1407a19d0(int* rec /* src: GUESS (medium) */) {
    int flag = rec[0];  // src: GUESS (medium)
    Struct_1407a19d0_base* base = (Struct_1407a19d0_base*)rec;  // src: GUESS (medium)
    void** items = (flag < 0) ? (void**)&base->entries : (void**)base->entries;  // src: GUESS (medium)
    int* count = (int*)&base->count;  // src: GUESS (medium)
    if (items) {
        // invoke the per-element callback on each stored entry
        void** element = (flag < 0) ? (void**)&base->entries : (void**)base->entries;  // src: GUESS (medium)
        unsigned remaining = *count;  // src: GUESS (medium)
        if (remaining) {
            do {
                BSFixedString_Release(element);
                element++;
                --remaining;
            } while (remaining);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
        *count = 0;
    }
    return BSTArrayBase_dtor_e0ca0(count);
}
