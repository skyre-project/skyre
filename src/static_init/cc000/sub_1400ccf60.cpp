// name: `dynamic initializer for 'hkbBehaviorGraphStringDataTypeInfo''  // src: LE_MAP (??__EhkbBehaviorGraphStringDataTypeInfo@@YAXXZ, matched by unique string "!hkbBehaviorGraphStringData")
// sub_1400ccf60 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325bec0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5bd0, object size).
#include "global_names.h"  // global names
struct Opaque_1400ccf60_r;
extern "C" void* GetGlobal_e5bd0(void);  // 140ae5bd0
extern "C" void hkbBehaviorGraphStringData_dtor_dcf10(char* a);  // 140adcf10
extern "C" void sub_140adcf30(char* a);
extern "C" unsigned long long DAT_14325bec0[6];

extern "C" void sub_1400ccf60(void) {
  Opaque_1400ccf60_r* r = (Opaque_1400ccf60_r*)(GetGlobal_e5bd0());
  hkbBehaviorGraphStringDataTypeInfo[0] = (unsigned long long)"hkbBehaviorGraphStringData";
  hkbBehaviorGraphStringDataTypeInfo[1] = (unsigned long long)"!hkbBehaviorGraphStringData";
  hkbBehaviorGraphStringDataTypeInfo[2] = (unsigned long long)hkbBehaviorGraphStringData_dtor_dcf10;
  hkbBehaviorGraphStringDataTypeInfo[3] = (unsigned long long)sub_140adcf30;
  hkbBehaviorGraphStringDataTypeInfo[4] = (unsigned long long)r;
  hkbBehaviorGraphStringDataTypeInfo[5] = 0x50;
}
