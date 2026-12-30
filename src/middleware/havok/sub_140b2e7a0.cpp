// name: hkBuiltinTypeRegistry::addType  // src: HAVOK_SDK (vtable slot 0x6 of hkBuiltinTypeRegistry, declared by hkBuiltinTypeRegistry: void addType(hkTypeInfo* info, hkClass* klass))
// sub_140b2e7a0: dispatches through global service objects keyed by a3; returns helper result or virtual call result
#include "types/hkBuiltinTypeRegistry.h"
#include "types/hkTypeInfo.h"
#include "global_names.h"
extern "C" void* DAT_143270918;
extern "C" void* DAT_143270908;
extern "C" void* DAT_143270910;
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" int hkClass_getNumInterfaces(char* a);  // 140ab17b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140b2e7a0(hkBuiltinTypeRegistry* a1, hkTypeInfo* info /* name src: FO4_PDB */, char* klass /* name src: FO4_PDB */) {
    char* self = (char*)hkSingleton_hkDefaultClassNameRegistry_s_instance;
    char* vt = *(char**)self;
    unsigned long long nameKey = hkClass_getName(klass);
    (*(void (**)(void*, char*, unsigned long long))(vt + 0x38))(self, klass, nameKey);
    (*(void (**)(void*, char*))(*(char**)hkSingleton_hkTypeInfoRegistry_s_instance + 0x18))(hkSingleton_hkTypeInfoRegistry_s_instance, (char*)info);
    int r = hkClass_getNumInterfaces(klass);
    if (r > 0)
        return (*(long long (**)(void*, char*, char*))(*(char**)hkSingleton_hkVtableClassRegistry_s_instance + 0x18))(hkSingleton_hkVtableClassRegistry_s_instance, (char*)info->vtable, klass);
    return r;
}
