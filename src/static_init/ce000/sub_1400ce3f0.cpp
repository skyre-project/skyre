// name: `dynamic initializer for 'hkbCombineTransformsModifierTypeInfo''  // src: LE_MAP (??__EhkbCombineTransformsModifierTypeInfo@@YAXXZ, matched by unique string "!hkbCombineTransformsModifier")
// sub_1400ce3f0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325d7e0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5ec0, object size).
#include "global_names.h"  // global names
struct Opaque_1400ce3f0_r;
extern "C" void* hkbCombineTransformsModifier_getVtable(void);  // 140ae5ec0
extern "C" void** hkbCombineTransformsModifier_finishLoadedObject(char* self);  // 140addd70
extern "C" void sub_140adddc0(char* a);
extern "C" unsigned long long DAT_14325d7e0[6];

extern "C" void sub_1400ce3f0(void) {
  Opaque_1400ce3f0_r* r = (Opaque_1400ce3f0_r*)(hkbCombineTransformsModifier_getVtable());
  hkbCombineTransformsModifierTypeInfo[0] = (unsigned long long)"hkbCombineTransformsModifier";
  hkbCombineTransformsModifierTypeInfo[1] = (unsigned long long)"!hkbCombineTransformsModifier";
  hkbCombineTransformsModifierTypeInfo[2] = (unsigned long long)hkbCombineTransformsModifier_finishLoadedObject;
  hkbCombineTransformsModifierTypeInfo[3] = (unsigned long long)sub_140adddc0;
  hkbCombineTransformsModifierTypeInfo[4] = (unsigned long long)r;
  hkbCombineTransformsModifierTypeInfo[5] = 0xc0;
}
