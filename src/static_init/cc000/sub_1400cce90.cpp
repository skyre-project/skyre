// name: `dynamic initializer for 'hkbBehaviorGraphInternalStateTypeInfo''  // src: LE_MAP (??__EhkbBehaviorGraphInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbBehaviorGraphInternalState")
// sub_1400cce90 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325be40
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5bc0, object size).
#include "global_names.h"  // global names
struct Opaque_1400cce90_r;
extern "C" void* GetGlobal_e5bc0(void);  // 140ae5bc0
extern "C" void hkbBehaviorGraphInternalState_dtor_dcee0(char* a);  // 140adcee0
extern "C" void sub_140adcf00(char* a);
extern "C" unsigned long long DAT_14325be40[6];

extern "C" void sub_1400cce90(void) {
  Opaque_1400cce90_r* r = (Opaque_1400cce90_r*)(GetGlobal_e5bc0());
  hkbBehaviorGraphInternalStateTypeInfo[0] = (unsigned long long)"hkbBehaviorGraphInternalState";
  hkbBehaviorGraphInternalStateTypeInfo[1] = (unsigned long long)"!hkbBehaviorGraphInternalState";
  hkbBehaviorGraphInternalStateTypeInfo[2] = (unsigned long long)hkbBehaviorGraphInternalState_dtor_dcee0;
  hkbBehaviorGraphInternalStateTypeInfo[3] = (unsigned long long)sub_140adcf00;
  hkbBehaviorGraphInternalStateTypeInfo[4] = (unsigned long long)r;
  hkbBehaviorGraphInternalStateTypeInfo[5] = 0x28;
}
