// name: _GLOBAL__sub_I_af000_NamedNode  // src: GUESS (confidence: low) (constructs global at DAT_143255468 with name string, sets vtable, registers atexit dtor)
// Static-initializer thunk (named-node form): constructs the node at DAT_143255468 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400afad0, 53 bytes.
#include "global_names.h"  // global names
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_143255468;
extern const char vtbl_1419611e8[];
extern char str_1418edfd8[];
void dtor_1417a2600();
int crt_atexit(void (*)());
}
extern "C" void sub_1400afad0() {
  CombatBehaviorTree_ctor(&DAT_143255468, str_LowCombat);
  DAT_143255468 = vtbl_1419611e8;
  crt_atexit(dtor_1417a2600);
}
