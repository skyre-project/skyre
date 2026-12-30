// name: hkDynamicClassNameRegistry::registerList  // src: HAVOK_SDK (vtable slot 0x8 of hkDynamicClassNameRegistry, declared by hkDynamicClassNameRegistry: void registerList(void* classes))
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b2e210: for each non-null entry in a null-terminated pointer array, call vtable slot +0x38 on self(entry, 0).
#include "types/hkDynamicClassNameRegistry.h"
extern "C" void sub_140b2e210(hkDynamicClassNameRegistry* self /* src: GUESS (high) */, void** classes /* name src: FO4_PDB */) {
    void** cursor = classes;
    void* i = *classes;
    while (i) {
        self->registerClass((hkClass*)i, nullptr);
        i = cursor[1];
        ++cursor;
    }
}
