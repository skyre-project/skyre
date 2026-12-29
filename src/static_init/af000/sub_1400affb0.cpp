#include "global_names.h"
// name: CombatBehaviorTreeSearch_Init  // src: GUESS (confidence: high) (constructs global DAT_1432556f0 typed CombatBehaviorTreeSearch, installs its vtable, atexit-registers dtor)
// Static-initializer thunk (named-node form): constructs the node at DAT_1432556f0 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400affb0, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_1432556f0;
extern const char vtbl_141964638[];
extern char DAT_141b59d38[];
void dtor_1417a2840();
int crt_atexit(void (*)());
}
extern "C" void sub_1400affb0() {
  CombatBehaviorTree_ctor(&DAT_1432556f0, str_Search);
  DAT_1432556f0 = vtbl_141964638;
  crt_atexit(dtor_1417a2840);
}
