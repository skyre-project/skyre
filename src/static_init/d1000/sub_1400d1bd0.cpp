// name: `dynamic initializer for 'hkbModifierTypeInfo''  // src: LE_MAP (??__EhkbModifierTypeInfo@@YAXXZ, matched by unique string "!hkbModifier")
// sub_1400d1bd0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325f7c0: class name
// "hkbModifier", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae67e0) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d1bd0_r;
extern "C" void* hkbModifier_getVtable(void);  // 140ae67e0
extern "C" void hkbModifier_finishLoadedObject(void);  // 140adf480
extern "C" void sub_140adf4d0(void);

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
extern "C" TypeInfoRec DAT_14325f7c0;

extern "C" void sub_1400d1bd0(void)
{
    Opaque_1400d1bd0_r* r = (Opaque_1400d1bd0_r*)(hkbModifier_getVtable());
    hkbModifierTypeInfo.name = "hkbModifier";
    hkbModifierTypeInfo.scopedName = "!hkbModifier";
    hkbModifierTypeInfo.ctor = hkbModifier_finishLoadedObject;
    hkbModifierTypeInfo.dtor = sub_140adf4d0;
    hkbModifierTypeInfo.result = r;
    hkbModifierTypeInfo.size = 0x50;
}
