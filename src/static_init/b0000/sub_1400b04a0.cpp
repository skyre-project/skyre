#include "global_names.h"
// name: StaticInit_GlobalNamedNode  // src: GUESS (confidence: low) (constructs global at DAT_143255848 with a name string, sets vtable, registers atexit dtor)
// Static-initializer thunk (named-node form): constructs the node at DAT_143255848 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400b04a0, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_143255848;
extern const char vtbl_141966578[];
extern char str_1419642a8[];
void dtor_1417a29b0();
int crt_atexit(void (*)());
}
extern "C" void sub_1400b04a0() {
  CombatBehaviorTree_ctor(&DAT_143255848, str_UseCover);
  DAT_143255848 = vtbl_141966578;
  crt_atexit(dtor_1417a29b0);
}
