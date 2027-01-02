// name: SetNameWithUpperCopy  // src: GUESS (confidence: low) (copies source string into +0x58, uppercases it into +0x78 when flag +0xe0 set, clears owned object a)
#include "msvc_std.h"

namespace {
// Struct_1415f4a80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f4a80_self {
    unsigned char _pad_0[0x58];
    unsigned char text[0x20];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char upperText[0x60];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* cachedLayout;                        // D8  src: GUESS (low)
    unsigned char isUpperCase;                // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_1415f4a80_self) == 0xE8, "Struct_1415f4a80_self layout");
}

// Opaque_1415f4a80_owned: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f4a80_owned;

extern "C" unsigned long long* std_string_append_14530(void* self, const char* ptr, unsigned long long count);  // 140114530
extern "C" void BSStringUtil_ToUpperUTF8(void* src, void* dst);  // 1415c09f0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

// Clears owned object at +0xd8, assigns string at +0x58 from source string, and finalizes if flag at +0xe0 is set.
extern "C" void sub_1415f4a80(Struct_1415f4a80_self* self /* src: GUESS (high) */, msvc::String* src /* src: GUESS (high) */) {
    Opaque_1415f4a80_owned* owned = (Opaque_1415f4a80_owned*)self->cachedLayout;  // src: GUESS (medium)
    if (owned)
        GRefCountNTSImpl_Release(owned);
    self->cachedLayout = 0;
    const char* chars = (char*)src;  // src: GUESS (medium)
    // Strings with capacity >= 0x10 keep their data behind a pointer (SSO threshold).
    if (src->capacity >= 0x10)
        chars = (const char*)src->heapChars;
    unsigned long long len = src->size;  // src: GUESS (medium)
    std_string_append_14530(&self->text, chars, len);
    if (self->isUpperCase)
        BSStringUtil_ToUpperUTF8(&self->text, &self->upperText);
}
