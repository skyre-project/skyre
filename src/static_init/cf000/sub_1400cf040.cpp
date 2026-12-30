// name: `dynamic initializer for 'hkbDetectCloseToGroundModifierTypeInfo''  // src: LE_MAP (??__EhkbDetectCloseToGroundModifierTypeInfo@@YAXXZ, matched by unique string "!hkbDetectCloseToGroundModifier")
// sub_1400cf040 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325dde0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6110, object size).
#include "global_names.h"  // global names
struct Opaque_1400cf040_r;
extern "C" void* hkbDetectCloseToGroundModifier_getVtable(void);  // 140ae6110
extern "C" void* hkbDetectCloseToGroundModifier_finishLoadedObject(char* self);  // 140ade1b0
extern "C" void sub_140ade200(char* a);
extern "C" unsigned long long DAT_14325dde0[6];

extern "C" void sub_1400cf040(void) {
  Opaque_1400cf040_r* r = (Opaque_1400cf040_r*)(hkbDetectCloseToGroundModifier_getVtable());
  hkbDetectCloseToGroundModifierTypeInfo[0] = (unsigned long long)"hkbDetectCloseToGroundModifier";
  hkbDetectCloseToGroundModifierTypeInfo[1] = (unsigned long long)"!hkbDetectCloseToGroundModifier";
  hkbDetectCloseToGroundModifierTypeInfo[2] = (unsigned long long)hkbDetectCloseToGroundModifier_finishLoadedObject;
  hkbDetectCloseToGroundModifierTypeInfo[3] = (unsigned long long)sub_140ade200;
  hkbDetectCloseToGroundModifierTypeInfo[4] = (unsigned long long)r;
  hkbDetectCloseToGroundModifierTypeInfo[5] = 0x78;
}
