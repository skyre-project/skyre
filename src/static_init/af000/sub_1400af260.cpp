#include "global_names.h"
// name: InitGlobalNamedNode  // src: GUESS (confidence: low) (constructs global at DAT_1432550d0 with a name string, sets vtable, registers atexit dtor)
// Static-initializer thunk (named-node form): constructs the node at DAT_1432550d0 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400af260, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_1432550d0;
extern const char vtbl_14195ca48[];
extern char str_14195ca50[];
void dtor_1417a2230();
int crt_atexit(void (*)());
}
extern "C" void sub_1400af260() {
  CombatBehaviorTree_ctor(&DAT_1432550d0, str_FlankingMovement);
  DAT_1432550d0 = vtbl_14195ca48;
  crt_atexit(dtor_1417a2230);
}
