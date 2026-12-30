// name: hkDynamicClassNameRegistry::registerClass  // src: HAVOK_SDK (vtable slot 0x7 of hkDynamicClassNameRegistry, declared by hkDynamicClassNameRegistry: void registerClass(hkClass* klass, const char* name))
// Table insert wrapper: resolves key from a3 (or a2 via sub_140ab16c0 when a3 is null) and tail-calls sub_140ab5b10 on this+0x18.
#include "types/hkDynamicClassNameRegistry.h"
#include "types/hkClass.h"

struct Tab140ab5b10;
extern "C" unsigned long long hkClass_getName(void* a);  // 140ab16c0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140b2e1d0(hkDynamicClassNameRegistry* self, hkClass* klass /* src: FO4_PDB */ /* name src: FO4_PDB */, unsigned long long name /* name src: FO4_PDB */) {
    unsigned long long nameKey = name;
    if (!name)
        nameKey = hkClass_getName(klass);
    hkCachedHashMap_insert_b5b10((Tab140ab5b10*)&self->map, (const char*)nameKey, klass);
}
