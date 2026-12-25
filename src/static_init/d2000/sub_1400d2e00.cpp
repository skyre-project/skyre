// name: `dynamic initializer for 'hkbRigidBodyRagdollControlsModifierTypeInfo''  // src: LE_MAP (??__EhkbRigidBodyRagdollControlsModifierTypeInfo@@YAXXZ, matched by unique string "!hkbRigidBodyRagdollControlsModifier")
// sub_1400d2e00 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325f190: class name
// "hkbRigidBodyRagdollControlsModifier", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6c80) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d2e00_r;
extern "C" void* hkbRigidBodyRagdollControlsModifier_getVtable(void);  // 140ae6c80
extern "C" void hkbRigidBodyRagdollControlsModifier_finishLoadedObject(void);  // 140adf070
extern "C" void sub_140adf0d0(void);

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
extern "C" TypeInfoRec DAT_14325f190;

extern "C" void sub_1400d2e00(void)
{
    Opaque_1400d2e00_r* r = (Opaque_1400d2e00_r*)(hkbRigidBodyRagdollControlsModifier_getVtable());
    hkbRigidBodyRagdollControlsModifierTypeInfo.name = "hkbRigidBodyRagdollControlsModifier";
    hkbRigidBodyRagdollControlsModifierTypeInfo.scopedName = "!hkbRigidBodyRagdollControlsModifier";
    hkbRigidBodyRagdollControlsModifierTypeInfo.ctor = hkbRigidBodyRagdollControlsModifier_finishLoadedObject;
    hkbRigidBodyRagdollControlsModifierTypeInfo.dtor = sub_140adf0d0;
    hkbRigidBodyRagdollControlsModifierTypeInfo.result = r;
    hkbRigidBodyRagdollControlsModifierTypeInfo.size = 0xa0;
}
