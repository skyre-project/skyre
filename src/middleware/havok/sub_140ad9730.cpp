// name: hkbWorld::activateAllCharacters  // src: HAVOK_SDK (declared in hkbWorld.h; hkbCharacter::activate for each character)
// sub_140ad9730: for each entry in array at +0x20 (count int at +0x28), call sub_140ad7a00(entry); returns last result.

namespace {
// Struct_140ad9730_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad9730_a1 {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140ad9730_a1) == 0x30, "Struct_140ad9730_a1 layout");
}
extern "C" __int64 hkbCharacter_activate(void* p);  // 140ad7a00

extern "C" __int64 sub_140ad9730(Struct_140ad9730_a1* self) {
    __int64 unk28 = self->unk28;
    __int64 i;
    __int64 result;
    for (i = 0; i < unk28; ++i)
        result = hkbCharacter_activate(((void**)self->unk20)[i]);
    return result;
}
