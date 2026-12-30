// name: CombatBehaviorThread::TraverseToBehavior  // src: GUESS (confidence: low) (TLS-fetched thread object; looks up a child by name, descends if found, else calls the Ascend callee)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408890c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408890c0_self {
    unsigned char _pad_0[0x4];
    unsigned char childWeights[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408890c0_self) == 0x8, "Struct_1408890c0_self layout");
}

namespace {
// Struct_1408890c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408890c0_unk00 {
    unsigned char _pad_0[0x138];
    void* unk138;  // 138
};
static_assert(sizeof(Struct_1408890c0_unk00) == 0x140, "Struct_1408890c0_unk00 layout");
}

namespace {
// Struct_1408890c0_threadSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408890c0_threadSlot {
    Struct_1408890c0_unk00* currentThread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408890c0_threadSlot) == 0x8, "Struct_1408890c0_threadSlot layout");
}

// Opaque_1408890c0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408890c0_obj;

extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int CombatBehaviorTreeNode_SelectWeightedChild(void* a, void* b, unsigned int c);  // 14086fba0
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_Descend(void* a, void* b);  // 140872ff0
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0
// sub_140872fa0 is CombatBehaviorThread::Ascend (known name, comment only)
extern "C" void sub_1408890c0(Struct_1408890c0_self* self /* src: GUESS (medium) */) {
    // Per-thread slot (TLS index DAT_14369a278) holding the current combat thread pointer
    Struct_1408890c0_threadSlot* threadSlot = (Struct_1408890c0_threadSlot*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x6a0);  // src: GUESS (low)
    unsigned int lookupResult = CombatBehaviorTreeNode_SelectWeightedChild(&self->childWeights, threadSlot->currentThread->unk138, 0xFFFFFFFFu);  // src: GUESS (low)
    Opaque_1408890c0_obj* obj = (Opaque_1408890c0_obj*)threadSlot->currentThread;  // src: GUESS (medium)
    if (lookupResult != 0xFFFFFFFFu) {
        return CombatBehaviorThread_Descend(obj, (char*)(unsigned long long)lookupResult);
    }
    CombatBehaviorThread_SetStatus(obj, (char*)1);
    return CombatBehaviorThread_Ascend(threadSlot->currentThread);
}
