// name: `dynamic initializer for 'hkbDampingModifierTypeInfo''  // src: LE_MAP (??__EhkbDampingModifierTypeInfo@@YAXXZ, matched by unique string "!hkbDampingModifier")
// sub_1400ceca0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325dbe0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6050, object size).
#include "global_names.h"  // global names
struct Opaque_1400ceca0_r;
extern "C" void* hkbDampingModifier_getVtable(void);  // 140ae6050
extern "C" void** hkbDampingModifier_finishLoadedObject(char* self);  // 140ade030
extern "C" void sub_140ade090(char* a);
extern "C" unsigned long long DAT_14325dbe0[6];

extern "C" void sub_1400ceca0(void) {
  Opaque_1400ceca0_r* r = (Opaque_1400ceca0_r*)(hkbDampingModifier_getVtable());
  hkbDampingModifierTypeInfo[0] = (unsigned long long)"hkbDampingModifier";
  hkbDampingModifierTypeInfo[1] = (unsigned long long)"!hkbDampingModifier";
  hkbDampingModifierTypeInfo[2] = (unsigned long long)hkbDampingModifier_finishLoadedObject;
  hkbDampingModifierTypeInfo[3] = (unsigned long long)sub_140ade090;
  hkbDampingModifierTypeInfo[4] = (unsigned long long)r;
  hkbDampingModifierTypeInfo[5] = 0xc0;
}
