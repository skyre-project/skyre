// name: Json::StyledStreamWriter::writeWithIndent  // src: GUESS (confidence: high) (conditional string append into a1->[0x18] (flag 0x2 at +0x68), then append a2 string and clear flag)
// sub_140a95590: conditional string append into a1->[0x18] (flag 0x2 at +0x68), then append a2 string and clear flag.
#include "msvc_std.h"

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

extern "C" void* std_write_78a60(void* p, unsigned char c);  // 140a78a60
extern "C" void* std_Insert_string(void* dst, void* src, unsigned long long n);  // 140a7a870

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140a95590(Struct_140a95590_a1* passedWriter /* src: GUESS (high) */, msvc::String* passedPiece /* src: GUESS (high) */) {
    Struct_140a95590_a1* writer = passedWriter;
    msvc::String* piece = passedPiece;
    if ((writer->styleFlags & 2) == 0) {
        msvc::String* s = (msvc::String*)&writer->indentString;
        void* stream = std_write_78a60(writer->outputStream, 0xA);
        unsigned long long n = s->size;
        char* src = (char*)s;
        if (s->capacity >= 0x10)
            src = (char*)s->heapChars;
        std_Insert_string(stream, src, n);
    }
    unsigned long long n2 = piece->size;
    char* src2 = (char*)piece;
    if (piece->capacity >= 0x10)
        src2 = (char*)piece->heapChars;
    void* result = std_Insert_string(writer->outputStream, src2, n2);
    writer->styleFlags &= 0xFD;
    return result;
}
