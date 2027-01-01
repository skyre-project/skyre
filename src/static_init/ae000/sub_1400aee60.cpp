// name: `dynamic initializer for 'AcquireWeaponTimerKey''  // src: LE_MAP (??__EAcquireWeaponTimerKey@@YAXXZ, matched by unique string "AcquireWeaponTimer")
// Static-initializer thunk (named-timer form): constructs the named global DAT_1420b9e88 in place,
// then under the allocation-tag scope (TLS+0x768 = 0x74) registers the shared static (function-local
// static of the manager, guarded by the real guard DAT_1432543a0, inline thread-safe init) and
// atexit()s the dtor stub.  VA 0x1400aee60, 259 bytes.
#include "mem_context.h"
#include "combat_blackboard_keys.h"
#include "global_names.h"  // global names

extern "C" {
void _Init_thread_header(int*);
void _Init_thread_footer(int*);
__declspec(thread) extern int _Init_thread_epoch;
extern char str_141957790[];
extern BlackboardKey vtbl_1420b9e80;
void dtor_1417a12e0();
void dtor_1417a1e50();
int crt_atexit(void (*)());
extern unsigned int _tls_index;
}
extern "C" void sub_1400aee60() throw(...) {
    vtbl_1420b9e80.BlackboardKey::BlackboardKey(str_AcquireWeaponTimer);
    crt_atexit(dtor_1417a1e50);
}
