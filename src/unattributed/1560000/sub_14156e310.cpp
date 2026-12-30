// name: BSString::AssignFromCString  // src: GUESS (confidence: medium) (duplicates input C string into *out, stores length in header at str-8, then calls a follow-up helper)
// Stores a string from sub_14156e4f0 into *out, writes its length at data-8, then calls sub_14156ca50.
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_14156e310_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156e310_a3 {
    void* text;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14156e310_a3) == 0x8, "Struct_14156e310_a3 layout");
}

// Opaque_14156e310_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14156e310_input;

extern "C" void* NiString_AllocateAndCopy(void* a);  // 14156e4f0
extern "C" void NiString_Concatenate_6ca50(void* a, void* b);  // 14156ca50

extern "C" char** sub_14156e310(char** out /* src: GUESS (medium) */, Opaque_14156e310_input* input /* src: GUESS (low) */, Struct_14156e310_a3* suffixHolder /* src: GUESS (low) */) {
    try {
        char* str = (char*)NiString_AllocateAndCopy(input);  // src: GUESS (medium)
        *out = str;
        if (str) {
            // Length is computed by scanning for the NUL terminator.
            u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (high)
            do {
                ++len;
            } while (str[len]);
            *(unsigned long long*)(str - 8) = len;
        }
        NiString_Concatenate_6ca50(out, suffixHolder->text);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return out;  // src: GUESS (low)
}
