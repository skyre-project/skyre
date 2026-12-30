// name: BSTArray::Clear  // src: GUESS (confidence: medium) (destroys each element, frees the data buffer, zeroes count at +0x18, then tail-calls a count-reset h)
// sub_1409a11b0: cloned from sub_1403ba870 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1409a11b0 -- array container clear: if data (+8): destroy each of the count (+0x18) 8-byte elements
// (sub_14024da80(elem)), free the buffer (sub_140ce11f0(this)), count = 0; then tail-call sub_140ce0ca0(&count).
#include "field_vcall_fixed_strings_ref.h"
#include "skd_ints.h"

namespace {
// Struct_1409a11b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a11b0_self {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a11b0_self) == 0x1C, "Struct_1409a11b0_self layout");
}
extern "C" void BSTSmartPointer_Release_4da80(void*);  // 14024da80
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void sub_1409a11b0(Struct_1409a11b0_self* self) {
    char* elem = F_(char*, self, 8);  // src: GUESS (medium) data buffer at +8
    unsigned* count = &self->count;  // src: GUESS (medium) element count at +0x18
    if (elem) {
        unsigned elemCount = *count;  // src: GUESS (medium) number of elements to destroy
        if (elemCount) {
            u64 loopLeft = elemCount;  // src: GUESS (low) remaining iterations
            do {
                try {
                    BSTSmartPointer_Release_4da80(elem);
                } catch (...) { throw; }
                elem += 8;
                loopLeft -= 1;
            } while (loopLeft);
        }
        try {
            BSScrapArrayAllocator_Deallocate(self);
        } catch (...) { throw; }  // free the buffer
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
}
