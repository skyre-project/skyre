// name: `dynamic initializer for 'hkbTwistModifierTypeInfo''  // src: LE_MAP (??__EhkbTwistModifierTypeInfo@@YAXXZ, matched by unique string "!hkbTwistModifier")
// sub_1400d43a0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325f6c0: class name
// "hkbTwistModifier", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6fb0) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d43a0_r;
extern "C" void* hkbTwistModifier_getVtable(void);  // 140ae6fb0
extern "C" void hkbTwistModifier_hkbTwistModifier_IfNotNull(void);  // 140adf400
extern "C" void sub_140adf410(void);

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
extern "C" TypeInfoRec DAT_14325f6c0;

extern "C" void sub_1400d43a0(void)
{
    Opaque_1400d43a0_r* r = (Opaque_1400d43a0_r*)(hkbTwistModifier_getVtable());
    hkbTwistModifierTypeInfo.name = "hkbTwistModifier";
    hkbTwistModifierTypeInfo.scopedName = "!hkbTwistModifier";
    hkbTwistModifierTypeInfo.ctor = hkbTwistModifier_hkbTwistModifier_IfNotNull;
    hkbTwistModifierTypeInfo.dtor = sub_140adf410;
    hkbTwistModifierTypeInfo.result = r;
    hkbTwistModifierTypeInfo.size = 0x90;
}
