// name: `dynamic initializer for 'hkbIntVariableSequencedDataTypeInfo''  // src: LE_MAP (??__EhkbIntVariableSequencedDataTypeInfo@@YAXXZ, matched by unique string "!hkbIntVariableSequencedData")
// sub_1400d12e0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325fed0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6660, object size) for "hkbIntVariableSequencedData".
#include "global_names.h"  // global names
struct Opaque_1400d12e0_r;
extern "C" void* GetGlobal_e6660(void);  // 140ae6660
extern "C" void hkbIntVariableSequencedData_dtor_df840(char* a);  // 140adf840
extern "C" void sub_140adf860(char* a);
extern "C" unsigned long long DAT_14325fed0[6];

extern "C" void sub_1400d12e0(void) {
  Opaque_1400d12e0_r* r = (Opaque_1400d12e0_r*)(GetGlobal_e6660());
  hkbIntVariableSequencedDataTypeInfo[0] = (unsigned long long)"hkbIntVariableSequencedData";
  hkbIntVariableSequencedDataTypeInfo[1] = (unsigned long long)"!hkbIntVariableSequencedData";
  hkbIntVariableSequencedDataTypeInfo[2] = (unsigned long long)hkbIntVariableSequencedData_dtor_df840;
  hkbIntVariableSequencedDataTypeInfo[3] = (unsigned long long)sub_140adf860;
  hkbIntVariableSequencedDataTypeInfo[4] = (unsigned long long)r;
  hkbIntVariableSequencedDataTypeInfo[5] = 0x28;
}
