// name: `dynamic initializer for 'hkbDetectCloseToGroundModifierInternalStateTypeInfo''  // src: LE_MAP (??__EhkbDetectCloseToGroundModifierInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbDetectCloseToGroundModifierInternalState")
// sub_1400cefe0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325de60
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6160, object size).
#include "global_names.h"  // global names
struct Opaque_1400cefe0_r;
extern "C" void* GetGlobal_e6160(void);  // 140ae6160
extern "C" void hkbDetectCloseToGroundModifierInternalState_dtor_de220(char* a);  // 140ade220
extern "C" void sub_140ade240(char* a);
extern "C" unsigned long long DAT_14325de60[6];

extern "C" void sub_1400cefe0(void) {
  Opaque_1400cefe0_r* r = (Opaque_1400cefe0_r*)(GetGlobal_e6160());
  hkbDetectCloseToGroundModifierInternalStateTypeInfo[0] = (unsigned long long)"hkbDetectCloseToGroundModifierInternalState";
  hkbDetectCloseToGroundModifierInternalStateTypeInfo[1] = (unsigned long long)"!hkbDetectCloseToGroundModifierInternalState";
  hkbDetectCloseToGroundModifierInternalStateTypeInfo[2] = (unsigned long long)hkbDetectCloseToGroundModifierInternalState_dtor_de220;
  hkbDetectCloseToGroundModifierInternalStateTypeInfo[3] = (unsigned long long)sub_140ade240;
  hkbDetectCloseToGroundModifierInternalStateTypeInfo[4] = (unsigned long long)r;
  hkbDetectCloseToGroundModifierInternalStateTypeInfo[5] = 0x18;
}
