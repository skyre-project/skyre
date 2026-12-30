// name: BSScrapArray::Reset  // src: GUESS (confidence: medium) (frees the buffer at +8 via sub_140ce11f0 on self, zeroes count at +0x18, then calls sub_140ce0ca0)
// Conditionally releases the scrap array at +8, zeroes the count at +0x18, then calls sub_140ce0ca0.
#include <windows.h>

namespace {
// Struct_1404de7d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404de7d0_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404de7d0_self) == 0x20, "Struct_1404de7d0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1404de7d0(Struct_1404de7d0_self* self) {
    try {
        Struct_1404de7d0_self* selfBytes = self;  // src: GUESS (medium) byte view of self for offset access
        if (selfBytes->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            selfBytes->unk18 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
