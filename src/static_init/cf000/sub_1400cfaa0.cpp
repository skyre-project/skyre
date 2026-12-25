// name: `dynamic initializer for 'hkbEventSequencedDataTypeInfo''  // src: LE_MAP (??__EhkbEventSequencedDataTypeInfo@@YAXXZ, matched by unique string "!hkbEventSequencedData")
// sub_1400cfaa0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325fc60
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6280, object size) for "hkbEventSequencedData".
#include "global_names.h"  // global names
struct Opaque_1400cfaa0_r;
extern "C" void* GetGlobal_e6280(void);  // 140ae6280
extern "C" void hkbEventSequencedData_dtor_df770(char* a);  // 140adf770
extern "C" void sub_140adf790(char* a);
extern "C" unsigned long long DAT_14325fc60[6];

extern "C" void sub_1400cfaa0(void) {
  Opaque_1400cfaa0_r* r = (Opaque_1400cfaa0_r*)(GetGlobal_e6280());
  hkbEventSequencedDataTypeInfo[0] = (unsigned long long)"hkbEventSequencedData";
  hkbEventSequencedDataTypeInfo[1] = (unsigned long long)"!hkbEventSequencedData";
  hkbEventSequencedDataTypeInfo[2] = (unsigned long long)hkbEventSequencedData_dtor_df770;
  hkbEventSequencedDataTypeInfo[3] = (unsigned long long)sub_140adf790;
  hkbEventSequencedDataTypeInfo[4] = (unsigned long long)r;
  hkbEventSequencedDataTypeInfo[5] = 0x20;
}
