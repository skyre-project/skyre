// name: hkSerializeDeprecated::loadOldPackfile  // src: HAVOK_SDK (vtable slot 0x5 of hkSerializeDeprecated, declared by hkSerializeDeprecated: hkResource* loadOldPackfile(hkStreamReader* sr, hkSerializeUtil__FormatDetails* details, hkSerializeUtil__ErrorDetails* errorOut))
#include "types/hkStreamReader.h"
#include "types/hkSerializeDeprecated.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140c79190_errorOut: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c79190_errorOut {
    unsigned char _pad_0[0x8];
    unsigned char message[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c79190_errorOut) == 0x10, "Struct_140c79190_errorOut layout");
}

extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a, void*);  // 140aa77f0
extern "C" char DAT_141a198d0[];

// Stores 7 into a4 and reports the unlinked packfile-versioning message via sub_140aa77f0; returns 0.
struct Opaque_140c79190_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140c79190(hkSerializeDeprecated* a1, hkStreamReader* sr /* name src: FO4_PDB */ /* src: LE_MAP */, Opaque_140c79190_a3* details /* name src: FO4_PDB */, Struct_140c79190_errorOut* errorOut /* name src: FO4_PDB */) {
    if (errorOut) {
        *(int*)errorOut = 7;
        hkStringPtr_ctor_a77f0(errorOut->message, str_PackfileVersioningSupportIsNotLinked, details);
    }
    return 0;
}
