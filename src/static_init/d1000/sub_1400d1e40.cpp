// name: `dynamic initializer for 'hkbMoveCharacterModifierTypeInfo''  // src: LE_MAP (??__EhkbMoveCharacterModifierTypeInfo@@YAXXZ, matched by unique string "!hkbMoveCharacterModifier")
// sub_1400d1e40 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325ed50: class name
// "hkbMoveCharacterModifier", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6910) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d1e40_r;
extern "C" void* hkbMoveCharacterModifier_getVtable(void);  // 140ae6910
extern "C" void hkbMoveCharacterModifier_finishLoadedObject(void);  // 140aded10
extern "C" void sub_140aded60(void);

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
extern "C" TypeInfoRec DAT_14325ed50;

extern "C" void sub_1400d1e40(void)
{
    Opaque_1400d1e40_r* r = (Opaque_1400d1e40_r*)(hkbMoveCharacterModifier_getVtable());
    hkbMoveCharacterModifierTypeInfo.name = "hkbMoveCharacterModifier";
    hkbMoveCharacterModifierTypeInfo.scopedName = "!hkbMoveCharacterModifier";
    hkbMoveCharacterModifierTypeInfo.ctor = hkbMoveCharacterModifier_finishLoadedObject;
    hkbMoveCharacterModifierTypeInfo.dtor = sub_140aded60;
    hkbMoveCharacterModifierTypeInfo.result = r;
    hkbMoveCharacterModifierTypeInfo.size = 0x70;
}
