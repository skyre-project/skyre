// name: BSTArray::Clear  // src: GUESS (confidence: medium) (destroys each 8-byte element, frees the buffer at +8, zeroes the count at +0x18)
// sub_1403ba870 -- array container clear: if data (+8): destroy each of the count (+0x18) 8-byte elements
// (sub_140eb1100(elem)), free the buffer (sub_140ce11f0(this)), count = 0; then tail-call sub_140ce0ca0(&count).
#include "field_vcall_fixed_strings_ref.h"
#include "skd_ints.h"

extern "C" void BSFixedString_Release(void*) throw(...);  // 140eb1100
extern "C" void BSScrapArrayAllocator_Deallocate(void*) throw(...);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
namespace {
// the record at +0x18: the element count; its destructor is the call the original ends with
struct Struct_1403ba870_base {
    unsigned int count;  // +18 element count  src: GUESS (medium)
    ~Struct_1403ba870_base() noexcept { BSTArrayBase_dtor_e0ca0(this); }
};
// Struct_1403ba870_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ba870_self {
    unsigned char _pad_0[0x8];
    char* entries;  // +08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    Struct_1403ba870_base count;  // +18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ba870_self) == 0x20, "Struct_1403ba870_self layout");
}
// body: MUDCRAB (unmapped/support/BSTArray_3ba870.cpp)
extern "C" void sub_1403ba870(Struct_1403ba870_self* self) noexcept {
    char* elem = self->entries;  // src: GUESS (medium) element buffer at +8
    if (elem) {
        unsigned remaining = self->count.count;  // src: GUESS (medium) loop counter seeded from count
        if (remaining) {
            u64 n = remaining;  // src: GUESS (low) widened loop counter
            do {
                // destroy each element in place
                BSFixedString_Release(elem);
                elem += 8;
                n -= 1;
            } while (n);
        }
        // free the element buffer, then reset the count
        BSScrapArrayAllocator_Deallocate(self);
        self->count.count = 0;
    }
    // the base record's destructor runs last, as the original's tail call
    self->count.~Struct_1403ba870_base();
}
