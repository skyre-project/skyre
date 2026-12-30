// name: `dynamic initializer for 'hkbComputeRotationFromAxisAngleModifierTypeInfo''  // src: LE_MAP (??__EhkbComputeRotationFromAxisAngleModifierTypeInfo@@YAXXZ, matched by unique string "!hkbComputeRotationFromAxisAngleModifier")
// sub_1400ce890 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325d9e0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5f90, object size).
#include "global_names.h"  // global names
struct Opaque_1400ce890_r;
extern "C" void* hkbComputeRotationFromAxisAngleModifier_getVtable(void);  // 140ae5f90
extern "C" void* hkbComputeRotationFromAxisAngleModifier_finishLoadedObject(char* self);  // 140added0
extern "C" void sub_140addf20(char* a);
extern "C" unsigned long long DAT_14325d9e0[6];

extern "C" void sub_1400ce890(void) {
  Opaque_1400ce890_r* r = (Opaque_1400ce890_r*)(hkbComputeRotationFromAxisAngleModifier_getVtable());
  hkbComputeRotationFromAxisAngleModifierTypeInfo[0] = (unsigned long long)"hkbComputeRotationFromAxisAngleModifier";
  hkbComputeRotationFromAxisAngleModifierTypeInfo[1] = (unsigned long long)"!hkbComputeRotationFromAxisAngleModifier";
  hkbComputeRotationFromAxisAngleModifierTypeInfo[2] = (unsigned long long)hkbComputeRotationFromAxisAngleModifier_finishLoadedObject;
  hkbComputeRotationFromAxisAngleModifierTypeInfo[3] = (unsigned long long)sub_140addf20;
  hkbComputeRotationFromAxisAngleModifierTypeInfo[4] = (unsigned long long)r;
  hkbComputeRotationFromAxisAngleModifierTypeInfo[5] = 0x80;
}
