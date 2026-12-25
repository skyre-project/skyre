// name: ConstructEmptyListHead  // src: GUESS (confidence: low) (zeroes head at +0, three pointers at +8..+0x18, and flags at +0x24/+0x26; constructor shape only)
// sub_141561cf0 -- constructor: zero the three pointers at +8..+0x18, the byte at +0x26, the head at +0 and the
// 16-bit field at +0x24 (retail store order).

namespace {
// Struct_141561cf0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141561cf0_self {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x4];
    unsigned short unk24;               // 24
    unsigned char unk26;                // 26
    unsigned char _pad_27[0x1];
};
static_assert(sizeof(Struct_141561cf0_self) == 0x28, "Struct_141561cf0_self layout");
}
extern "C" char* sub_141561cf0(Struct_141561cf0_self* self) {
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk26 = 0;
    self->unk00 = 0;
    self->unk24 = 0;
    return (char*)self;
}
