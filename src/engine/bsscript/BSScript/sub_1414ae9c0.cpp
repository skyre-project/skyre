// name: BSScript_StringArray_DestroyEntries  // src: GUESS (confidence: medium) (loops count times over 16-byte entries releasing each BSFixedString from first index)
#include "skd_ints.h"
// sub_1414ae9c0 -- string-entry array: destroy (release the lazy BSFixedString of) count entries from index first.

namespace {
// Struct_1414ae9c0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ae9c0_entries {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ae9c0_entries) == 0x10, "Struct_1414ae9c0_entries layout");
}
extern "C" void BSFixedString_Release(void* fs);  // 140eb1100: BSFixedString::Release

extern "C" void sub_1414ae9c0(Struct_1414ae9c0_entries* entries /* src: GUESS (medium) */, unsigned first, unsigned count) {
    if (count) {
        char* entry = (char*)entries->entries + ((unsigned long long)first << 4) + 8;  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (high)
        do {
            BSFixedString_Release(entry);  // release the string held by this entry
            entry += 0x10;
            --remaining;
        } while (remaining);
    }
}
