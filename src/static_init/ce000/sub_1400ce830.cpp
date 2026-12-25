// name: `dynamic initializer for 'hkbComputeRotationFromAxisAngleModifierInternalStateTypeInfo''  // src: LE_MAP (??__EhkbComputeRotationFromAxisAngleModifierInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbComputeRotationFromAxisAngleModifierInternal...")
// sub_1400ce830 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325da60
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5fe0, object size).
#include "global_names.h"  // global names
struct Opaque_1400ce830_r;
extern "C" void* GetGlobal_e5fe0(void);  // 140ae5fe0
extern "C" void hkbComputeRotationFromAxisAngleModifierInternalState_dtor_ddf40(char* a);  // 140addf40
extern "C" void sub_140addf60(char* a);
extern "C" unsigned long long DAT_14325da60[6];

extern "C" void sub_1400ce830(void) {
  Opaque_1400ce830_r* r = (Opaque_1400ce830_r*)(GetGlobal_e5fe0());
  hkbComputeRotationFromAxisAngleModifierInternalStateTypeInfo[0] = (unsigned long long)"hkbComputeRotationFromAxisAngleModifierInternalState";
  hkbComputeRotationFromAxisAngleModifierInternalStateTypeInfo[1] = (unsigned long long)"!hkbComputeRotationFromAxisAngleModifierInternalState";
  hkbComputeRotationFromAxisAngleModifierInternalStateTypeInfo[2] = (unsigned long long)hkbComputeRotationFromAxisAngleModifierInternalState_dtor_ddf40;
  hkbComputeRotationFromAxisAngleModifierInternalStateTypeInfo[3] = (unsigned long long)sub_140addf60;
  hkbComputeRotationFromAxisAngleModifierInternalStateTypeInfo[4] = (unsigned long long)r;
  hkbComputeRotationFromAxisAngleModifierInternalStateTypeInfo[5] = 0x20;
}
