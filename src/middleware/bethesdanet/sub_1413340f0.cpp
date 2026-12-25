// name: FixedString::FixedString_Copy_1413340f0  // src: GUESS (confidence: medium) (clears the string and appends the text of another)

namespace {
// Struct_1413340f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413340f0_self {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0xC7];
    unsigned char unkD8[0x8];  // D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413340f0_self) == 0xE0, "Struct_1413340f0_self layout");
}

namespace {
// Struct_1413340f0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413340f0_src {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10[0xD0];          // 10  src: SHAPE (embedded object: address only)
    unsigned long long unkE0;           // E0
    unsigned char unkE8[0x8];           // E8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413340f0_src) == 0xF0, "Struct_1413340f0_src layout");
}
extern "C" void FixedString_Append_5a110(void* self, const void* src, unsigned long long len);  // 14125a110

extern "C" void* sub_1413340f0(void* dest /* src: GUESS (medium) */, Struct_1413340f0_src* src) {
    Struct_1413340f0_self* self = (Struct_1413340f0_self*)dest;
    self->unk08 = 0;
    self->unk10 = 0;
    FixedString_Append_5a110(self, &src->unk10, src->unk08);
    *(unsigned long long*)((char*)&self->unkD8 + 0x8) = 0;
    *(unsigned char*)((char*)&self->unkD8 + 0x10) = 0;
    FixedString_Append_5a110(&self->unkD8, &src->unkE8, src->unkE0);
    return dest;
}
