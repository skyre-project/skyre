// name: `dynamic initializer for 'LastFleeDoorKey''  // src: LE_MAP (??__ELastFleeDoorKey@@YAXXZ, matched by unique string "LastFleeDoor")
// Static-initializer thunk (named-timer form): constructs the named global DAT_1420b9eb0 in place,
// then under the allocation-tag scope (TLS+0x768 = 0x74) registers the shared static (function-local
// static of the manager, guarded by the real guard DAT_1432543a0, inline thread-safe init) and
// atexit()s the dtor stub.  VA 0x1400af620, 259 bytes.
#include "mem_context.h"
#include "combat_blackboard_keys.h"
#include "global_names.h"  // global names

extern "C" {
void _Init_thread_header(int*);
void _Init_thread_footer(int*);
__declspec(thread) extern int _Init_thread_epoch;
extern char str_14195de28[];
extern BlackboardKey vtbl_1420b9ea8;
void dtor_1417a12e0();
void dtor_1417a2350();
int crt_atexit(void (*)());
extern unsigned int _tls_index;
}
extern "C" void sub_1400af620() throw(...) {
    vtbl_1420b9ea8.BlackboardKey::BlackboardKey(str_LastFleeDoor);
    crt_atexit(dtor_1417a2350);
}
