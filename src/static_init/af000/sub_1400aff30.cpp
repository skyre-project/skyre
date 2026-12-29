#include "global_names.h"
// name: InitGlobalNamedNode_AtExit  // src: GUESS (confidence: low) (constructs global at DAT_143255648 with name string, sets vtable, registers atexit dtor)
// Static-initializer thunk (named-node form): constructs the node at DAT_143255648 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400aff30, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_143255648;
extern const char vtbl_141963b90[];
extern char str_141837610[];
void dtor_1417a27d0();
int crt_atexit(void (*)());
}
extern "C" void sub_1400aff30() {
  CombatBehaviorTree_ctor(&DAT_143255648, str_Movement);
  DAT_143255648 = vtbl_141963b90;
  crt_atexit(dtor_1417a27d0);
}
