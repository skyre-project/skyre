// name: BSTSmallArray_Destroy  // src: GUESS (confidence: low) (releases each element, frees storage, zeroes count at +0x40, then tail-calls a member cleanup, like )
#include <stdint.h>
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
#include "types/_nested.h"

namespace {
// Struct_1407a1b80_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a1b80_rec {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x30];
    unsigned int count;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1407a1b80_rec) == 0x48, "Struct_1407a1b80_rec layout");
}
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
// sub_1407a1b80: release counted pointer list at a1+0x8 (count at a1+0x40), then tail-call sub_140ce0ca0.
extern "C" void sub_1407a1b80(Struct_1407a1b80_rec* rec /* src: GUESS (medium) */) {
    try {
        int flags = *(int*)rec;  // src: GUESS (medium) sign bit selects inline vs heap storage
        void** inlineBuf = &rec->entries;  // src: GUESS (medium) storage slot at +0x8
        void** elems = inlineBuf;  // src: GUESS (medium) element base pointer
        void* dataPtr = inlineBuf;  // src: GUESS (medium) current data pointer
        if (flags >= 0)
            dataPtr = *inlineBuf;
        unsigned* count = &rec->count;  // src: GUESS (medium) element count at +0x40
        if (dataPtr) {
            if (flags >= 0)
                elems = (void**)*inlineBuf;
            if (*count) {
                unsigned long long remaining = *count;  // src: GUESS (low) loop counter
                do {
                    // each element is released via sub_140eb1100 (BSFixedString::Release)
                    BSFixedString_Release(elems++);
                    --remaining;
                } while (remaining);
            }
            // release the owned buffer (ReleaseOwnedBuffer), then reset the count
            BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
            *count = 0;
        }
    } catch (...) {
        throw;
    }
    BSTArrayBase_dtor_e0ca0(&rec->count);
}
