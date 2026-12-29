#include "global_names.h"
// name: InitGlobalNamedObject  // src: GUESS (confidence: low) (constructs global at DAT_1432557d0 with a string, sets vtable, registers atexit dtor)
// Static-initializer thunk (named-node form): constructs the node at DAT_1432557d0 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400b0350, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_1432557d0;
extern const char vtbl_1419660a0[];
extern char str_141845408[];
void dtor_1417a2950();
int crt_atexit(void (*)());
}
extern "C" void sub_1400b0350() {
  CombatBehaviorTree_ctor(&DAT_1432557d0, str_Shout);
  DAT_1432557d0 = vtbl_1419660a0;
  crt_atexit(dtor_1417a2950);
}
