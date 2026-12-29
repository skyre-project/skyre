#include "global_names.h"
// name: _GLOBAL__sub_I_NamedNode  // src: GUESS (confidence: low) (static-init thunk: constructs global DAT_143254ca0 with name, sets vtable, registers atexit dtor)
// Static-initializer thunk (named-node form): constructs the node at DAT_143254ca0 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400aef70, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_143254ca0;
extern const char vtbl_1419577b0[];
extern char str_1419577b8[];
void dtor_1417a1e70();
int crt_atexit(void (*)());
}
extern "C" void sub_1400aef70() {
  CombatBehaviorTree_ctor(&DAT_143254ca0, str_AcquireWeapon);
  DAT_143254ca0 = vtbl_1419577b0;
  crt_atexit(dtor_1417a1e70);
}
