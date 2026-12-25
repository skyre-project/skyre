// name: `dynamic initializer for 'hkbMirrorModifierTypeInfo''  // src: LE_MAP (??__EhkbMirrorModifierTypeInfo@@YAXXZ, matched by unique string "!hkbMirrorModifier")
// sub_1400d1890 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325ecd0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6780, object size) for "hkbMirrorModifier".
#include "global_names.h"  // global names
struct Opaque_1400d1890_r;
extern "C" void* hkbMirrorModifier_getVtable(void);  // 140ae6780
extern "C" void** hkbMirrorModifier_finishLoadedObject(char* a);  // 140adeca0
extern "C" void sub_140adecf0(char* a);
extern "C" unsigned long long DAT_14325ecd0[6];

extern "C" void sub_1400d1890(void) {
  Opaque_1400d1890_r* r = (Opaque_1400d1890_r*)(hkbMirrorModifier_getVtable());
  hkbMirrorModifierTypeInfo[0] = (unsigned long long)"hkbMirrorModifier";
  hkbMirrorModifierTypeInfo[1] = (unsigned long long)"!hkbMirrorModifier";
  hkbMirrorModifierTypeInfo[2] = (unsigned long long)hkbMirrorModifier_finishLoadedObject;
  hkbMirrorModifierTypeInfo[3] = (unsigned long long)sub_140adecf0;
  hkbMirrorModifierTypeInfo[4] = (unsigned long long)r;
  hkbMirrorModifierTypeInfo[5] = 0x58;
}
