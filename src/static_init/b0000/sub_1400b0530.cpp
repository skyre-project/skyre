#include "global_names.h"
// name: StaticInit_ConstructNamedGlobal  // src: GUESS (confidence: medium) (constructs global with name string, sets vtable, registers atexit dtor)
// Static-initializer thunk (named-node form): constructs the node at DAT_1432558c8 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400b0530, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_1432558c8;
extern const char vtbl_1419672c8[];
extern char str_141958860[];
void dtor_1417a2a50();
int crt_atexit(void (*)());
}
extern "C" void sub_1400b0530() {
  CombatBehaviorTree_ctor(&DAT_1432558c8, str_UsePotion);
  DAT_1432558c8 = vtbl_1419672c8;
  crt_atexit(dtor_1417a2a50);
}
