// name: ClearElementArray  // src: GUESS (confidence: medium) (destroys each element, frees the buffer at self, zeroes count at +0x18)
// sub_14019aac0: cloned from sub_1403ba870 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14019aac0 -- array container clear: if data (+8): destroy each of the count (+0x18) 8-byte elements
// (sub_140eb1100(elem)), free the buffer (sub_140ce11f0(this)), count = 0; then tail-call sub_140ce0ca0(&count).
#include "field_vcall_fixed_strings_ref.h"
#include "skd_ints.h"

namespace {
// Struct_14019aac0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019aac0_self {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019aac0_self) == 0x1C, "Struct_14019aac0_self layout");
}
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void sub_14019aac0(Struct_14019aac0_self* self) {
    char* data = F_(char*, self, 8);  // src: GUESS (medium) (buffer pointer at +8)
    unsigned* count = &self->count;  // src: GUESS (medium) (element count at +0x18)
    if (data) {
        unsigned c = *count;
        if (c) {
            u64 remaining = c;  // src: GUESS (medium) (loop countdown copy of count)
            do {
                try {
                    BSFixedString_Release(data);
                } catch (...) { throw; }  // destroy current element
                data += 8;
                remaining -= 1;
            } while (remaining);
        }
        try {
            BSScrapArrayAllocator_Deallocate(self);
        } catch (...) { throw; }  // free the buffer
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
}
