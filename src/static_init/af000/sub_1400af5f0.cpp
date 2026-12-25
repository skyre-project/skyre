// name: `dynamic initializer for 'HidingBlackboardFlag''  // src: LE_MAP (??__EHidingBlackboardFlag@@YAXXZ, matched by unique string "Hiding")
// Static-initializer thunk (named-flag form): constructs the flag global DAT_1432551d8 from a name
// string and an int default (1), then atexit()s the dtor stub.  VA 0x1400af5f0, 45 bytes.
#include "global_names.h"  // global names
extern "C" {
void CombatBlackboardFlag_ctor(void* self, const char* name, int dflt);
extern char DAT_1432551d8[];
extern char str_14195de38[];
void dtor_1417a2340();
int crt_atexit(void (*)());
}
extern "C" void sub_1400af5f0() {
  CombatBlackboardFlag_ctor(HidingBlackboardFlag, str_14195de38, 1);
  crt_atexit(dtor_1417a2340);
}
