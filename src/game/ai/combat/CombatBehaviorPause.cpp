// CombatBehaviorPause: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorPause.h
#include "types/CombatBehaviorPause.h"
#include "types/CombatBehaviorThread.h"
// Sets flag 0x1 at offset +0x150 on the thread-local object stored at TLS +0x6a0.
extern "C" __declspec(thread) char* tls_currentThread;

// sub_140871210  name: CombatBehaviorPause::Enter  // src: FO4_PDB (order: between 140870c60 and 1408712e0; same size, bytes alike, no other candidate close; FO4 size 36, here 36)
// Sets flag 0x1 at offset +0x150 on the thread-local object stored at TLS +0x6a0.
// static
void CombatBehaviorPause::Enter() {
    SKD_FN(140871210);
    (*(unsigned int*)&((CombatBehaviorThread*)tls_currentThread)->flags) |= 1u;
}
