#include "global_names.h"
// name: InitGlobalNamedNode_af5b0  // src: GUESS (confidence: low) (constructs global at DAT_143255230 with name string, sets vtable, registers atexit dtor)
// Static-initializer thunk (named-node form): constructs the node at DAT_143255230 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400af5b0, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_143255230;
extern const char vtbl_14195e218[];
extern char str_14195de50[];
void dtor_1417a2330();
int crt_atexit(void (*)());
}
extern "C" void sub_1400af5b0() {
  CombatBehaviorTree_ctor(&DAT_143255230, str_Hide);
  DAT_143255230 = vtbl_14195e218;
  crt_atexit(dtor_1417a2330);
}
