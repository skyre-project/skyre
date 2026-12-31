// name: CombatBehaviorThread::AdvanceSequence  // src: GUESS (confidence: medium) (increments sequence index, descends to next child or calls Ascend, using the thread-local context)
// sub_14086f8c0 -- behaviour-tree sequence step: advance the child index *a1; while the current combat context's
// (thread local +0x6a0) state (+0x148) is not 1 and the index is below the active node's (+0x138) child count
// (+0x20), descend into that child (sub_140872ff0), otherwise return to the parent (sub_140872fa0).
// Written 2026-11-12 from the retail binary (was a PHASE1 stub returning 0).
#include "types/CombatBehaviorThread.h"

namespace {
// Struct_14086f8c0_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14086f8c0_currentThread {
    unsigned char _pad_0[0x138];
    char* currentNode;  // 138  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086f8c0_currentThread) == 0x140, "Struct_14086f8c0_currentThread layout");
}

namespace {
// Struct_14086f8c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086f8c0_node {
    unsigned char _pad_0[0x20];
    unsigned int childCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14086f8c0_node) == 0x28, "Struct_14086f8c0_node layout");
}
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Descend(char* ctx, unsigned child);  // 140872ff0
extern "C" void CombatBehaviorThread_Ascend(void* ctx);  // 140872fa0

extern "C" void sub_14086f8c0(unsigned* counter /* src: GUESS (medium) */) {
    unsigned n = *counter + 1;
    Struct_14086f8c0_node* node = (Struct_14086f8c0_node*)((Struct_14086f8c0_currentThread*)tls_currentThread)->currentNode;
    *counter = n;
    CombatBehaviorThread* ctx = (CombatBehaviorThread*)tls_currentThread;
    if (ctx->status != 1 && n < node->childCount)
        CombatBehaviorThread_Descend((char*)ctx, n);
    else
        CombatBehaviorThread_Ascend(ctx);
}
