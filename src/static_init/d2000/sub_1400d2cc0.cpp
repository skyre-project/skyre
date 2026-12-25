// name: `dynamic initializer for 'hkbRegisteredGeneratorTypeInfo''  // src: LE_MAP (??__EhkbRegisteredGeneratorTypeInfo@@YAXXZ, matched by unique string "!hkbRegisteredGenerator")
// sub_1400d2cc0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325d080: class name
// "hkbRegisteredGenerator", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6c70) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d2cc0_r;
extern "C" void* GetGlobal_e6c70(void);  // 140ae6c70
extern "C" void hkbRegisteredGenerator_dtor_dd8f0(void);  // 140add8f0
extern "C" void sub_140add920(void);

namespace {
struct TypeInfoRec {
    const char* name;
    const char* scopedName;
    void (*ctor)(void);
    void (*dtor)(void);
    void* result;
    unsigned long long size;
};
}
extern "C" TypeInfoRec DAT_14325d080;

extern "C" void sub_1400d2cc0(void)
{
    Opaque_1400d2cc0_r* r = (Opaque_1400d2cc0_r*)(GetGlobal_e6c70());
    hkbRegisteredGeneratorTypeInfo.name = "hkbRegisteredGenerator";
    hkbRegisteredGeneratorTypeInfo.scopedName = "!hkbRegisteredGenerator";
    hkbRegisteredGeneratorTypeInfo.ctor = hkbRegisteredGenerator_dtor_dd8f0;
    hkbRegisteredGeneratorTypeInfo.dtor = sub_140add920;
    hkbRegisteredGeneratorTypeInfo.result = r;
    hkbRegisteredGeneratorTypeInfo.size = 0x60;
}
