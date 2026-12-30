// name: CombatBehaviorFallbackSelector<WeightedRandomChildSelector>::Enter  // src: FO4_PDB (order: between 1408afec0 and 1408b0090; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 116, here 116)
// sub_1408b0010: TLS-slot lookup, calls sub_14086fda0 on this+4 and dispatches on result (-1 vs other).
#include <intrin.h>
#include "global_names.h"  // global names
struct CombatBehaviorTreeNode;

namespace {
// Struct_1408b0010_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b0010_unk00 {
    unsigned char _pad_0[0x138];
    long long unk138;  // 138
};
static_assert(sizeof(Struct_1408b0010_unk00) == 0x140, "Struct_1408b0010_unk00 layout");
}

namespace {
// Struct_1408b0010_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b0010_self {
    unsigned char _pad_0[0x4];
    unsigned char childSelector[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int slotResult;                 // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b0010_self) == 0xC, "Struct_1408b0010_self layout");
}

namespace {
// Struct_1408b0010_ownerSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b0010_ownerSlot {
    Struct_1408b0010_unk00* behaviorThread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b0010_ownerSlot) == 0x8, "Struct_1408b0010_ownerSlot layout");
}

// Opaque_1408b0010_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b0010_owner;

extern "C" unsigned int DAT_14369a278;

extern "C" unsigned int WeightedRandomChildSelector_SelectChild(void* a, CombatBehaviorTreeNode* b);  // 14086fda0: CombatBehaviorTreeNode::SelectWeightedRandomChild
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0: CombatBehaviorThread::Ascend
extern "C" void CombatBehaviorThread_Descend(void* a, void* b);  // 140872ff0
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0

extern "C" void sub_1408b0010(Struct_1408b0010_self* self /* src: GUESS (medium) */) {
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (high) thread-local base from GS:[0x58]
    Struct_1408b0010_ownerSlot* ownerSlot = (Struct_1408b0010_ownerSlot*)(*(char**)(tls + (unsigned long long)g_tls_index * 8) + 0x6a0);  // src: GUESS (medium) slot holding owner pointer
    unsigned int slotResult = WeightedRandomChildSelector_SelectChild(&self->childSelector, (CombatBehaviorTreeNode*)ownerSlot->behaviorThread->unk138);  // src: GUESS (medium) lookup result
    self->slotResult = slotResult;
    Opaque_1408b0010_owner* owner = (Opaque_1408b0010_owner*)ownerSlot->behaviorThread;  // src: GUESS (medium) object the slot points to
    if (slotResult != 0xFFFFFFFFu) {
        CombatBehaviorThread_Descend(owner, (char*)(unsigned long long)slotResult);
        return;
    }
    CombatBehaviorThread_SetStatus(owner, (char*)1);
    CombatBehaviorThread_Ascend(ownerSlot->behaviorThread);
}
