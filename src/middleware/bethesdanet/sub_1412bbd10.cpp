// name: bnet::CallbackParams::CallbackParams_Copy  // src: GUESS (confidence: medium) (copy-construct record at +0..+0x658 from other, returns self)
// sub_1412bbd10: copy-construct record at +0..+0x658 from other, returns self

namespace {
// Struct_1412bbd10_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bbd10_other {
    long long unk00;                    // 00
    unsigned char unk08[0x218];         // 08  src: SHAPE (embedded object: address only)
    long long unk220;                   // 220
    unsigned int unk228;                // 228
    unsigned int unk22C;                // 22C
    unsigned char unk230[0x210];        // 230  src: SHAPE (embedded object: address only)
    unsigned char unk440[0x210];        // 440  src: SHAPE (embedded object: address only)
    long long unk650;                   // 650
};
static_assert(sizeof(Struct_1412bbd10_other) == 0x658, "Struct_1412bbd10_other layout");
}

namespace {
// Struct_1412bbd10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bbd10_self {
    long long unk00;                    // 00
    unsigned char unk08[0x218];         // 08  src: SHAPE (embedded object: address only)
    long long unk220;                   // 220
    unsigned int unk228;                // 228
    unsigned int unk22C;                // 22C
    unsigned char unk230[0x210];        // 230  src: SHAPE (embedded object: address only)
    unsigned char unk440[0x210];        // 440  src: SHAPE (embedded object: address only)
    long long unk650;                   // 650
};
static_assert(sizeof(Struct_1412bbd10_self) == 0x658, "Struct_1412bbd10_self layout");
}
extern "C" void FixedString_FixedString_Move_8b220(char* self, char* other);  // 14128b220
extern "C" char* FixedString_511_FixedString_Move(char* self, char* other);  // 1412811d0

extern "C" char* sub_1412bbd10(Struct_1412bbd10_self* self, Struct_1412bbd10_other* other) {
    self->unk00 = other->unk00;
    FixedString_FixedString_Move_8b220((char*)&self->unk08, (char*)&other->unk08);
    self->unk220 = other->unk220;
    self->unk228 = other->unk228;
    self->unk22C = other->unk22C;
    FixedString_511_FixedString_Move((char*)&self->unk230, (char*)&other->unk230);
    FixedString_511_FixedString_Move((char*)&self->unk440, (char*)&other->unk440);
    self->unk650 = other->unk650;
    return (char*)self;
}
