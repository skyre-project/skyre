// name: `dynamic initializer for 'hkbComputeDirectionModifierTypeInfo''  // src: LE_MAP (??__EhkbComputeDirectionModifierTypeInfo@@YAXXZ, matched by unique string "!hkbComputeDirectionModifier")
// sub_1400ce6f0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325d8e0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5f30, object size).
#include "global_names.h"  // global names
struct Opaque_1400ce6f0_r;
extern "C" void* hkbComputeDirectionModifier_getVtable(void);  // 140ae5f30
extern "C" char* hkbComputeDirectionModifier_finishLoadedObject(char* self);  // 140adde20
extern "C" void sub_140adde70(char* a);
extern "C" unsigned long long DAT_14325d8e0[6];

extern "C" void sub_1400ce6f0(void) {
  Opaque_1400ce6f0_r* r = (Opaque_1400ce6f0_r*)(hkbComputeDirectionModifier_getVtable());
  hkbComputeDirectionModifierTypeInfo[0] = (unsigned long long)"hkbComputeDirectionModifier";
  hkbComputeDirectionModifierTypeInfo[1] = (unsigned long long)"!hkbComputeDirectionModifier";
  hkbComputeDirectionModifierTypeInfo[2] = (unsigned long long)hkbComputeDirectionModifier_finishLoadedObject;
  hkbComputeDirectionModifierTypeInfo[3] = (unsigned long long)sub_140adde70;
  hkbComputeDirectionModifierTypeInfo[4] = (unsigned long long)r;
  hkbComputeDirectionModifierTypeInfo[5] = 0x90;
}
