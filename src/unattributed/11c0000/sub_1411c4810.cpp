// name: ResetOwnedArray  // src: GUESS (confidence: low) (inits subobject at +0x20, clears array at +0x8 via sub_140ce11f0 or sub_140ce0ca0; class unclear)
// sub_1411c4810: init owner subobject; if list-size nonzero, release via sub_140ce11f0 and zero +0x18, else sub_140ce0ca0(+0x18).
#include <windows.h>

namespace {
// Struct_1411c4810_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c4810_self {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x8];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411c4810_self) == 0x28, "Struct_1411c4810_self layout");
}

struct Owner;
struct ScrapArray;

extern "C" void BSScrapArray_dtor(void* self);  // 1404c3790
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1411c4810(Struct_1411c4810_self* self /* src: GUESS (medium) */) {
    try {
        BSScrapArray_dtor(&self->unk20);
        if (self->unk08) {
            BSScrapArrayAllocator_Deallocate(self);
            self->unk18 = 0;
        } else {
            BSTArrayBase_dtor_e0ca0(&self->unk18);
        }
    } catch (...) {
        throw;
    }
}
