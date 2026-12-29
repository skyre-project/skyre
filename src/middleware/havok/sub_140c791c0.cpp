// name: hkSerializeDeprecated::loadOldPackfileOnHeap  // src: HAVOK_SDK (vtable slot 0x6 of hkSerializeDeprecated, declared by hkSerializeDeprecated: hkObjectResource* loadOldPackfileOnHeap(hkStreamReader* sr, hkSerializeUtil__FormatDetails* details, hkSerializeUtil__ErrorDetails* errorOut))
// sub_140c791c0: if a4 non-null, store 7 and report the unlinked packfile-versioning feature via sub_140aa77f0; returns 0.
#include "types/hkObjectResource.h"
#include "types/hkStreamReader.h"
#include "types/hkSerializeDeprecated.h"
#include "global_names.h"
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a, void*);  // 140aa77f0
extern "C" char DAT_141a198d0[];

struct Opaque_140c791c0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkObjectResource* /* src: FO4_PDB */ sub_140c791c0(hkSerializeDeprecated* a1, hkStreamReader* sr /* name src: FO4_PDB */ /* src: LE_MAP */, Opaque_140c791c0_a3* details /* name src: FO4_PDB */, int* errorOut /* name src: FO4_PDB */) {
    if (errorOut) {
        *errorOut = 7;
        hkStringPtr_ctor_a77f0(errorOut + 2, str_PackfileVersioningSupportIsNotLinked, details);
    }
    return nullptr;
}
