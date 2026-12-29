#include "global_names.h"
// name: StaticInit_af000_NamedNode  // src: GUESS (confidence: low) (constructs global at DAT_143255000 with a name string, sets vtable, registers atexit dtor)
// Static-initializer thunk (named-node form): constructs the node at DAT_143255000 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400af200, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_143255000;
extern const char vtbl_14195b6e0[];
extern char str_14195b6e8[];
void dtor_1417a21a0();
int crt_atexit(void (*)());
}
extern "C" void sub_1400af200() {
  CombatBehaviorTree_ctor(&DAT_143255000, str_FindAttackLocation);
  DAT_143255000 = vtbl_14195b6e0;
  crt_atexit(dtor_1417a21a0);
}
