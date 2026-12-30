// name: `dynamic initializer for 'hkbGetWorldFromModelModifierTypeInfo''  // src: LE_MAP (??__EhkbGetWorldFromModelModifierTypeInfo@@YAXXZ, matched by unique string "!hkbGetWorldFromModelModifier")
// sub_1400d0ba0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325e860
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6530, object size) for "hkbGetWorldFromModelModifier".
#include "global_names.h"  // global names
struct Opaque_1400d0ba0_r;
extern "C" void* hkbGetWorldFromModelModifier_getVtable(void);  // 140ae6530
extern "C" char* hkbGetWorldFromModelModifier_finishLoadedObject(char* self);  // 140ade920
extern "C" void sub_140ade970(char* a);
extern "C" unsigned long long DAT_14325e860[6];

extern "C" void sub_1400d0ba0(void) {
  Opaque_1400d0ba0_r* r = (Opaque_1400d0ba0_r*)(hkbGetWorldFromModelModifier_getVtable());
  hkbGetWorldFromModelModifierTypeInfo[0] = (unsigned long long)"hkbGetWorldFromModelModifier";
  hkbGetWorldFromModelModifierTypeInfo[1] = (unsigned long long)"!hkbGetWorldFromModelModifier";
  hkbGetWorldFromModelModifierTypeInfo[2] = (unsigned long long)hkbGetWorldFromModelModifier_finishLoadedObject;
  hkbGetWorldFromModelModifierTypeInfo[3] = (unsigned long long)sub_140ade970;
  hkbGetWorldFromModelModifierTypeInfo[4] = (unsigned long long)r;
  hkbGetWorldFromModelModifierTypeInfo[5] = 0x70;
}
