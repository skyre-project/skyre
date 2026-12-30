// name: NiObjectNET::NameMatches  // src: GUESS (confidence: medium) (reads name pointer at +0x10 NiObjectNET m_pcName, falls back to default, case-insensitive _stricmp a)
// sub_140577b10: case-insensitive name compare against object's +0x10 string (or default); null a2 -> test for null name.
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140577b10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140577b10_self {
    unsigned char _pad_0[0x10];
    void* objName;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140577b10_self) == 0x18, "Struct_140577b10_self layout");
}

extern "C" char DAT_141b58020[];

extern "C" bool sub_140577b10(Struct_140577b10_self* self /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    const char* objName = (const char*)self->objName;  // src: GUESS (medium)
    const char* compareName = str_Empty_19;  // src: GUESS (medium) default when +0x10 is null
    if (objName)
        compareName = objName;
    if (name)
        return _stricmp(compareName, name) == 0;
    return objName == nullptr;  // src: GUESS (low)
}
