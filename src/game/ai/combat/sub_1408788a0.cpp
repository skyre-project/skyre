// name: BSScrapArray::Reset  // src: GUESS (confidence: low) (frees the buffer at +0x8 when live, zeroes count at +0x18, then calls a helper on that field)
// sub_1408788a0: if (self->+8) { sub_140ce11f0(self); self->+0x18 = 0; } then sub_140ce0ca0(self+0x18)
#include <windows.h>

namespace {
// Struct_1408788a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408788a0_self {
    unsigned char _pad_0[0x8];
    long long storage;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408788a0_self) == 0x20, "Struct_1408788a0_self layout");
}

struct ScrapArray;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1408788a0(ScrapArray* self /* src: GUESS (medium) */) {
    try {
        void* fieldAt18;  // src: GUESS (low)
        // A non-null qword at +0x8 means the array is live; reset its count at +0x18.
        if (((Struct_1408788a0_self*)self)->storage) {
            BSScrapArrayAllocator_Deallocate(self);
            fieldAt18 = ((Struct_1408788a0_self*)self)->count;
            *(unsigned*)fieldAt18 = 0;
        } else {
            fieldAt18 = ((Struct_1408788a0_self*)self)->count;
        }
        BSTArrayBase_dtor_e0ca0(fieldAt18);
    } catch (...) {
        throw;
    }
}
