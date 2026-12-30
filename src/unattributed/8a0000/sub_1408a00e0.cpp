// name: CombatBehaviorThread::DispatchState  // src: GUESS (confidence: low) (reads state at +0x14, state 5 and out-of-range states call Ascend on the TLS combat thread)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408a00e0_ctx_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408a00e0_ctx::unk00; class not known)
struct Struct_1408a00e0_ctx_unk00 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_1408a00e0_ctx_unk00) == 0x18, "Struct_1408a00e0_ctx_unk00 layout");
}

namespace {
// Struct_1408a00e0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a00e0_ctx {
    Struct_1408a00e0_ctx_unk00* combatPath;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a00e0_ctx) == 0x8, "Struct_1408a00e0_ctx layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0
extern "C" void CombatPath_Update(void* s);  // 1408d8da0
extern "C" unsigned long long sub_1408a00e0(Struct_1408a00e0_ctx* ctx /* src: GUESS (low) */) {
    CombatPath_Update(ctx->combatPath);
    unsigned state = ctx->combatPath->unk14;  // src: GUESS (medium) state field at +0x14
    if (state == 5) {
        char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium) TLS block for current thread
        char* combatThread = *(char**)(*(char**)(tls + (unsigned long long)g_tls_index * 8) + 0x6A0);  // src: GUESS (medium) per-thread slot 0x6A0
        CombatBehaviorThread_SetStatus(combatThread, (char*)1);
        CombatBehaviorThread_Ascend(combatThread);  // Ascend, per known name
        return 0;
    } else {
        unsigned idx = state - 1;  // src: GUESS (medium) state offset by one
        if (idx > 2) {
            char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium) TLS block for current thread
            char* combatThread = *(char**)(*(char**)(tls + (unsigned long long)g_tls_index * 8) + 0x6A0);  // src: GUESS (medium) per-thread slot 0x6A0
            CombatBehaviorThread_Ascend(combatThread);  // Ascend, per known name
            return 0;
        }
        return idx;  // src: GUESS (low)
    }
}
