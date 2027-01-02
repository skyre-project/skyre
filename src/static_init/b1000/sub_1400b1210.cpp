// name: `dynamic initializer for 'TargetUnreachableDistanceKey''  // src: LE_MAP (??__ETargetUnreachableDistanceKey@@YAXXZ, matched by unique string "TargetUnreachableDistance")
// sub_1400b1210 (SkyrimSE.exe 1.7.104.0, 259 bytes): compiler-generated static-initializer thunk for the
// "TargetUnreachableDistance" combat-tuning setting.  Builds the setting-name object at 0x1420b9ff8
// (sub_140eb0f90), then under the allocation-tag scope (module-TLS +0x768 := 0x74) makes sure the manager table at
// 0x143254340 (thread-safe function-local static, guard 0x1432543a0) is constructed against its real shared
// symbols, registers the descriptor 0x1420b9ff0 with it (sub_1408108f0), restores the tag and atexit()s 0x1417a2de0.
#include "mem_context.h"
#include "combat_blackboard_keys.h"
#include "global_names.h"  // global names

extern "C" {
void _Init_thread_header(int*);
void _Init_thread_footer(int*);
__declspec(thread) extern int _Init_thread_epoch;
int atexit(void (*)());
void dtor_1417a12e0();
void dtor_1417a2de0();
extern BlackboardKey DAT_1420b9ff0;
extern char str_14196b700[];
extern char DAT_143254340[0x68];
}

// per-thread allocation-tag word at module-TLS +0x768 (single slot in retail)

extern "C" void sub_1400b1210() throw(...) {
    TargetUnreachableDistanceKey.BlackboardKey::BlackboardKey(str_TargetUnreachableDistance);
    atexit(dtor_1417a2de0);
}
