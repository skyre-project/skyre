// name: getExactClass  // src: FO4_PDB (order: between 140c599f0 and 140c59c40; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 112, here 112)
// The real class of an object: for a class with virtual functions the registry knows it from the vtable. Null without a registry.
#include "types/hkVtableClassRegistry.h"

struct hkClass;

extern "C" bool* hkClass_hasVtable(const hkClass* self, bool* result);  // 140ab1cd0: hkClass::hasVtable

extern "C" hkClass* sub_140c59bd0(void* object, hkClass* declaredClass, hkVtableClassRegistry* registry) {
    bool hasVtable;
    if (!*hkClass_hasVtable(declaredClass, &hasVtable)) return declaredClass;
    return registry ? registry->getClassFromVirtualInstance(object) : nullptr;
}
