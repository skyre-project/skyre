// name: hkDynamicClassNameRegistry::registerList  // src: HAVOK_SDK (vtable slot 0x8 of hkDynamicClassNameRegistry, declared by hkDynamicClassNameRegistry: void registerList(void* classes))
// sub_140b2e210: for each non-null entry in a null-terminated pointer array, call vtable slot +0x38 on self(entry, 0).
#include "types/hkDynamicClassNameRegistry.h"
extern "C" void sub_140b2e210(hkDynamicClassNameRegistry* a1, void** classes /* name src: FO4_PDB */) {
    void** v2 = classes;
    void* i = *classes;
    while (i) {
        a1->registerClass((hkClass*)i, nullptr);
        i = v2[1];
        ++v2;
    }
}
