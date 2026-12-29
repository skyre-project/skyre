// name: MarketplaceItem::HasID  // src: GUESS (confidence: medium) (compares the string at +0x80 with a by-value ID ignoring case; callers pass the shown marketplace item)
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
