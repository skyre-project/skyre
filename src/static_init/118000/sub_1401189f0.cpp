// name: CompareNameAndReleaseString  // src: GUESS (confidence: low) (stricmp of a1+0x80 string vs *a2, frees *a2 via MemoryManager, nulls it, returns match)
// Tells whether the object has the given name, without regard to case. The name is passed by value, so this function
// also destroys it.
#include "bs_string_raw.h"

namespace {
struct NamedObject {
    unsigned char _pad_0[0x80];
    const char* name;           // 80
};
}

extern "C" bool sub_1401189f0(const NamedObject* self, BSStringRaw* name) {
    const bool equal = name->EqualsNoCase(self->name);
    name->Free();
    return equal;
}
