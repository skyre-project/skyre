// name: FixedString::FixedString_Format_141300000  // src: GUESS (confidence: medium) (clears the string and stores the formatted text)
// sub_141300000: init 0x21-byte object (zero fields, copy +0 to +8), call sub_141301390(obj, "%ld", a2), return obj.

namespace {
// Struct_141300000_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141300000_p {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141300000_p) == 0x28, "Struct_141300000_p layout");
}
extern "C" void bnet_impl_detail_FixedString_format(void*, const char*, int, void*);  // 141301390

extern "C" void* sub_141300000(void* self, int number /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, void* formatArgs /* src: GUESS (medium) */) {
    Struct_141300000_p* p = (Struct_141300000_p*)self;
    try {
        p->unk00 = 0;
        p->unk08 = 0;
        p->unk10 = 0;
        p->unk18 = 0;
        p->unk20 = 0;
        p->unk08 = p->unk00;
        bnet_impl_detail_FixedString_format(self, "%ld", number, formatArgs);
    } catch (...) {
        throw;
    }
    return self;
}
