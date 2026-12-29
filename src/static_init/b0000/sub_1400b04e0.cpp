// name: `dynamic initializer for 'UsingCoverBlackboardFlag''  // src: LE_MAP (??__EUsingCoverBlackboardFlag@@YAXXZ, matched by unique string "UsingCoverFlag")
// Static-initializer thunk (named-flag form): constructs the flag global DAT_143255838 from a name
// string and an int default (0), then atexit()s the dtor stub.  VA 0x1400b04e0, 42 bytes.
#include "global_names.h"  // global names
extern "C" {
void CombatBlackboardFlag_ctor(void* self, const char* name, int dflt);
extern char DAT_143255838[];
extern char str_141966560[];
void dtor_1417a29c0();
int crt_atexit(void (*)());
}
extern "C" void sub_1400b04e0() {
  CombatBlackboardFlag_ctor(UsingCoverBlackboardFlag, str_UsingCoverFlag, 0);
  crt_atexit(dtor_1417a29c0);
}
