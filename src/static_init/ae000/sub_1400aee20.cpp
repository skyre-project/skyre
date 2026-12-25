// name: StaticInit_ConstructGlobalNamedNode  // src: GUESS (confidence: medium) (constructs global at DAT_143254c58 with name, sets vtable, registers atexit dtor)
// Static-initializer thunk (named-node form): constructs the node at DAT_143254c58 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400aee20, 53 bytes.
#include "global_names.h"  // global names
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_143254c58;
extern const char vtbl_1419574f8[];
extern char str_1418626e0[];
void dtor_1417a1e10();
int crt_atexit(void (*)());
}
extern "C" void sub_1400aee20() {
  CombatBehaviorTree_ctor(&DAT_143254c58, str_Combat);
  DAT_143254c58 = vtbl_1419574f8;
  crt_atexit(dtor_1417a1e10);
}
