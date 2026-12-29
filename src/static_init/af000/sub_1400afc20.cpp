#include "global_names.h"
// name: InitStaticNamedNode  // src: GUESS (confidence: low) (constructs global at DAT_1432555b0 with a name string, sets vtable, registers atexit dtor)
// Static-initializer thunk (named-node form): constructs the node at DAT_1432555b0 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400afc20, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_1432555b0;
extern const char vtbl_141962690[];
extern char str_141962698[];
void dtor_1417a2720();
int crt_atexit(void (*)());
}
extern "C" void sub_1400afc20() {
  CombatBehaviorTree_ctor(&DAT_1432555b0, str_ReturnToCombatArea);
  DAT_1432555b0 = vtbl_141962690;
  crt_atexit(dtor_1417a2720);
}
