#include "global_names.h"
// name: StaticInit_ConstructGlobalNamedNode  // src: GUESS (confidence: low) (constructs DAT_1432554a0 with a name string, sets its vtable, then atexit-registers a dtor)
// Static-initializer thunk (named-node form): constructs the node at DAT_1432554a0 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400afb20, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_1432554a0;
extern const char vtbl_1419615f8[];
extern char str_14181459c[];
void dtor_1417a2650();
int crt_atexit(void (*)());
}
extern "C" void sub_1400afb20() {
  CombatBehaviorTree_ctor(&DAT_1432554a0, str_Magic);
  DAT_1432554a0 = vtbl_1419615f8;
  crt_atexit(dtor_1417a2650);
}
