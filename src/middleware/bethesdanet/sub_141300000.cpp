// name: FixedString::FixedString_Format_141300000  // src: GUESS (confidence: medium) (clears the string and stores the formatted text)
// sub_141300000: init 0x21-byte object (zero fields, copy +0 to +8), call sub_141301390(obj, "%ld", a2), return obj.

namespace {
// Struct_141300000_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141300000_p {
    void* begin;                        // 00  src: GUESS (medium)
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
    void* length;                        // 18  src: GUESS (medium)
    unsigned char inlineText;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141300000_p) == 0x28, "Struct_141300000_p layout");
}
extern "C" void bnet_impl_detail_FixedString_format(void*, const char*, int, void*);  // 141301390

extern "C" void* sub_141300000(void* self, int number /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, void* formatArgs /* src: GUESS (medium) */) {
    Struct_141300000_p* p = (Struct_141300000_p*)self;
    try {
        p->begin = 0;
        p->end = 0;
        p->capacityEnd = 0;
        p->length = 0;
        p->inlineText = 0;
        p->end = p->begin;
        bnet_impl_detail_FixedString_format(self, "%ld", number, formatArgs);
    } catch (...) {
        throw;
    }
    return self;
}
