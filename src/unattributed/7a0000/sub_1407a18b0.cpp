// name: BSFixedStringArray::Destroy  // src: GUESS (confidence: low) (loops releasing BSFixedString elements, frees buffer at self, zeroes count at +0x108)
// sub_1407a18b0: conditional element-wise release of a pointer array, reset count at +0x108, tail-call nullsub.

#include "types/_nested.h"
namespace {
// Struct_1407a18b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407a18b0_self {
    int flags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    char* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0xF8];
    unsigned char count[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a18b0_self) == 0x110, "Struct_1407a18b0_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900: ReleaseOwnedBuffer
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString::Release

extern "C" void sub_1407a18b0(Struct_1407a18b0_self* self /* src: GUESS (medium) */) {
    unsigned* countPtr = (unsigned*)&self->count;  // src: GUESS (medium)
    try {
        int flags = self->flags;  // src: GUESS (low)
        char* elem = (char*)&self->entries;  // src: GUESS (medium)
        char* head = (char*)&self->entries;  // src: GUESS (medium)
        if (flags >= 0)
            head = self->entries;
        if (head) {
            if (flags >= 0)
                elem = self->entries;
            if (*countPtr) {
                long long remaining = *countPtr;  // src: GUESS (medium)
                do {
                    // Release each element of the pointer array in turn.
                    BSFixedString_Release(elem);  // retail 0x1407a1900: rcx = rbx = current element
                    elem += 8;
                    --remaining;
                } while (remaining);
            }
            BSTSmallArrayHeapAllocatorCore_Deallocate(self);
            *countPtr = 0;
        }
    } catch (...) {
        throw;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
}
