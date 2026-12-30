// name: GetCString  // src: GUESS (confidence: low) (follows a pointer at +0x70, reads a std::string at +0x58 and returns its SSO-or-heap data pointer, i)
// sub_1416007b0: returns data pointer of SSO string at *(this + 0x70) + 0x58
#include "types/LoadOrderEntry.h"
#include <stdint.h>
#include "types/UI_Text3.h"

namespace {
struct Struct_1416007b0_s;
}

namespace {
// Struct_1416007b0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1416007b0_s {
    Struct_1416007b0_s* unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_1416007b0_s) == 0x20, "Struct_1416007b0_s layout");
}

extern "C" const char* sub_1416007b0(LoadOrderEntry* entry /* src: GUESS (medium) */) {
    Struct_1416007b0_s* s = (Struct_1416007b0_s*)&entry->descriptionText->plainText;
    if (s->unk18 >= 0x10)
        return (const char*)s->unk00;
    return (char*)s;
}
