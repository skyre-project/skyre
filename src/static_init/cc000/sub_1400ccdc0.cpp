// name: `dynamic initializer for 'hkbBehaviorGraphDataTypeInfo''  // src: LE_MAP (??__EhkbBehaviorGraphDataTypeInfo@@YAXXZ, matched by unique string "!hkbBehaviorGraphData")
// sub_1400ccdc0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325bd40
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5bb0, object size).
#include "global_names.h"  // global names
struct Opaque_1400ccdc0_r;
extern "C" void* GetGlobal_e5bb0(void);  // 140ae5bb0
extern "C" void hkbBehaviorGraphData_dtor_dce60(char* a);  // 140adce60
extern "C" void sub_140adce80(char* a);
extern "C" unsigned long long DAT_14325bd40[6];

extern "C" void sub_1400ccdc0(void) {
  Opaque_1400ccdc0_r* r = (Opaque_1400ccdc0_r*)(GetGlobal_e5bb0());
  hkbBehaviorGraphDataTypeInfo[0] = (unsigned long long)"hkbBehaviorGraphData";
  hkbBehaviorGraphDataTypeInfo[1] = (unsigned long long)"!hkbBehaviorGraphData";
  hkbBehaviorGraphDataTypeInfo[2] = (unsigned long long)hkbBehaviorGraphData_dtor_dce60;
  hkbBehaviorGraphDataTypeInfo[3] = (unsigned long long)sub_140adce80;
  hkbBehaviorGraphDataTypeInfo[4] = (unsigned long long)r;
  hkbBehaviorGraphDataTypeInfo[5] = 0x80;
}
