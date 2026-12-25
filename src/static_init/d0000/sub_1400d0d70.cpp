// name: `dynamic initializer for 'hkbHandIkControlsModifierTypeInfo''  // src: LE_MAP (??__EhkbHandIkControlsModifierTypeInfo@@YAXXZ, matched by unique string "!hkbHandIkControlsModifier")
// sub_1400d0d70 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325ea00
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6590, object size) for "hkbHandIkControlsModifier".
#include "global_names.h"  // global names
struct Opaque_1400d0d70_r;
extern "C" void* hkbHandIkControlsModifier_getVtable(void);  // 140ae6590
extern "C" void** hkbHandIkControlsModifier_finishLoadedObject(char* a);  // 140adea30
extern "C" void sub_140adea80(char* a);
extern "C" unsigned long long DAT_14325ea00[6];

extern "C" void sub_1400d0d70(void) {
  Opaque_1400d0d70_r* r = (Opaque_1400d0d70_r*)(hkbHandIkControlsModifier_getVtable());
  hkbHandIkControlsModifierTypeInfo[0] = (unsigned long long)"hkbHandIkControlsModifier";
  hkbHandIkControlsModifierTypeInfo[1] = (unsigned long long)"!hkbHandIkControlsModifier";
  hkbHandIkControlsModifierTypeInfo[2] = (unsigned long long)hkbHandIkControlsModifier_finishLoadedObject;
  hkbHandIkControlsModifierTypeInfo[3] = (unsigned long long)sub_140adea80;
  hkbHandIkControlsModifierTypeInfo[4] = (unsigned long long)r;
  hkbHandIkControlsModifierTypeInfo[5] = 0x60;
}
