// name: CombatBehaviorFallbackSelector<NextChildSelector>::Enter  // src: FO4_PDB (CombatBehaviorFallbackSelector<NextChildSelector>::Enter, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 2, other 1)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
// sub_14055f210: TLS-slot object dispatch on a1+4 (retry/sentinel -1 path)
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14055f210_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055f210_unk00 {
    unsigned char _pad_0[0x138];
    char* unk138;  // 138
};
static_assert(sizeof(Struct_14055f210_unk00) == 0x140, "Struct_14055f210_unk00 layout");
}

namespace {
// Struct_14055f210_threadSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055f210_threadSlot {
    Struct_14055f210_unk00* context;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14055f210_threadSlot) == 0x8, "Struct_14055f210_threadSlot layout");
}

// Opaque_14055f210_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055f210_ctx;

namespace {
// Struct_14055f210_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055f210_self {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x3];           // 01  src: SHAPE (embedded object: address only)
    unsigned int state;                 // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_14055f210_self) == 0x8, "Struct_14055f210_self layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int sub_14086fae0(void* a, void* b, void* c);
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_Descend(void* a, void* b);  // 140872ff0
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0
extern "C" void sub_14055f210(Struct_14055f210_self* self /* src: GUESS (low) */) {
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS slot array
    Struct_14055f210_threadSlot* threadSlot = (Struct_14055f210_threadSlot*)&tls[g_tls_index]->currentThread;  // src: GUESS (low) pointer to slot at +0x6a0
    unsigned int newState = sub_14086fae0(&self->unk01, threadSlot->context->unk138, (char*)(uintptr_t)self->state);  // src: GUESS (low) value written back to self+4
    self->state = newState;
    Opaque_14055f210_ctx* ctx = (Opaque_14055f210_ctx*)threadSlot->context;  // src: GUESS (low) object for dispatch
    if (newState != 0xFFFFFFFFu) {
        CombatBehaviorThread_Descend(ctx, (char*)(uintptr_t)newState);
        return;
    }
    // -1 sentinel: retry path; sub_140872fa0 = CombatBehaviorThread::Ascend
    CombatBehaviorThread_SetStatus(ctx, (char*)1);
    CombatBehaviorThread_Ascend(threadSlot->context);
}
