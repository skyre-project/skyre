#include "global_names.h"
// name: CombatBehaviorTreeExitWater_Init  // src: GUESS (confidence: medium) (constructs DAT_1432555e0 via CombatBehaviorTree ctor, installs its vtable, atexit-registers dtor; "ExitWater" )
// Static-initializer thunk (named-node form): constructs the node at DAT_1432555e0 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400afbe0, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_1432555e0;
extern const char vtbl_1419628a8[];
extern char str_1419628b0[];
void dtor_1417a2710();
int crt_atexit(void (*)());
}
extern "C" void sub_1400afbe0() {
  CombatBehaviorTree_ctor(&DAT_1432555e0, str_ExitWater);
  DAT_1432555e0 = vtbl_1419628a8;
  crt_atexit(dtor_1417a2710);
}
