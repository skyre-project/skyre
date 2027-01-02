// name: GetCString  // src: GUESS (confidence: low) (follows a pointer at +0x70, reads a std::string at +0x58 and returns its SSO-or-heap data pointer, i)
// sub_1416007b0: returns data pointer of SSO string at *(this + 0x70) + 0x58
#include "types/LoadOrderEntry.h"
#include "msvc_std.h"
#include <stdint.h>
#include "types/UI_Text3.h"

extern "C" const char* sub_1416007b0(LoadOrderEntry* entry /* src: GUESS (medium) */) {
    msvc::String* s = (msvc::String*)&entry->descriptionText->plainText;
    if (s->capacity >= 0x10)
        return (const char*)s->heapChars;
    return (char*)s;
}
