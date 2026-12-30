// name: `dynamic initializer for 'hkbEventDrivenModifierTypeInfo''  // src: LE_MAP (??__EhkbEventDrivenModifierTypeInfo@@YAXXZ, matched by unique string "!hkbEventDrivenModifier")
// sub_1400cf5a0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325e180
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae61f0, object size) for "hkbEventDrivenModifier".
#include "global_names.h"  // global names
struct Opaque_1400cf5a0_r;
extern "C" void* hkbEventDrivenModifier_getVtable(void);  // 140ae61f0
extern "C" void* hkbEventDrivenModifier_finishLoadedObject(char* self);  // 140ade400
extern "C" void sub_140ade460(char* a);
extern "C" unsigned long long DAT_14325e180[6];

extern "C" void sub_1400cf5a0(void) {
  Opaque_1400cf5a0_r* r = (Opaque_1400cf5a0_r*)(hkbEventDrivenModifier_getVtable());
  hkbEventDrivenModifierTypeInfo[0] = (unsigned long long)"hkbEventDrivenModifier";
  hkbEventDrivenModifierTypeInfo[1] = (unsigned long long)"!hkbEventDrivenModifier";
  hkbEventDrivenModifierTypeInfo[2] = (unsigned long long)hkbEventDrivenModifier_finishLoadedObject;
  hkbEventDrivenModifierTypeInfo[3] = (unsigned long long)sub_140ade460;
  hkbEventDrivenModifierTypeInfo[4] = (unsigned long long)r;
  hkbEventDrivenModifierTypeInfo[5] = 0x68;
}
