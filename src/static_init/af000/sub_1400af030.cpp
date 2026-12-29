#include "global_names.h"
// name: StaticInit_NamedNode_af030  // src: GUESS (confidence: low) (constructs global at DAT_143254e18 with name, sets vtable, registers atexit dtor)
// Static-initializer thunk (named-node form): constructs the node at DAT_143254e18 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400af030, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_143254e18;
extern const char vtbl_141959238[];
extern char str_141959240[];
void dtor_1417a1fe0();
int crt_atexit(void (*)());
}
extern "C" void sub_1400af030() {
  CombatBehaviorTree_ctor(&DAT_143254e18, str_DodgeThreat);
  DAT_143254e18 = vtbl_141959238;
  crt_atexit(dtor_1417a1fe0);
}
