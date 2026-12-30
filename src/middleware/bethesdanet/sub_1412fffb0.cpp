// name: FixedString::FixedString_Format_1412fffb0  // src: GUESS (confidence: medium) (clears the string and stores the formatted text)
// sub_1412fffb0: zero-init a 0x21-byte object, then format-call sub_141301390(self, "%u", a2); returns self.

namespace {
// Struct_1412fffb0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fffb0_p {
    void* begin;                        // 00  src: GUESS (medium)
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
    void* length;                        // 18  src: GUESS (medium)
    char inlineText;                         // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1412fffb0_p) == 0x28, "Struct_1412fffb0_p layout");
}
extern "C" void bnet_impl_detail_FixedString_format(void*, const char*, int, void*);  // 141301390

extern "C" void* sub_1412fffb0(void* self, int number /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, void* formatArgs /* src: GUESS (medium) */) {
    Struct_1412fffb0_p* p = (Struct_1412fffb0_p*)self;
    p->begin = 0;
    p->end = 0;
    p->capacityEnd = 0;
    p->length = 0;
    p->inlineText = 0;
    p->end = p->begin;
    try {
        bnet_impl_detail_FixedString_format(self, "%u", number, formatArgs);
    } catch (...) {
        throw;
    }
    return self;
}
