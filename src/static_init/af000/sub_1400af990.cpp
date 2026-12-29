#include "global_names.h"
// name: InitStaticNamedNode  // src: GUESS (confidence: low) (constructs global at DAT_143255348 with a name string, sets its vtable, registers dtor via atexit)
// Static-initializer thunk (named-node form): constructs the node at DAT_143255348 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400af990, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_143255348;
extern const char vtbl_14195fa40[];
extern char str_14195fa48[];
void dtor_1417a24c0();
int crt_atexit(void (*)());
}
extern "C" void sub_1400af990() {
  CombatBehaviorTree_ctor(&DAT_143255348, str_Flight);
  DAT_143255348 = vtbl_14195fa40;
  crt_atexit(dtor_1417a24c0);
}
