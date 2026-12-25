// name: hkbWorld::deactivateAllCharacters  // src: HAVOK_SDK (declared in hkbWorld.h; hkbCharacter::deactivate for each character)
// sub_140ad9780: for each element in (this+0x20)[0..this->count) call sub_140ad7b10(elem)
#include <windows.h>

namespace {
// Struct_140ad9780_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad9780_a1 {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140ad9780_a1) == 0x30, "Struct_140ad9780_a1 layout");
}
extern "C" void hkbCharacter_deactivate(void*);  // 140ad7b10
extern "C" void sub_140ad9780(Struct_140ad9780_a1* a1) {
    long long n = a1->unk28;
    for (long long i = 0; i < n; ++i)
        hkbCharacter_deactivate(((void**)a1->unk20)[i]);
}
