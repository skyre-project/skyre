// CombatBehaviorPause: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorPause.h
#include "types/CombatBehaviorPause.h"
// Sets flag 0x1 at offset +0x150 on the thread-local object stored at TLS +0x6a0.
namespace {
// Struct_140871210_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140871210_currentThread {
    unsigned char _pad_0[0x150];
    unsigned int flags;  // 150  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_140871210_currentThread) == 0x154, "Struct_140871210_currentThread layout");
}
extern "C" __declspec(thread) char* tls_currentThread;

// sub_140871210  name: CombatBehaviorPause::Enter  // src: FO4_PDB (order: between 140870c60 and 1408712e0; same size, bytes alike, no other candidate close; FO4 size 36, here 36)
// Sets flag 0x1 at offset +0x150 on the thread-local object stored at TLS +0x6a0.
// static
void CombatBehaviorPause::Enter() {
    SKD_FN(140871210);
    ((Struct_140871210_currentThread*)tls_currentThread)->flags |= 1u;
}
