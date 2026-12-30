// name: `dynamic initializer for 'hkbDelayedModifierTypeInfo''  // src: LE_MAP (??__EhkbDelayedModifierTypeInfo@@YAXXZ, matched by unique string "!hkbDelayedModifier")
// sub_1400ceea0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325dce0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae60b0, object size).
#include "global_names.h"  // global names
struct Opaque_1400ceea0_r;
extern "C" void* hkbDelayedModifier_getVtable(void);  // 140ae60b0
extern "C" void** hkbDelayedModifier_finishLoadedObject(char* self);  // 140ade100
extern "C" void sub_140ade150(char* a);
extern "C" unsigned long long DAT_14325dce0[6];

extern "C" void sub_1400ceea0(void) {
  Opaque_1400ceea0_r* r = (Opaque_1400ceea0_r*)(hkbDelayedModifier_getVtable());
  hkbDelayedModifierTypeInfo[0] = (unsigned long long)"hkbDelayedModifier";
  hkbDelayedModifierTypeInfo[1] = (unsigned long long)"!hkbDelayedModifier";
  hkbDelayedModifierTypeInfo[2] = (unsigned long long)hkbDelayedModifier_finishLoadedObject;
  hkbDelayedModifierTypeInfo[3] = (unsigned long long)sub_140ade150;
  hkbDelayedModifierTypeInfo[4] = (unsigned long long)r;
  hkbDelayedModifierTypeInfo[5] = 0x68;
}
