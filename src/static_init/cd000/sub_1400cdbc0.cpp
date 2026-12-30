// name: `dynamic initializer for 'hkbCharacterControllerModifierTypeInfo''  // src: LE_MAP (??__EhkbCharacterControllerModifierTypeInfo@@YAXXZ, matched by unique string "!hkbCharacterControllerModifier")
// sub_1400cdbc0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325d6e0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5d80, object size).
#include "global_names.h"  // global names
struct Opaque_1400cdbc0_r;
extern "C" void* hkbCharacterControllerModifier_getVtable(void);  // 140ae5d80
extern "C" void** hkbCharacterControllerModifier_finishLoadedObject(char* self);  // 140addcc0
extern "C" void sub_140addd10(char* a);
extern "C" unsigned long long DAT_14325d6e0[6];

extern "C" void sub_1400cdbc0(void) {
  Opaque_1400cdbc0_r* r = (Opaque_1400cdbc0_r*)(hkbCharacterControllerModifier_getVtable());
  hkbCharacterControllerModifierTypeInfo[0] = (unsigned long long)"hkbCharacterControllerModifier";
  hkbCharacterControllerModifierTypeInfo[1] = (unsigned long long)"!hkbCharacterControllerModifier";
  hkbCharacterControllerModifierTypeInfo[2] = (unsigned long long)hkbCharacterControllerModifier_finishLoadedObject;
  hkbCharacterControllerModifierTypeInfo[3] = (unsigned long long)sub_140addd10;
  hkbCharacterControllerModifierTypeInfo[4] = (unsigned long long)r;
  hkbCharacterControllerModifierTypeInfo[5] = 0xb0;
}
