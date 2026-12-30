// name: Json::StyledStreamWriter::writeWithIndent  // src: GUESS (confidence: high) (conditional string append into a1->[0x18] (flag 0x2 at +0x68), then append a2 string and clear flag)
// sub_140a95590: conditional string append into a1->[0x18] (flag 0x2 at +0x68), then append a2 string and clear flag.

namespace {
// Struct_140a95590_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a95590_a1 {
    unsigned char _pad_0[0x18];
    void* outputStream;                        // 18  src: GUESS (medium)
    unsigned char indentString[0x48];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char styleFlags;                // 68  src: GUESS (medium)
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_140a95590_a1) == 0x70, "Struct_140a95590_a1 layout");
}

namespace {
// Struct_140a95590_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a95590_a2 {
    void* heapBuffer;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a95590_a2) == 0x20, "Struct_140a95590_a2 layout");
}

namespace {
// Struct_140a95590_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a95590_s {
    void* heapBuffer;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a95590_s) == 0x20, "Struct_140a95590_s layout");
}
extern "C" void* std_write_78a60(void* p, unsigned char c);  // 140a78a60
extern "C" void* std_Insert_string(void* dst, void* src, unsigned long long n);  // 140a7a870

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140a95590(Struct_140a95590_a1* passedWriter /* src: GUESS (high) */, Struct_140a95590_a2* passedPiece /* src: GUESS (high) */) {
    Struct_140a95590_a1* writer = passedWriter;
    Struct_140a95590_a2* piece = passedPiece;
    if ((writer->styleFlags & 2) == 0) {
        Struct_140a95590_s* s = (Struct_140a95590_s*)&writer->indentString;
        void* stream = std_write_78a60(writer->outputStream, 0xA);
        unsigned long long n = s->length;
        char* src = (char*)s;
        if (s->capacity >= 0x10)
            src = (char*)s->heapBuffer;
        std_Insert_string(stream, src, n);
    }
    unsigned long long n2 = piece->length;
    char* src2 = (char*)piece;
    if (piece->capacity >= 0x10)
        src2 = (char*)piece->heapBuffer;
    void* result = std_Insert_string(writer->outputStream, src2, n2);
    writer->styleFlags &= 0xFD;
    return result;
}
