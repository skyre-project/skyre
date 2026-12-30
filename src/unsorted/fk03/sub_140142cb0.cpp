// name: GetNameCString  // src: GUESS (confidence: low) (follows pointer at +0xB8, reads SSO std::string at +0x58 and returns its c_str; owner class unknown)
// sub_140142cb0: returns data pointer of SSO std::string at (*((char**)rcx + 0x17) + 0x58)
#include "types/UI_ScrollingList.h"
#include <stdint.h>
#include "types/UI_Text3.h"

namespace {
struct Struct_140142cb0_str;
}

namespace {
// Struct_140142cb0_str: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140142cb0_str {
    Struct_140142cb0_str* unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140142cb0_str) == 0x20, "Struct_140142cb0_str layout");
}

extern "C" const char* sub_140142cb0(UI_ScrollingList* self) {
    Struct_140142cb0_str* str = (Struct_140142cb0_str*)&self->titleText->plainText;
    if (str->capacity >= 0x10)
        return (const char*)str->unk00;
    return (char*)str;
}
