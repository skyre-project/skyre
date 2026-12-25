// name: `dynamic initializer for 'hkbCharacterTypeInfo''  // src: LE_MAP (??__EhkbCharacterTypeInfo@@YAXXZ, matched by unique string "!hkbCharacter")
// sub_1400cdf00 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325c040
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5d60, object size).
#include "global_names.h"  // global names
struct Opaque_1400cdf00_r;
extern "C" void* hkbCharacter_getVtable(void);  // 140ae5d60
extern "C" void hkbCharacter_hkbCharacter_IfNotNull(char* a);  // 140adcfe0
extern "C" void sub_140adcff0(char* a);
extern "C" unsigned long long DAT_14325c040[6];

extern "C" void sub_1400cdf00(void) {
  Opaque_1400cdf00_r* r = (Opaque_1400cdf00_r*)(hkbCharacter_getVtable());
  hkbCharacterTypeInfo[0] = (unsigned long long)"hkbCharacter";
  hkbCharacterTypeInfo[1] = (unsigned long long)"!hkbCharacter";
  hkbCharacterTypeInfo[2] = (unsigned long long)hkbCharacter_hkbCharacter_IfNotNull;
  hkbCharacterTypeInfo[3] = (unsigned long long)sub_140adcff0;
  hkbCharacterTypeInfo[4] = (unsigned long long)r;
  hkbCharacterTypeInfo[5] = 0xa0;
}
