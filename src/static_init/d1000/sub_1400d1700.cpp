// name: `dynamic initializer for 'hkbManualSelectorGeneratorInternalStateTypeInfo''  // src: LE_MAP (??__EhkbManualSelectorGeneratorInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbManualSelectorGeneratorInternalState")
// sub_1400d1700 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325d180
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6770, object size) for "hkbManualSelectorGeneratorInternalState".
#include "global_names.h"  // global names
struct Opaque_1400d1700_r;
extern "C" void* GetGlobal_e6770(void);  // 140ae6770
extern "C" void hkbManualSelectorGeneratorInternalState_dtor_dd9b0(char* a);  // 140add9b0
extern "C" void sub_140add9d0(char* a);
extern "C" unsigned long long DAT_14325d180[6];

extern "C" void sub_1400d1700(void) {
  Opaque_1400d1700_r* r = (Opaque_1400d1700_r*)(GetGlobal_e6770());
  hkbManualSelectorGeneratorInternalStateTypeInfo[0] = (unsigned long long)"hkbManualSelectorGeneratorInternalState";
  hkbManualSelectorGeneratorInternalStateTypeInfo[1] = (unsigned long long)"!hkbManualSelectorGeneratorInternalState";
  hkbManualSelectorGeneratorInternalStateTypeInfo[2] = (unsigned long long)hkbManualSelectorGeneratorInternalState_dtor_dd9b0;
  hkbManualSelectorGeneratorInternalStateTypeInfo[3] = (unsigned long long)sub_140add9d0;
  hkbManualSelectorGeneratorInternalStateTypeInfo[4] = (unsigned long long)r;
  hkbManualSelectorGeneratorInternalStateTypeInfo[5] = 0x18;
}
