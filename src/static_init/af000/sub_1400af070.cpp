#include "global_names.h"
// name: InitStaticNamedNodeGlobal  // src: GUESS (confidence: low) (static initializer; calls a ctor with a name string, sets vtable, registers atexit dtor)
// Static-initializer thunk (named-node form): constructs the node at DAT_143254e60 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400af070, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_143254e60;
extern const char vtbl_141959648[];
extern char str_1418628a0[];
void dtor_1417a2020();
int crt_atexit(void (*)());
}
extern "C" void sub_1400af070() {
  CombatBehaviorTree_ctor(&DAT_143254e60, str_Block_2);
  DAT_143254e60 = vtbl_141959648;
  crt_atexit(dtor_1417a2020);
}
