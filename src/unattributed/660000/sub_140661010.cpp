#include "types/_nested.h"
// name: DestroyMovementNameSet  // src: GUESS (confidence: medium) (Destroys two eight-place string arrays; Main::Shutdown runs it on sets holding arbiter and agent names)
// Tears down two pointer-array sub-containers of a(n) object (arrays of 8-byte elements, released per element, then reset).
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
struct BSStringPool__Entry;
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_140661010(int* self /* src: GUESS (medium) object whose two arrays are torn down */) {
    int flags = self[0x14];  // src: GUESS (medium) sign bit selects inline vs heap storage
    int* elems = self + 0x16;  // src: GUESS (medium) first array's element base
    int* base = self + 0x16;  // src: GUESS (medium) first array's inline/heap base
    if (flags >= 0)
        base = *(int**)elems;
    int* count = self + 0x56;  // src: GUESS (medium) element count of first array
    if (base) {
        if (flags >= 0)
            elems = *(int**)elems;
        if (*count) {
            unsigned long long remaining = (unsigned int)*count;  // src: GUESS (medium) loop counter
            do {
                BSFixedString_Release(elems);  // BSFixedString::Release on one element
                elems += 2;
                --remaining;
            } while (remaining);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(self + 0x14);  // ReleaseOwnedBuffer: free first array's storage
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);  // reset first array's header

    int flags_c = *self;  // src: GUESS (low) unused read, kept for codegen
    int* elems2 = self + 2;  // src: GUESS (medium) second array's element base
    int* base2 = self + 2;  // src: GUESS (medium) second array's inline/heap base
    if (*self >= 0)
        base2 = *(int**)elems2;
    int* count2 = self + 0x12;  // src: GUESS (medium) element count of second array
    if (base2) {
        if (*self >= 0)
            elems2 = *(int**)elems2;
        if (*count2) {
            unsigned long long remaining2 = (unsigned int)*count2;  // src: GUESS (medium) loop counter
            do {
                BSFixedString_Release(elems2);  // BSFixedString::Release on one element
                elems2 += 2;
                --remaining2;
            } while (remaining2);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(self);  // ReleaseOwnedBuffer: free second array's storage
        *count2 = 0;
    }
    BSTArrayBase_dtor_e0ca0(count2);  // reset second array's header
}
