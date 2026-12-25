// name: `dynamic initializer for 'hkbEventsFromRangeModifierInternalStateTypeInfo''  // src: LE_MAP (??__EhkbEventsFromRangeModifierInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbEventsFromRangeModifierInternalState")
// sub_1400cfbe0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325e3d0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae62e0, object size) for "hkbEventsFromRangeModifierInternalState".
#include "global_names.h"  // global names
struct Opaque_1400cfbe0_r;
extern "C" void* GetGlobal_e62e0(void);  // 140ae62e0
extern "C" void hkbEventsFromRangeModifierInternalState_dtor_de5e0(char* a);  // 140ade5e0
extern "C" void sub_140ade600(char* a);
extern "C" unsigned long long DAT_14325e3d0[6];

extern "C" void sub_1400cfbe0(void) {
  Opaque_1400cfbe0_r* r = (Opaque_1400cfbe0_r*)(GetGlobal_e62e0());
  hkbEventsFromRangeModifierInternalStateTypeInfo[0] = (unsigned long long)"hkbEventsFromRangeModifierInternalState";
  hkbEventsFromRangeModifierInternalStateTypeInfo[1] = (unsigned long long)"!hkbEventsFromRangeModifierInternalState";
  hkbEventsFromRangeModifierInternalStateTypeInfo[2] = (unsigned long long)hkbEventsFromRangeModifierInternalState_dtor_de5e0;
  hkbEventsFromRangeModifierInternalStateTypeInfo[3] = (unsigned long long)sub_140ade600;
  hkbEventsFromRangeModifierInternalStateTypeInfo[4] = (unsigned long long)r;
  hkbEventsFromRangeModifierInternalStateTypeInfo[5] = 0x20;
}
