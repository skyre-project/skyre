// name: GetNameCString  // src: GUESS (confidence: low) (follows pointer at +0xB8, reads SSO std::string at +0x58 and returns its c_str; owner class unknown)
// sub_140142cb0: returns data pointer of SSO std::string at (*((char**)rcx + 0x17) + 0x58)
#include "types/UI_ScrollingList.h"
#include "msvc_std.h"
#include <stdint.h>
#include "types/UI_Text3.h"

extern "C" const char* sub_140142cb0(UI_ScrollingList* self) {
    msvc::String* str = (msvc::String*)&self->titleText->plainText;
    if (str->capacity >= 0x10)
        return (const char*)str->heapChars;
    return (char*)str;
}
