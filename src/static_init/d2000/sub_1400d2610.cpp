// name: `dynamic initializer for 'hkbPoweredRagdollControlsModifierTypeInfo''  // src: LE_MAP (??__EhkbPoweredRagdollControlsModifierTypeInfo@@YAXXZ, matched by unique string "!hkbPoweredRagdollControlsModifier")
// sub_1400d2610 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325f0c0: class name
// "hkbPoweredRagdollControlsModifier", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6ae0) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d2610_r;
extern "C" void* hkbPoweredRagdollControlsModifier_getVtable(void);  // 140ae6ae0
extern "C" void hkbPoweredRagdollControlsModifier_finishLoadedObject(void);  // 140adefc0
extern "C" void sub_140adf020(void);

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
extern "C" TypeInfoRec DAT_14325f0c0;

extern "C" void sub_1400d2610(void)
{
    Opaque_1400d2610_r* r = (Opaque_1400d2610_r*)(hkbPoweredRagdollControlsModifier_getVtable());
    hkbPoweredRagdollControlsModifierTypeInfo.name = "hkbPoweredRagdollControlsModifier";
    hkbPoweredRagdollControlsModifierTypeInfo.scopedName = "!hkbPoweredRagdollControlsModifier";
    hkbPoweredRagdollControlsModifierTypeInfo.ctor = hkbPoweredRagdollControlsModifier_finishLoadedObject;
    hkbPoweredRagdollControlsModifierTypeInfo.dtor = sub_140adf020;
    hkbPoweredRagdollControlsModifierTypeInfo.result = r;
    hkbPoweredRagdollControlsModifierTypeInfo.size = 0x90;
}
