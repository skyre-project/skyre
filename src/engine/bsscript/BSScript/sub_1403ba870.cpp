// name: BSTArray::Clear  // src: GUESS (confidence: medium) (destroys each 8-byte element, frees the buffer at +8, zeroes the count at +0x18)
// sub_1403ba870 -- array container clear: if data (+8): destroy each of the count (+0x18) 8-byte elements
// (sub_140eb1100(elem)), free the buffer (sub_140ce11f0(this)), count = 0; then tail-call sub_140ce0ca0(&count).
#include "field_vcall_fixed_strings_ref.h"
#include "skd_ints.h"

namespace {
// Struct_1403ba870_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ba870_self {
    unsigned char _pad_0[0x8];
    char* unk08;  // +08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_1403ba870_self) == 0x20, "Struct_1403ba870_self layout");
}
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void sub_1403ba870(Struct_1403ba870_self* self) {
    char* elem = self->unk08;  // src: GUESS (medium) element buffer at +8
    unsigned* count = &self->unk18;  // src: GUESS (medium) element count at +0x18
    if (elem) {
        unsigned remaining = *count;  // src: GUESS (medium) loop counter seeded from count
        if (remaining) {
            u64 n = remaining;  // src: GUESS (low) widened loop counter
            do {
                // destroy each element in place
                try {
                    BSFixedString_Release(elem);
                } catch (...) { throw; }
                elem += 8;
                n -= 1;
            } while (n);
        }
        // free the element buffer, then reset the count
        try {
            BSScrapArrayAllocator_Deallocate(self);
        } catch (...) { throw; }
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
}
