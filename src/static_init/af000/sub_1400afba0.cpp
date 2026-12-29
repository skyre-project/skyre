#include "global_names.h"
// name: CombatBehaviorTreeCheckUnreachableTarget_Init  // src: GUESS (confidence: high) (constructs DAT_143255598 whose vtable label is CombatBehaviorTreeCheckUnreachableTarget; atexit dtor stub)
// Static-initializer thunk (named-node form): constructs the node at DAT_143255598 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400afba0, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_143255598;
extern const char vtbl_141962668[];
extern char str_141962670[];
void dtor_1417a2700();
int crt_atexit(void (*)());
}
extern "C" void sub_1400afba0() {
  CombatBehaviorTree_ctor(&DAT_143255598, str_CheckUnreachableTarget);
  DAT_143255598 = vtbl_141962668;
  crt_atexit(dtor_1417a2700);
}
