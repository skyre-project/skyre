// CombatBehaviorIdle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorIdle.h
#include "types/CombatBehaviorIdle.h"
#include "global_names.h"  // global names
extern "C" void CombatBehaviorThread_Ascend(char* ctx);
extern "C" float DAT_14324430c;
extern "C" __declspec(thread) char* tls_currentThread;

// sub_1408711b0  name: CombatBehaviorIdle::Update  // src: FO4_PDB (order: between 140871130 and 140871210; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 53, here 52)
// sub_1408711b0: timer node -- when (now DAT_14324430c - start a1[0]) > duration a1[1] (comiss; jbe skips), finish the
// current node: tail call sub_140872fa0(thread context, TLS +0x6a0).
// sub_140872fa0 is CombatBehaviorThread::Ascend (known name, comment only).
void CombatBehaviorIdle::Update() {
    SKD_FN(1408711b0);
    float* timer /* src: GUESS (medium) */ = (float*)this;
    // timer[0] = start time, timer[1] = duration
    if (AITimer_fTimer - timer[0] > timer[1])
        CombatBehaviorThread_Ascend(tls_currentThread);
}
