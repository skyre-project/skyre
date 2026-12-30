// CombatBehaviorEnableBlackboardFlag: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorEnableBlackboardFlag.h
#include "types/CombatBehaviorEnableBlackboardFlag.h"
#include <stdint.h>
namespace {
// Struct_1408bb8d0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408bb8d0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned int flagMask;  // 08  src: GUESS (medium)
};
}
namespace {
struct Struct_1408bb8d0_ctx;
struct Struct_1408bb8d0_p1;
struct Struct_1408bb8d0_p2;
struct Struct_1408bb8d0_p3;
}
namespace {
// Struct_1408bb8d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb8d0_a1 {
    void* flagNode;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bb8d0_a1) == 0x8, "Struct_1408bb8d0_a1 layout");
}
namespace {
// Struct_1408bb8d0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb8d0_ctx {
    unsigned char _pad_0[0x158];
    Struct_1408bb8d0_p1* tlsContext;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bb8d0_ctx) == 0x160, "Struct_1408bb8d0_ctx layout");
}
namespace {
// Struct_1408bb8d0_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb8d0_p1 {
    unsigned char _pad_0[0x20];
    Struct_1408bb8d0_p2* procState;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bb8d0_p1) == 0x28, "Struct_1408bb8d0_p1 layout");
}
namespace {
// Struct_1408bb8d0_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb8d0_p2 {
    unsigned char _pad_0[0x18];
    Struct_1408bb8d0_p3* flagBlock;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bb8d0_p2) == 0x20, "Struct_1408bb8d0_p2 layout");
}
namespace {
// Struct_1408bb8d0_p3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb8d0_p3 {
    unsigned char _pad_0[0x40];
    unsigned int flags;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1408bb8d0_p3) == 0x48, "Struct_1408bb8d0_p3 layout");
}
namespace {
// Struct_1408bb8d0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb8d0_slot {
    Struct_1408bb8d0_ctx* context;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bb8d0_slot) == 0x8, "Struct_1408bb8d0_slot layout");
}
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Descend(void* a, void* b);
namespace {
struct Struct_1408bb920_p1;
struct Struct_1408bb920_p2;
struct Struct_1408bb920_p3;
}
namespace {
// Struct_1408bb920_a1_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408bb920_a1::unk00; class not known)
struct Struct_1408bb920_a1_unk00 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1408bb920_a1_unk00) == 0xC, "Struct_1408bb920_a1_unk00 layout");
}
namespace {
// Struct_1408bb920_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb920_a1 {
    Struct_1408bb920_a1_unk00* flagNode;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bb920_a1) == 0x8, "Struct_1408bb920_a1 layout");
}
namespace {
// Struct_1408bb920_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb920_p1 {
    unsigned char _pad_0[0x20];
    Struct_1408bb920_p2* procState;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bb920_p1) == 0x28, "Struct_1408bb920_p1 layout");
}
namespace {
// Struct_1408bb920_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb920_p2 {
    unsigned char _pad_0[0x18];
    Struct_1408bb920_p3* flagBlock;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bb920_p2) == 0x20, "Struct_1408bb920_p2 layout");
}
namespace {
// Struct_1408bb920_p3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb920_p3 {
    unsigned char _pad_0[0x40];
    unsigned int flags;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1408bb920_p3) == 0x48, "Struct_1408bb920_p3 layout");
}
namespace {
// Struct_1408bb920_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb920_t {
    unsigned char _pad_0[0x158];
    Struct_1408bb920_p1* tlsContext;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bb920_t) == 0x160, "Struct_1408bb920_t layout");
}

// sub_1408bb8d0  name: CombatBehaviorEnableBlackboardFlag::Enter  // src: FO4_PDB (order: between 1408baf30 and 1408bb920; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 67, here 68)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408bb8d0: ORs a flag into the thread-local context and tail-calls sub_140872ff0.
void CombatBehaviorEnableBlackboardFlag::Enter() {
    SKD_FN(1408bb8d0);
    Struct_1408bb8d0_a1* flagNode = (Struct_1408bb8d0_a1*)this;
    Struct_1408bb8d0_slot* slot = (Struct_1408bb8d0_slot*)&tls_currentThread;
    Struct_1408bb8d0_ctx* ctx = slot->context;
    Struct_1408bb8d0_p1* tlsContext = ctx->tlsContext;
    Struct_1408bb8d0_p2* procState = tlsContext->procState;
    Struct_1408bb8d0_p3* flagBlock = procState->flagBlock;
    flagBlock->flags |= ((Struct_1408bb8d0_unk00*)flagNode->flagNode)->flagMask;
    CombatBehaviorThread_Descend(slot->context, nullptr);
}

// sub_1408bb920  name: CombatBehaviorEnableBlackboardFlag::Exit  // src: FO4_PDB (order: between 1408bac00 and 1408bcc40; same size, bytes alike, no other candidate close; FO4 size 57, here 57)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408bb920: clears mask bits from TLS graphics state flags
void CombatBehaviorEnableBlackboardFlag::Exit() {
    SKD_FN(1408bb920);
    Struct_1408bb920_a1* flagNode = (Struct_1408bb920_a1*)this;
    Struct_1408bb920_t* t = (Struct_1408bb920_t*)tls_currentThread;
    Struct_1408bb920_p1* tlsContext = t->tlsContext;
    Struct_1408bb920_p2* procState = tlsContext->procState;
    Struct_1408bb920_p3* flagBlock = procState->flagBlock;
    flagBlock->flags &= ~flagNode->flagNode->unk08;
}
