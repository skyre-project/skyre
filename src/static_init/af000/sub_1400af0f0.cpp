// name: `dynamic initializer for 'FindAttackLocationFailedTimeStampKey''  // src: LE_MAP (??__EFindAttackLocationFailedTimeStampKey@@YAXXZ, matched by unique string "FindAttackLocationFailedTimeStamp")
// Static-initializer thunk (named-timer form): constructs the named global DAT_1420b9e98 in place,
// then under the allocation-tag scope (TLS+0x768 = 0x74) registers the shared static (function-local
// static of the manager, guarded by the real guard DAT_1432543a0, inline thread-safe init) and
// atexit()s the dtor stub.  VA 0x1400af0f0, 259 bytes.
#include "mem_context.h"
#include "combat_blackboard_keys.h"
#include "global_names.h"  // global names

extern "C" {
void _Init_thread_header(int*);
void _Init_thread_footer(int*);
__declspec(thread) extern int _Init_thread_epoch;
extern char str_14195b6b0[];
extern BlackboardKey vtbl_1420b9e90;
void dtor_1417a12e0();
void dtor_1417a2180();
int crt_atexit(void (*)());
extern unsigned int _tls_index;
}
extern "C" void sub_1400af0f0() throw(...) {
    vtbl_1420b9e90.BlackboardKey::BlackboardKey(str_FindAttackLocationFailedTimeStamp);
    crt_atexit(dtor_1417a2180);
}
