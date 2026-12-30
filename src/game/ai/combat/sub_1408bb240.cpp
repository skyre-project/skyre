// name: CombatBehaviorThread_CheckTimeout  // src: GUESS (confidence: medium) (compares global now minus timer start against its length, then tail-calls Ascend on expiry)
// sub_1408bb240: timer check -- if (now - t->start > t->length) tail call sub_140872fa0(combat TLS context +0x6a0).
// Leaf, from the retail asm.
#include "global_names.h"  // global names

namespace {
// Struct_1408bb240_timer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb240_timer {
    unsigned char _pad_0[0x8];
    float startTime;                        // 08  src: GUESS (medium)
    float duration;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bb240_timer) == 0x10, "Struct_1408bb240_timer layout");
}
extern "C" float DAT_14324430c;
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* ctx /* src: GUESS (low) */);  // 140872fa0

extern "C" void sub_1408bb240(Struct_1408bb240_timer* timer /* src: GUESS (medium) */) {
    // timer+0x8 holds the start time, timer+0xC the length; expire when elapsed exceeds length
    // Expiry hands off to CombatBehaviorThread::Ascend (sub_140872fa0).
    if (AITimer_fTimer - timer->startTime > timer->duration)
        CombatBehaviorThread_Ascend(tls_currentThread);
}
