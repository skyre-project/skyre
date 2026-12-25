// name: `dynamic initializer for 'hkbRotateCharacterModifierInternalStateTypeInfo''  // src: LE_MAP (??__EhkbRotateCharacterModifierInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbRotateCharacterModifierInternalState")
// sub_1400d2fd0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325f2e0: class name
// "hkbRotateCharacterModifierInternalState", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6d20) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d2fd0_r;
extern "C" void* GetGlobal_e6d20(void);  // 140ae6d20
extern "C" void hkbRotateCharacterModifierInternalState_dtor_df170(void);  // 140adf170
extern "C" void sub_140adf190(void);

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
extern "C" TypeInfoRec DAT_14325f2e0;

extern "C" void sub_1400d2fd0(void)
{
    Opaque_1400d2fd0_r* r = (Opaque_1400d2fd0_r*)(GetGlobal_e6d20());
    hkbRotateCharacterModifierInternalStateTypeInfo.name = "hkbRotateCharacterModifierInternalState";
    hkbRotateCharacterModifierInternalStateTypeInfo.scopedName = "!hkbRotateCharacterModifierInternalState";
    hkbRotateCharacterModifierInternalStateTypeInfo.ctor = hkbRotateCharacterModifierInternalState_dtor_df170;
    hkbRotateCharacterModifierInternalStateTypeInfo.dtor = sub_140adf190;
    hkbRotateCharacterModifierInternalStateTypeInfo.result = r;
    hkbRotateCharacterModifierInternalStateTypeInfo.size = 0x18;
}
