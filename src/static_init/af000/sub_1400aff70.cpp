#include "global_names.h"
// name: InitGlobalNamedNode  // src: GUESS (confidence: low) (constructs global with name string, sets vtable, registers atexit dtor; class unknown)
// Static-initializer thunk (named-node form): constructs the node at DAT_143255660 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400aff70, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_143255660;
extern const char vtbl_141963fa8[];
extern char str_141963c90[];
void dtor_1417a27f0();
int crt_atexit(void (*)());
}
extern "C" void sub_1400aff70() {
  CombatBehaviorTree_ctor(&DAT_143255660, str_RangedMovement);
  DAT_143255660 = vtbl_141963fa8;
  crt_atexit(dtor_1417a27f0);
}
