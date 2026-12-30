// name: hkaInterleavedUncompressedAnimation::~hkaInterleavedUncompressedAnimation_140bfab20  // src: EXE (destructor, RTTI: sets the vtable of hkaInterleavedUncompressedAnimation first and that of hkaQuantizedAnimation last)
// sub_140bfab20: forwards *a1 to DAT_143270910->vfunc_20 if non-null
#include "types/hkVtableClassRegistry.h"
#include <stdint.h>
#include "global_names.h"

extern "C" void* DAT_143270910;

namespace {
struct Obj_sub_140bfab20 {
    void* __vftable;
};
}
extern "C" void* sub_140bfab20(Obj_sub_140bfab20* instance /* src: GUESS (high) */) {
    void* v = instance->__vftable;
    if (v) {
        void* obj = hkSingleton_hkVtableClassRegistry_s_instance;
        return ((hkVtableClassRegistry*)obj)->getClassFromVirtualInstance(v);
    }
    return nullptr;
}
