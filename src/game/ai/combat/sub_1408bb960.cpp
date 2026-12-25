// name: SaveDwordField  // src: GUESS (confidence: low) (copies dword at +8 of pointed-to struct, writes 4 bytes via SaveDataEndian)
// sub_1408bb960: copy dword at (*a1)+8 into a local and pass it with size 4 (plus extra args) to sub_140639f00.
struct BGSSaveGameBuffer;

namespace {
// Struct_1408bb960_holder_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408bb960_holder::unk00; class not known)
struct Struct_1408bb960_holder_unk00 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1408bb960_holder_unk00) == 0xC, "Struct_1408bb960_holder_unk00 layout");
}

namespace {
// Struct_1408bb960_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb960_holder {
    Struct_1408bb960_holder_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1408bb960_holder) == 0x8, "Struct_1408bb960_holder layout");
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00

extern "C" void sub_1408bb960(Struct_1408bb960_holder* holder /* src: GUESS (low) */, char* buffer /* src: GUESS (medium) */) {
    int value = holder->unk00->unk08;  // src: GUESS (medium) dword field at +8 of the pointed-to struct
    ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)(buffer, &value, 4, 4, 0);
}
