// name: BSTHashMap_Clear  // src: GUESS (confidence: medium) (iterates a slot array, destroys occupied entries via callback, zeroes count and bucket pointer)
// sub_1412b76a0: clears bucket array entries and resets counts/pointer
#include <stdint.h>

// Opaque_1412b76a0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412b76a0_a1;

extern "C" void EmptyFunction_b7840(void*, void*);  // 1412b7840

namespace {
struct Entry {
    uint64_t a;
    uint64_t b;
    uint64_t occupied;
};

__forceinline void ClearImpl(char* a1) noexcept {
    Entry* v2 = *(Entry**)(a1 + 0x1818);
    if (v2) {
        for (uint32_t i = *(uint32_t*)(a1 + 4); i; ++v2) {
            --i;
            if (v2->occupied != 0) {
                try {
                    EmptyFunction_b7840(v2, &v2->b);
                } catch (...) {
                    throw;
                }
                v2->occupied = 0;
            }
        }
        *(uint64_t*)(a1 + 4) = 0;
        *(uint64_t*)(a1 + 0x1818) = 0;
        *(uint32_t*)(a1 + 0xC) = 0;
    } else {
        *(uint64_t*)(a1 + 4) = 0;
        *(uint32_t*)(a1 + 0xC) = 0;
    }
}
}  // namespace

extern "C" void sub_1412b76a0(Opaque_1412b76a0_a1* object /* src: GUESS (low) */) {
    ClearImpl((char*)object);
}
