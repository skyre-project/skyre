#include "global_names.h"
// name: CombatBehaviorTreeActionEquipmentSelector_Init  // src: GUESS (confidence: medium) (constructs DAT_143254d50 typed CombatBehaviorTreeActionEquipmentSelector, installs its vtable, then atexit)
// Static-initializer thunk (named-node form): constructs the node at DAT_143254d50 with name string
// in place, installs its vtable, then atexit()s the dtor stub.  VA 0x1400aefb0, 53 bytes.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_143254d50;
extern const char vtbl_141958348[];
extern char str_141958328[];
void dtor_1417a1f00();
int crt_atexit(void (*)());
}
extern "C" void sub_1400aefb0() {
  CombatBehaviorTree_ctor(&DAT_143254d50, str_ActionEquipmentSelector);
  DAT_143254d50 = vtbl_141958348;
  crt_atexit(dtor_1417a1f00);
}
