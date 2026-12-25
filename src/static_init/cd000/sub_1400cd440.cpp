// name: `dynamic initializer for 'hkbBlenderGeneratorInternalStateTypeInfo''  // src: LE_MAP (??__EhkbBlenderGeneratorInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbBlenderGeneratorInternalState")
// sub_1400cd440 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325cde0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5cc0, object size).
#include "global_names.h"  // global names
struct Opaque_1400cd440_r;
extern "C" void* GetGlobal_e5cc0(void);  // 140ae5cc0
extern "C" void hkbBlenderGeneratorInternalState_dtor_dd780(char* a);  // 140add780
extern "C" void sub_140add7a0(char* a);
extern "C" unsigned long long DAT_14325cde0[6];

extern "C" void sub_1400cd440(void) {
  Opaque_1400cd440_r* r = (Opaque_1400cd440_r*)(GetGlobal_e5cc0());
  hkbBlenderGeneratorInternalStateTypeInfo[0] = (unsigned long long)"hkbBlenderGeneratorInternalState";
  hkbBlenderGeneratorInternalStateTypeInfo[1] = (unsigned long long)"!hkbBlenderGeneratorInternalState";
  hkbBlenderGeneratorInternalStateTypeInfo[2] = (unsigned long long)hkbBlenderGeneratorInternalState_dtor_dd780;
  hkbBlenderGeneratorInternalStateTypeInfo[3] = (unsigned long long)sub_140add7a0;
  hkbBlenderGeneratorInternalStateTypeInfo[4] = (unsigned long long)r;
  hkbBlenderGeneratorInternalStateTypeInfo[5] = 0x40;
}
