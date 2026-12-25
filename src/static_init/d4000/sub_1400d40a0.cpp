// name: `dynamic initializer for 'hkbTimerModifierTypeInfo''  // src: LE_MAP (??__EhkbTimerModifierTypeInfo@@YAXXZ, matched by unique string "!hkbTimerModifier")
// sub_1400d40a0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325f4c0: class name
// "hkbTimerModifier", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6ef0) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d40a0_r;
extern "C" void* hkbTimerModifier_getVtable(void);  // 140ae6ef0
extern "C" void hkbTimerModifier_finishLoadedObject(void);  // 140adf2a0
extern "C" void sub_140adf2f0(void);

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
extern "C" TypeInfoRec DAT_14325f4c0;

extern "C" void sub_1400d40a0(void)
{
    Opaque_1400d40a0_r* r = (Opaque_1400d40a0_r*)(hkbTimerModifier_getVtable());
    hkbTimerModifierTypeInfo.name = "hkbTimerModifier";
    hkbTimerModifierTypeInfo.scopedName = "!hkbTimerModifier";
    hkbTimerModifierTypeInfo.ctor = hkbTimerModifier_finishLoadedObject;
    hkbTimerModifierTypeInfo.dtor = sub_140adf2f0;
    hkbTimerModifierTypeInfo.result = r;
    hkbTimerModifierTypeInfo.size = 0x70;
}
