#include "global_names.h"
// name: bnet::Url::AppendPath  // src: GUESS (confidence: high) (path-append on a FixedString<char,0x30> {begin,?,end,len@+0x18,inline buf@+0x20}: no-op when the "locked" flag byte at +0xfc0 is set or the source is null/empty)
// sub_1413e5f70 -- path-append on a FixedString<char,0x30> {begin,?,end,len@+0x18,inline buf@+0x20}:
// no-op when the "locked" flag byte at +0xfc0 is set or the source is null/empty; otherwise make sure the
// existing path ends in '/' (append "/" via sub_1413e5ca0 if not) and append the source (sub_1413e5e30).

namespace {
// Struct_1413e5f70_self: a record only this function uses, as far as it is known; src: SHAPE (the class is Url, field names from there)
struct Struct_1413e5f70_self {
    char* text;  // 00
    unsigned char _pad_8[0x8];
    char* bufferEnd;                        // 10  src: GUESS (medium)
    long long length;                    // 18  src: GUESS (low)
    unsigned char inlineBuffer[0xFA0];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char hasParameters;                        // FC0  src: GUESS (low)
    unsigned char _pad_FC1[0x7];
};
static_assert(sizeof(Struct_1413e5f70_self) == 0xFC8, "Struct_1413e5f70_self layout");
}
extern "C" void FixedString_Append_e5ca0(void*, const char*, int);  // 1413e5ca0
extern "C" void AppendEscaped_e5e30(void*, const char*);  // 1413e5e30
extern "C" char DAT_14190b1c0[];  // "/"

extern "C" void sub_1413e5f70(Struct_1413e5f70_self* self, const char* s) {
    if (self->hasParameters != 0)
        return;
    if (s == 0)
        return;
    if (*s == 0)
        return;
    long long len = self->length;
    if (len != 0) {
        char* p = self->text;
        if (self->bufferEnd == p)
            p = (char*)&self->inlineBuffer;
        if (p[len - 1] == '/')
            goto append;
    }
    FixedString_Append_e5ca0(self, str_Slash, 1);
append:
    AppendEscaped_e5e30(self, s);
}
