// name: `dynamic initializer for 'hkbCharacterSetupTypeInfo''  // src: LE_MAP (??__EhkbCharacterSetupTypeInfo@@YAXXZ, matched by unique string "!hkbCharacterSetup")
// sub_1400cddd0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325c190
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5e00, object size).
#include "global_names.h"  // global names
struct Opaque_1400cddd0_r;
extern "C" void* hkbCharacterSetup_getVtable(void);  // 140ae5e00
extern "C" void sub_140add0e0(char* a);
extern "C" void sub_140add0f0(char* a);
extern "C" unsigned long long DAT_14325c190[6];

extern "C" void sub_1400cddd0(void) {
  Opaque_1400cddd0_r* r = (Opaque_1400cddd0_r*)(hkbCharacterSetup_getVtable());
  hkbCharacterSetupTypeInfo[0] = (unsigned long long)"hkbCharacterSetup";
  hkbCharacterSetupTypeInfo[1] = (unsigned long long)"!hkbCharacterSetup";
  hkbCharacterSetupTypeInfo[2] = (unsigned long long)sub_140add0e0;
  hkbCharacterSetupTypeInfo[3] = (unsigned long long)sub_140add0f0;
  hkbCharacterSetupTypeInfo[4] = (unsigned long long)r;
  hkbCharacterSetupTypeInfo[5] = 0x58;
}
