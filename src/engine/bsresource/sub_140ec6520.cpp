// name: BSResource::EntryDB::GetFullPath  // src: GUESS (confidence: medium) (concatenates dir, "\\", and name from a 16-byte table entry; empty output when table unset)
// sub_140ec6520 -- build "<dir>\<name>" for table entry `idx` (16-byte {dir,name} records at this+0x30)
// into the caller's buffer (0x103 chars); empty string when the table (this+0x48) is unset.
#include <string.h>

namespace {
// Struct_140ec6520_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec6520_self {
    unsigned char _pad_0[0x30];
    void* names;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_140ec6520_self) == 0x50, "Struct_140ec6520_self layout");
}
extern "C" char* sub_140ec6520(Struct_140ec6520_self* self, char* out /* src: GUESS (high) */, unsigned idx /* src: GUESS (high) */) {
    if (self->unk48) {
        const char** entry = (const char**)((char*)self->names + ((unsigned long long)idx << 4));  // src: GUESS (medium)
        strcpy_s(out, 0x103, entry[0]);
        strcat_s(out, 0x103, "\\");
        strcat_s(out, 0x103, entry[1]);
        return out;
    }
    *out = 0;
    return out;
}
