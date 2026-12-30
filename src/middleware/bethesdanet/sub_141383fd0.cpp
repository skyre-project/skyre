// name: bnet::ServerAddress::operator=_141383fd0  // src: GUESS (confidence: medium) (copy-assign two 0x220-stride sub-objects plus trailing fields; returns dest)
// sub_141383fd0: copy-assign two 0x220-stride sub-objects plus trailing fields; returns dest.

namespace {
// Struct_141383fd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141383fd0_a1 {
    unsigned char _pad_0[0x220];
    unsigned char otherText[0x220];        // 220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short unk440;              // 440
    unsigned char unk442;               // 442
    unsigned char _pad_443[0x1];
    unsigned int unk444;  // 444
};
static_assert(sizeof(Struct_141383fd0_a1) == 0x448, "Struct_141383fd0_a1 layout");
}

namespace {
// Struct_141383fd0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141383fd0_a2 {
    unsigned char _pad_0[0x220];
    unsigned char otherText[0x220];        // 220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short unk440;              // 440
    unsigned char unk442;               // 442
    unsigned char _pad_443[0x1];
    unsigned int unk444;  // 444
};
static_assert(sizeof(Struct_141383fd0_a2) == 0x448, "Struct_141383fd0_a2 layout");
}
extern "C" void FixedStringW_FixedStringW_Copy_83ca0(void* dst, void* src);  // 141383ca0

extern "C" void* sub_141383fd0(Struct_141383fd0_a1* dest /* src: GUESS (high) */, Struct_141383fd0_a2* other /* src: GUESS (medium) */) {
    FixedStringW_FixedStringW_Copy_83ca0(dest, other);
    FixedStringW_FixedStringW_Copy_83ca0(&dest->otherText, &other->otherText);
    dest->unk440 = other->unk440;
    dest->unk442 = other->unk442;
    dest->unk444 = other->unk444;
    return dest;
}
