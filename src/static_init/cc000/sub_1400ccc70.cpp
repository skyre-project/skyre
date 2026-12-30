// name: `dynamic initializer for 'hkbAttributeModifierTypeInfo''  // src: LE_MAP (??__EhkbAttributeModifierTypeInfo@@YAXXZ, matched by unique string "!hkbAttributeModifier")
// sub_1400ccc70 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325d610
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5b40, object size).
#include "global_names.h"  // global names
struct Opaque_1400ccc70_r;
extern "C" void* hkbAttributeModifier_getVtable(void);  // 140ae5b40
extern "C" void* hkbAttributeModifier_finishLoadedObject(char* self);  // 140addc20
extern "C" void sub_140addc70(char* a);
extern "C" unsigned long long DAT_14325d610[6];

extern "C" void sub_1400ccc70(void) {
  Opaque_1400ccc70_r* r = (Opaque_1400ccc70_r*)(hkbAttributeModifier_getVtable());
  hkbAttributeModifierTypeInfo[0] = (unsigned long long)"hkbAttributeModifier";
  hkbAttributeModifierTypeInfo[1] = (unsigned long long)"!hkbAttributeModifier";
  hkbAttributeModifierTypeInfo[2] = (unsigned long long)hkbAttributeModifier_finishLoadedObject;
  hkbAttributeModifierTypeInfo[3] = (unsigned long long)sub_140addc70;
  hkbAttributeModifierTypeInfo[4] = (unsigned long long)r;
  hkbAttributeModifierTypeInfo[5] = 0x60;
}
