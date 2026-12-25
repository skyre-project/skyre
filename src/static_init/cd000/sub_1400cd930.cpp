// name: `dynamic initializer for 'hkbBoolVariableSequencedDataTypeInfo''  // src: LE_MAP (??__EhkbBoolVariableSequencedDataTypeInfo@@YAXXZ, matched by unique string "!hkbBoolVariableSequencedData")
// sub_1400cd930 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325fe00
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5d50, object size).
#include "global_names.h"  // global names
struct Opaque_1400cd930_r;
extern "C" void* GetGlobal_e5d50(void);  // 140ae5d50
extern "C" void hkbBoolVariableSequencedData_dtor_df800(char* a);  // 140adf800
extern "C" void sub_140adf820(char* a);
extern "C" unsigned long long DAT_14325fe00[6];

extern "C" void sub_1400cd930(void) {
  Opaque_1400cd930_r* r = (Opaque_1400cd930_r*)(GetGlobal_e5d50());
  hkbBoolVariableSequencedDataTypeInfo[0] = (unsigned long long)"hkbBoolVariableSequencedData";
  hkbBoolVariableSequencedDataTypeInfo[1] = (unsigned long long)"!hkbBoolVariableSequencedData";
  hkbBoolVariableSequencedDataTypeInfo[2] = (unsigned long long)hkbBoolVariableSequencedData_dtor_df800;
  hkbBoolVariableSequencedDataTypeInfo[3] = (unsigned long long)sub_140adf820;
  hkbBoolVariableSequencedDataTypeInfo[4] = (unsigned long long)r;
  hkbBoolVariableSequencedDataTypeInfo[5] = 0x28;
}
