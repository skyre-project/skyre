// name: `dynamic initializer for 'hkbRotateCharacterModifierTypeInfo''  // src: LE_MAP (??__EhkbRotateCharacterModifierTypeInfo@@YAXXZ, matched by unique string "!hkbRotateCharacterModifier")
// sub_1400d3030 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325f260: class name
// "hkbRotateCharacterModifier", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6cd0) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d3030_r;
extern "C" void* hkbRotateCharacterModifier_getVtable(void);  // 140ae6cd0
extern "C" void hkbRotateCharacterModifier_finishLoadedObject(void);  // 140adf100
extern "C" void sub_140adf150(void);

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
extern "C" TypeInfoRec DAT_14325f260;

extern "C" void sub_1400d3030(void)
{
    Opaque_1400d3030_r* r = (Opaque_1400d3030_r*)(hkbRotateCharacterModifier_getVtable());
    hkbRotateCharacterModifierTypeInfo.name = "hkbRotateCharacterModifier";
    hkbRotateCharacterModifierTypeInfo.scopedName = "!hkbRotateCharacterModifier";
    hkbRotateCharacterModifierTypeInfo.ctor = hkbRotateCharacterModifier_finishLoadedObject;
    hkbRotateCharacterModifierTypeInfo.dtor = sub_140adf150;
    hkbRotateCharacterModifierTypeInfo.result = r;
    hkbRotateCharacterModifierTypeInfo.size = 0x80;
}
