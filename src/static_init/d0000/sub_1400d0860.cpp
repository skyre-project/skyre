// name: `dynamic initializer for 'hkbGetHandleOnBoneModifierTypeInfo''  // src: LE_MAP (??__EhkbGetHandleOnBoneModifierTypeInfo@@YAXXZ, matched by unique string "!hkbGetHandleOnBoneModifier")
// sub_1400d0860 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325e6e0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6460, object size) for "hkbGetHandleOnBoneModifier".
#include "global_names.h"  // global names
struct Opaque_1400d0860_r;
extern "C" void* hkbGetHandleOnBoneModifier_getVtable(void);  // 140ae6460
extern "C" char* hkbGetHandleOnBoneModifier_finishLoadedObject(char* self, unsigned int a2);  // 140ade7e0
extern "C" void sub_140ade850(char* a);
extern "C" unsigned long long DAT_14325e6e0[6];

extern "C" void sub_1400d0860(void) {
  Opaque_1400d0860_r* r = (Opaque_1400d0860_r*)(hkbGetHandleOnBoneModifier_getVtable());
  hkbGetHandleOnBoneModifierTypeInfo[0] = (unsigned long long)"hkbGetHandleOnBoneModifier";
  hkbGetHandleOnBoneModifierTypeInfo[1] = (unsigned long long)"!hkbGetHandleOnBoneModifier";
  hkbGetHandleOnBoneModifierTypeInfo[2] = (unsigned long long)hkbGetHandleOnBoneModifier_finishLoadedObject;
  hkbGetHandleOnBoneModifierTypeInfo[3] = (unsigned long long)sub_140ade850;
  hkbGetHandleOnBoneModifierTypeInfo[4] = (unsigned long long)r;
  hkbGetHandleOnBoneModifierTypeInfo[5] = 0x68;
}
