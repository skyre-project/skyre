// name: CopyNameIfPresent  // src: GUESS (confidence: low) (reads string at self+0x180, falls back to default, copies into target+8 only when non-empty)
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14159afa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159afa0_self {
    unsigned char _pad_0[0x180];
    void* name;  // 180  src: GUESS (low)
};
static_assert(sizeof(Struct_14159afa0_self) == 0x188, "Struct_14159afa0_self layout");
}

extern "C" bool BSString_Assign_9ebc0(void* self, const char* src, unsigned int want);  // 14019ebc0
extern "C" char DAT_141b58020[];

extern "C" char sub_14159afa0(Struct_14159afa0_self* self /* src: GUESS (high) */, char* target /* src: GUESS (medium) */) {
    const char* name = (const char*)self->name;  // stored string pointer, may be null (src: GUESS (low))
    const char* str = name ? name : str_Empty_19;  // fall back to default string (src: GUESS (low))
    size_t len = -1;  // src: GUESS (low)
    do { ++len; } while (str[len]);
    if (len) {
        const char* text = name ? name : str_Empty_19;  // reloaded for the call (src: GUESS (low))
        BSString_Assign_9ebc0(target + 8, text, 0);  // BSString::Assign into target+8 (src: GUESS (low))
        return 1;
    }
    return 0;
}
