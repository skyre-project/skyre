// name: Json::StyledStreamWriter::writeIndent  // src: GUESS (confidence: high) (writes a line end and the indentation string to the stream)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140a935f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a935f0_a1 {
    unsigned char _pad_0[0x18];
    void* document;                        // 18  src: GUESS (low)
    unsigned char commentText[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a935f0_a1) == 0x28, "Struct_140a935f0_a1 layout");
}

namespace {
// Struct_140a935f0_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a935f0_v1 {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a935f0_v1) == 0x20, "Struct_140a935f0_v1 layout");
}
extern "C" void* std_write_78a60(void* p, unsigned char c);  // 140a78a60
extern "C" void* std_Insert_string(void* p, char* s, unsigned long long n);  // 140a7a870

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140a935f0(Struct_140a935f0_a1* self /* src: GUESS (medium) */) {
    Struct_140a935f0_v1* comment = (Struct_140a935f0_v1*)&self->commentText;
    void* stream = std_write_78a60(self->document, 0xA);
    unsigned long long unk10 = comment->length;
    if (comment->capacity >= 0x10)
        comment = (Struct_140a935f0_v1*)comment->next;
    return std_Insert_string(stream, (char*)comment, unk10);
}
