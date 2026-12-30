// name: Json::StyledWriter::writeIndent  // src: GUESS (confidence: high) (trailing-char check on string at +0x20; conditional newline append, then tail-call assign)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a93630: trailing-char check on string at +0x20; conditional newline append, then tail-call assign

namespace {
// Struct_140a93630_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a93630_a1 {
    unsigned char _pad_0[0x20];
    unsigned long long document;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* documentLength;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    void* indentString;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned long long indentLength;           // 50  src: GUESS (medium)
    unsigned long long indentCapacity;           // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a93630_a1) == 0x60, "Struct_140a93630_a1 layout");
}
typedef unsigned long long u64;
extern "C" void* std_string_add_char(void* p, unsigned char);  // 140113fe0
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530

extern "C" const void** sub_140a93630(Struct_140a93630_a1* self /* src: GUESS (medium) */) {
    const void** result = (const void**)self->documentLength;
    if (result) {
        u64* unk20 = &self->document;
        u64* documentText = unk20;
        if (unk20[3] >= 0x10)
            documentText = (u64*)*unk20;
        char ch = *((char*)result + (u64)documentText - 1);
        if (ch == 0x20)
            return result;
        if (ch != 0xA)
            std_string_add_char(unk20, 0xa);
    }
    void* unk40 = &self->indentString;
    if ((u64)self->indentCapacity >= 0x10)
        unk40 = self->indentString;
    return (const void**)std_string_append_14530(&self->document, (const char*)unk40, self->indentLength);
}
