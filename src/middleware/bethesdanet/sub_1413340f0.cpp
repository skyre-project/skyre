// name: FixedString::FixedString_Copy_1413340f0  // src: GUESS (confidence: medium) (clears the string and appends the text of another)

namespace {
// Struct_1413340f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413340f0_self {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char text;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0xC7];
    unsigned char otherString[0x8];  // D8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413340f0_self) == 0xE0, "Struct_1413340f0_self layout");
}

namespace {
// Struct_1413340f0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413340f0_src {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char text[0xD0];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long otherLength;           // E0  src: GUESS (medium)
    unsigned char otherText[0x8];           // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413340f0_src) == 0xF0, "Struct_1413340f0_src layout");
}
extern "C" void FixedString_Append_5a110(void* self, const void* src, unsigned long long len);  // 14125a110

extern "C" void* sub_1413340f0(void* dest /* src: GUESS (medium) */, Struct_1413340f0_src* src) {
    Struct_1413340f0_self* self = (Struct_1413340f0_self*)dest;
    self->length = 0;
    self->text = 0;
    FixedString_Append_5a110(self, &src->text, src->length);
    *(unsigned long long*)((char*)&self->otherString + 0x8) = 0;
    *(unsigned char*)((char*)&self->otherString + 0x10) = 0;
    FixedString_Append_5a110(&self->otherString, &src->otherText, src->otherLength);
    return dest;
}
