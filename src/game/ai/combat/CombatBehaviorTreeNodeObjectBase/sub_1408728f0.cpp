// name: CombatBehaviorThread_AscendCurrent  // src: GUESS (confidence: low) (reads per-thread object from TLS+0x6A0, calls sub_1408732d0 then tail-calls CombatBehaviorThread::As)
// Fetches per-thread object at TLS+0x6A0, calls sub_1408732d0(obj,1), then tail-calls sub_140872fa0(obj).
#include "types/CombatBehaviorThread.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_1408728f0_combatThread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408728f0_combatThread;

extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0
extern "C" int DAT_14369a278;

extern "C" void sub_1408728f0(char* unusedArg /* src: GUESS (high) */, CombatBehaviorThread* flag /* src: GUESS (low) */) {
    Opaque_1408728f0_combatThread* combatThread;  // src: GUESS (medium) per-thread object passed to CombatBehaviorThread::Ascend
    (void)unusedArg;
    *(unsigned char*)&flag = 1;
    combatThread = (Opaque_1408728f0_combatThread*)*(char**)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6A0);
    CombatBehaviorThread_SetStatus(combatThread, flag);
    CombatBehaviorThread_Ascend(combatThread);
}
