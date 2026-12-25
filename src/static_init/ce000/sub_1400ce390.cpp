// name: `dynamic initializer for 'hkbCombineTransformsModifierInternalStateTypeInfo''  // src: LE_MAP (??__EhkbCombineTransformsModifierInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbCombineTransformsModifierInternalState")
// sub_1400ce390 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325d860
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5f10, object size).
#include "global_names.h"  // global names
struct Opaque_1400ce390_r;
extern "C" void* GetGlobal_e5f10(void);  // 140ae5f10
extern "C" void hkbCombineTransformsModifierInternalState_dtor_ddde0(char* a);  // 140addde0
extern "C" void sub_140adde00(char* a);
extern "C" unsigned long long DAT_14325d860[6];

extern "C" void sub_1400ce390(void) {
  Opaque_1400ce390_r* r = (Opaque_1400ce390_r*)(GetGlobal_e5f10());
  hkbCombineTransformsModifierInternalStateTypeInfo[0] = (unsigned long long)"hkbCombineTransformsModifierInternalState";
  hkbCombineTransformsModifierInternalStateTypeInfo[1] = (unsigned long long)"!hkbCombineTransformsModifierInternalState";
  hkbCombineTransformsModifierInternalStateTypeInfo[2] = (unsigned long long)hkbCombineTransformsModifierInternalState_dtor_ddde0;
  hkbCombineTransformsModifierInternalStateTypeInfo[3] = (unsigned long long)sub_140adde00;
  hkbCombineTransformsModifierInternalStateTypeInfo[4] = (unsigned long long)r;
  hkbCombineTransformsModifierInternalStateTypeInfo[5] = 0x30;
}
