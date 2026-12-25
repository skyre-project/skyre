// name: Json::StyledStreamWriter::writeCommentAfterValueOnSameLine  // src: FO4_PDB (Json::StyledStreamWriter; write, sub_140a91640, calls it last)
// Writes the comments of a value that stand after it, on its line and below.
#include <string.h>
#include "jsoncpp_value.h"

struct ostream;  // std::ostream

extern "C" ostream* std_write_78a60(ostream* stream, char c);  // 140a78a60: operator<<
extern "C" ostream* std_Insert_string(ostream* stream, const char* text, size_t length);  // 140a7a870: std::_Insert_string

namespace {
struct Text : msvc::String {
    __forceinline explicit Text(const char* text) {
        size = 0;
        capacity = 15;
        inlineChars[0] = 0;
        std_string_assign_0d1b0(this, text, strlen(text));
    }
    __forceinline ~Text() { Tidy(); }
};
struct Writer {  // Json::StyledStreamWriter  src: SHAPE
    unsigned char _pad_0[0x18];
    ostream* document;                  // 18
    msvc::String indentString;          // 20
    unsigned char _pad_40[0x28];
    bool addChildValues : 1;  // 68
    bool indented : 1;
};
static_assert(offsetof(Writer, indentString) == 0x20, "StyledStreamWriter prefix layout");

enum CommentPlacement { kCommentBefore,
                        kCommentAfterOnSameLine,
                        kCommentAfter };

__forceinline bool HasComment(const Json::Value* value, CommentPlacement placement) { return value->comments && value->comments[placement].comment; }
__forceinline const char* GetComment(const Json::Value* value, CommentPlacement placement) {
    return HasComment(value, placement) ? value->comments[placement].comment : "";
}
__forceinline ostream* Write(ostream* stream, const msvc::String& text) { return std_Insert_string(stream, text.Data(), text.size); }
}

extern "C" void sub_140a929c0(Writer* self, const Json::Value* root) {
    if (HasComment(root, kCommentAfterOnSameLine)) {
        const Text comment(root->comments[kCommentAfterOnSameLine].comment);
        Write(std_write_78a60(self->document, ' '), comment);
    }
    if (HasComment(root, kCommentAfter)) {
        Write(std_write_78a60(self->document, '\n'), self->indentString);
        const Text comment(GetComment(root, kCommentAfter));
        Write(self->document, comment);
    }
    self->indented = false;
}
