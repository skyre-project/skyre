// name: Json::StyledWriter::writeWithIndent  // src: GUESS (confidence: high) (writes the indentation, then appends the text to the document)
#include <stdint.h>

namespace {
// Struct_140a95610_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a95610_self {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;  // 20
};
static_assert(sizeof(Struct_140a95610_self) == 0x28, "Struct_140a95610_self layout");
}

typedef uint64_t u64;

extern "C" void Json_StyledWriter_writeIndent(void* self);  // 140a93630
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530

// Calls sub_140a93630(self), then forwards self+0x20 with the string buffer (inline or heap) and its length to sub_140114530.
extern "C" u64* sub_140a95610(Struct_140a95610_self* self, u64* s) {
    Json_StyledWriter_writeIndent(self);
    const char* p = (const char*)s;
    if (s[3] >= 0x10)
        p = (const char*)*s;
    return std_string_append_14530(&self->unk20, p, s[2]);
}
