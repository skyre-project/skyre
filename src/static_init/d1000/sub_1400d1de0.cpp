// name: `dynamic initializer for 'hkbMoveCharacterModifierInternalStateTypeInfo''  // src: LE_MAP (??__EhkbMoveCharacterModifierInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbMoveCharacterModifierInternalState")
// sub_1400d1de0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325edd0: class name
// "hkbMoveCharacterModifierInternalState", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6960) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d1de0_r;
extern "C" void* GetGlobal_e6960(void);  // 140ae6960
extern "C" void hkbMoveCharacterModifierInternalState_dtor_ded80(void);  // 140aded80
extern "C" void sub_140adeda0(void);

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
extern "C" TypeInfoRec DAT_14325edd0;

extern "C" void sub_1400d1de0(void)
{
    Opaque_1400d1de0_r* r = (Opaque_1400d1de0_r*)(GetGlobal_e6960());
    hkbMoveCharacterModifierInternalStateTypeInfo.name = "hkbMoveCharacterModifierInternalState";
    hkbMoveCharacterModifierInternalStateTypeInfo.scopedName = "!hkbMoveCharacterModifierInternalState";
    hkbMoveCharacterModifierInternalStateTypeInfo.ctor = hkbMoveCharacterModifierInternalState_dtor_ded80;
    hkbMoveCharacterModifierInternalStateTypeInfo.dtor = sub_140adeda0;
    hkbMoveCharacterModifierInternalStateTypeInfo.result = r;
    hkbMoveCharacterModifierInternalStateTypeInfo.size = 0x18;
}
