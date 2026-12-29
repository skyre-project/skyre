#include "global_names.h"
// name: InitGlobalNamedNode  // src: GUESS (confidence: low) (static initializer; constructs global node with name string, sets vtable, registers atexit dtor)
// Static-initializer thunk (named-node form): constructs the node at DAT_143255508 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400afb60, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_143255508;
extern const char vtbl_1419621d8[];
extern char str_1419587a8[];
void dtor_1417a26c0();
int crt_atexit(void (*)());
}
extern "C" void sub_1400afb60() {
  CombatBehaviorTree_ctor(&DAT_143255508, str_Melee);
  DAT_143255508 = vtbl_1419621d8;
  crt_atexit(dtor_1417a26c0);
}
