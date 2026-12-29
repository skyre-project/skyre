#include "global_names.h"
// name: StaticInit_ConstructNamedNode  // src: GUESS (confidence: medium) (constructs global at DAT_143254d38 with name string, sets vtable, registers atexit dtor)
// Static-initializer thunk (named-node form): constructs the node at DAT_143254d38 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400aeff0, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_143254d38;
extern const char vtbl_141958320[];
extern char str_141845aa8[];
void dtor_1417a1f10();
int crt_atexit(void (*)());
}
extern "C" void sub_1400aeff0() {
  CombatBehaviorTree_ctor(&DAT_143254d38, str_Action);
  DAT_143254d38 = vtbl_141958320;
  crt_atexit(dtor_1417a1f10);
}
