// name: hkContainerResourceMap::findObjectByName  // src: HAVOK_SDK (vtable slot 0x0 of hkContainerResourceMap, declared by hkResourceMap: void* findObjectByName(const char* objectName, void* klassOut))
// sub_140b33df0: optional out-param clear, lookup via sub_140ab5ab0(a1+8,a2,0), vcall 0x38 into *a3, tail vcall 0x30.
#include "types/hkContainerResourceMap.h"

extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0

struct Opaque_140b33df0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140b33df0(hkContainerResourceMap* self /* src: GUESS (medium) */, Opaque_140b33df0_a2* objectName /* name src: FO4_PDB */, void** klassOut /* name src: FO4_PDB */) {
    if (klassOut)
        *klassOut = 0;
    void* result = hkCachedHashMap_getWithDefault(&self->resources, objectName, 0);
    void* found = result;
    if (result) {
        if (klassOut)
            *klassOut = (*(void* (**)(void*))(*(char**)result + 0x38))(result);
        return (*(void* (**)(void*))(*(char**)found + 0x30))(found);
    }
    return result;
}
