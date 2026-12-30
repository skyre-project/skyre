// name: bnet::ServiceRecord::ServiceRecord_Copy  // src: GUESS (confidence: low) (copy-construct a {u32, u64, buffer-ptr+len} record at a1 from a2, then call FixedString::Append on the embedded buffer at a1+0x10)
// sub_141344970: copy-construct a {u32, u64, buffer-ptr+len} record at a1 from a2, then call sub_141347460 on the embedded buffer at a1+0x10.

namespace {
// Struct_141344970_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141344970_a1 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned char text[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long textLength;           // 18  src: GUESS (medium)
    unsigned char inlineText[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141344970_a1) == 0x28, "Struct_141344970_a1 layout");
}

namespace {
// Struct_141344970_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141344970_a2 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long textLength;           // 18  src: GUESS (medium)
    unsigned char inlineText[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141344970_a2) == 0x28, "Struct_141344970_a2 layout");
}
extern "C" void FixedString_Append_47460(void* self, void* src, unsigned long long n);  // 141347460

extern "C" void* sub_141344970(Struct_141344970_a1* dest /* src: GUESS (medium) */, Struct_141344970_a2* source /* src: GUESS (medium) */) {
    dest->unk00 = source->unk00;
    dest->unk08 = source->unk08;
    dest->textLength = 0;
    *(char*)&dest->inlineText = 0;
    FixedString_Append_47460(&dest->text, &source->inlineText, source->textLength);
    return dest;
}
