#include "global_names.h"
// name: CombatBehaviorTreeCloseMovement_Init  // src: GUESS (confidence: medium) (constructs global DAT_143254ee0 typed CombatBehaviorTreeCloseMovement; string CloseMovement; atexit of dtor)
// Static-initializer thunk (named-node form): constructs the node at DAT_143254ee0 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400af0b0, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_143254ee0;
extern const char vtbl_141959d40[];
extern char str_141959d48[];
void dtor_1417a2080();
int crt_atexit(void (*)());
}
extern "C" void sub_1400af0b0() {
  CombatBehaviorTree_ctor(&DAT_143254ee0, str_CloseMovement);
  DAT_143254ee0 = vtbl_141959d40;
  crt_atexit(dtor_1417a2080);
}
