// name: `dynamic initializer for 'hkbComputeDirectionModifierInternalStateTypeInfo''  // src: LE_MAP (??__EhkbComputeDirectionModifierInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbComputeDirectionModifierInternalState")
// sub_1400ce690 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325d960
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5f80, object size).
#include "global_names.h"  // global names
struct Opaque_1400ce690_r;
extern "C" void* GetGlobal_e5f80(void);  // 140ae5f80
extern "C" void hkbComputeDirectionModifierInternalState_dtor_dde90(char* a);  // 140adde90
extern "C" void sub_140addeb0(char* a);
extern "C" unsigned long long DAT_14325d960[6];

extern "C" void sub_1400ce690(void) {
  Opaque_1400ce690_r* r = (Opaque_1400ce690_r*)(GetGlobal_e5f80());
  hkbComputeDirectionModifierInternalStateTypeInfo[0] = (unsigned long long)"hkbComputeDirectionModifierInternalState";
  hkbComputeDirectionModifierInternalStateTypeInfo[1] = (unsigned long long)"!hkbComputeDirectionModifierInternalState";
  hkbComputeDirectionModifierInternalStateTypeInfo[2] = (unsigned long long)hkbComputeDirectionModifierInternalState_dtor_dde90;
  hkbComputeDirectionModifierInternalStateTypeInfo[3] = (unsigned long long)sub_140addeb0;
  hkbComputeDirectionModifierInternalStateTypeInfo[4] = (unsigned long long)r;
  hkbComputeDirectionModifierInternalStateTypeInfo[5] = 0x30;
}
