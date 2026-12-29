#include "global_names.h"
// name: CombatBehaviorTreeFlee_Init  // src: GUESS (confidence: high) (constructs global typed CombatBehaviorTreeFlee with "Flee" string, installs its vtable, registers atexit dtor)
// Static-initializer thunk (named-node form): constructs the node at DAT_1432551e8 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400af570, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_1432551e8;
extern const char vtbl_14195de48[];
extern char DAT_14184e274[];
void dtor_1417a2320();
int crt_atexit(void (*)());
}
extern "C" void sub_1400af570() {
  CombatBehaviorTree_ctor(&DAT_1432551e8, str_Flee);
  DAT_1432551e8 = vtbl_14195de48;
  crt_atexit(dtor_1417a2320);
}
