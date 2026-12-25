// name: ReplaceStringIfDifferent  // src: GUESS (confidence: low) (case-insensitive compares self+0x60 with *a2, frees *a2 via MemoryManager, nulls it, returns equalit)
// Tells whether the object has the given name, without regard to case. The name is passed by value, so this function
// also destroys it.
#include "bs_string_raw.h"

namespace {
struct NamedObject {
    unsigned char _pad_0[0x60];
    const char* name;           // 60
};
}

extern "C" bool sub_14011c580(const NamedObject* self, BSStringRaw* name) {
    const bool equal = name->EqualsNoCase(self->name);
    name->Free();
    return equal;
}
