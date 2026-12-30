// name: Json::StyledWriter::writeCommentBeforeValue  // src: GUESS (confidence: high) (jsoncpp CommentStyle writer helper: emits a newline + indentation, then the comment text)
// sub_140a93320: jsoncpp CommentStyle writer helper: emits a newline + indentation, then the comment text
// (a2->+0x10 -> {const char* text}) character by character into the document string at this+0x20,
// re-indenting after every embedded "\n" that is followed by '/', and finishes with a newline.
#include <string>

namespace {
// Struct_140a93320_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a93320_a2 {
    unsigned char _pad_0[0x10];
    void* comments;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a93320_a2) == 0x18, "Struct_140a93320_a2 layout");
}

namespace {
struct Writer {
    char pad[0x20];
    std::string doc;
};
}
extern "C" void Json_StyledWriter_writeIndent(Writer* self);  // 140a93630: writeIndent

extern "C" void sub_140a93320(Writer* self /* src: GUESS (medium) */, Struct_140a93320_a2* comment /* src: GUESS (medium) */) {
    const char** holder = (const char**)comment->comments;
    if (holder && *holder) {
        self->doc += "\n";
        Json_StyledWriter_writeIndent(self);
        std::string text(*holder);
        const char* it = text.data();
        for (;;) {
            if (it == text.data() + text.size())
                break;
            self->doc += *it;
            if (*it == '\n' && it != text.data() + text.size() && it[1] == '/')
                Json_StyledWriter_writeIndent(self);
            ++it;
        }
        self->doc += "\n";
    }
}
