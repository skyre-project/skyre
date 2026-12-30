// name: ReverseArray32ByteElements  // src: GUESS (confidence: medium) (swaps 32-byte elements pairwise inward from both ends using a temp buffer, so it reverses the array )
// Reverses/swaps 32-byte elements of the array at a1->data (count at a1+0x18) pairwise via sub_140ce0f40.
#include <windows.h>

namespace {
// Struct_1408e7200_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e7200_array {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408e7200_array) == 0x20, "Struct_1408e7200_array layout");
}

extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned int n);  // 140ce0f40

extern "C" void sub_1408e7200(Struct_1408e7200_array* array /* src: GUESS (medium) */) {
    unsigned count = array->count;  // src: GUESS (medium) element count at +0x18
    if (count > 1) {
        char swapTmp[40];  // src: GUESS (medium) 32-byte element plus slack for the swap helper
        unsigned i = 0;  // src: GUESS (high)
        unsigned last = count - 1;  // src: GUESS (high)
        if (last) {
            do {
                // Swap element i with element last, walking inward from both ends.
                MemSwapViaTemp((char*)array->entries + 0x20 * i, (char*)array->entries + 0x20 * last, swapTmp, 0x20);
                i++;
                last--;
            } while (i < last);
        }
    }
}
