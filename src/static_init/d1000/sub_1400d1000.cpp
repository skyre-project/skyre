// name: `dynamic initializer for 'hkbHandIkModifierTypeInfo''  // src: LE_MAP (??__EhkbHandIkModifierTypeInfo@@YAXXZ, matched by unique string "!hkbHandIkModifier")
// sub_1400d1000 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325ead0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae65f0, object size) for "hkbHandIkModifier".
#include "global_names.h"  // global names
struct Opaque_1400d1000_r;
extern "C" void* hkbHandIkModifier_getVtable(void);  // 140ae65f0
extern "C" void* hkbHandIkModifier_finishLoadedObject(char* p);  // 140adeae0
extern "C" void sub_140adeb50(char* a);
extern "C" unsigned long long DAT_14325ead0[6];

extern "C" void sub_1400d1000(void) {
  Opaque_1400d1000_r* r = (Opaque_1400d1000_r*)(hkbHandIkModifier_getVtable());
  hkbHandIkModifierTypeInfo[0] = (unsigned long long)"hkbHandIkModifier";
  hkbHandIkModifierTypeInfo[1] = (unsigned long long)"!hkbHandIkModifier";
  hkbHandIkModifierTypeInfo[2] = (unsigned long long)hkbHandIkModifier_finishLoadedObject;
  hkbHandIkModifierTypeInfo[3] = (unsigned long long)sub_140adeb50;
  hkbHandIkModifierTypeInfo[4] = (unsigned long long)r;
  hkbHandIkModifierTypeInfo[5] = 0x78;
}
