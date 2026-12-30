// name: bnet::ServerAddress::operator=_141384500  // src: GUESS (confidence: medium) (copy-assign (this=a1, src=a2): copy two sub-objects via bnet::FixedString::operator=, then copy fields at 0x440/0x442/0x444; returns this)
// sub_141384500: copy-assign (this=a1, src=a2): copy two sub-objects via sub_141384270, then copy fields at 0x440/0x442/0x444; returns this.

namespace {
// Struct_141384500_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141384500_a1 {
    unsigned char _pad_0[0x220];
    unsigned char otherText[0x220];        // 220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short unk440;              // 440
    unsigned char unk442;               // 442
    unsigned char _pad_443[0x1];
    unsigned int unk444;  // 444
};
static_assert(sizeof(Struct_141384500_a1) == 0x448, "Struct_141384500_a1 layout");
}

namespace {
// Struct_141384500_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141384500_a2 {
    unsigned char _pad_0[0x220];
    unsigned char otherText[0x220];        // 220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short unk440;              // 440
    unsigned char unk442;               // 442
    unsigned char _pad_443[0x1];
    unsigned int unk444;  // 444
};
static_assert(sizeof(Struct_141384500_a2) == 0x448, "Struct_141384500_a2 layout");
}
extern "C" void bnet_FixedString_assign_84270(void* dst, void* src);  // 141384270

extern "C" void* sub_141384500(Struct_141384500_a1* dest /* src: GUESS (high) */, Struct_141384500_a2* other /* src: GUESS (medium) */) {
    bnet_FixedString_assign_84270(dest, other);
    bnet_FixedString_assign_84270(&dest->otherText, &other->otherText);
    dest->unk440 = other->unk440;
    dest->unk442 = other->unk442;
    dest->unk444 = other->unk444;
    return dest;
}
