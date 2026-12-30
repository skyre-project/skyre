// name: CombatBehaviorThread::OnObjectTypeChanged  // src: GUESS (confidence: low) (Clears a flag for type 5, then dispatches to thread-local CombatBehaviorThread::Ascend; the name is )
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1408bc610_thread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408bc610_thread;

namespace {
// Struct_1408bc610_ctx_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408bc610_ctx::unk00; class not known)
struct Struct_1408bc610_ctx_unk00 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_1408bc610_ctx_unk00) == 0x18, "Struct_1408bc610_ctx_unk00 layout");
}

namespace {
// Struct_1408bc610_ctx_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408bc610_ctx::unk08; class not known)
struct Struct_1408bc610_ctx_unk08 {
    unsigned char _pad_0[0x2C];
    unsigned char unk2C[0x4];  // 2C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408bc610_ctx_unk08) == 0x30, "Struct_1408bc610_ctx_unk08 layout");
}

namespace {
// Struct_1408bc610_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bc610_ctx {
    Struct_1408bc610_ctx_unk00* combatPath;  // 00  src: GUESS (medium)
    Struct_1408bc610_ctx_unk08* unk08;  // 08
};
static_assert(sizeof(Struct_1408bc610_ctx) == 0x10, "Struct_1408bc610_ctx layout");
}
// sub_1408bc610: type-5 object flag reset + TLS-slot dispatch (tail-calls sub_140872fa0)
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0: CombatBehaviorThread::Ascend (known name, comment only)
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0
extern "C" void CombatPath_Update(void* s);  // 1408d8da0
extern "C" unsigned int DAT_14369a278;

extern "C" void sub_1408bc610(Struct_1408bc610_ctx* ctx /* src: GUESS (medium) */) {
    CombatPath_Update(ctx->combatPath);
    int objType = ctx->combatPath->unk14;  // src: GUESS (medium)
    if (objType == 5) {
        // type 5: clear the flag on the secondary object, then hand the thread to Ascend
        *(char*)&ctx->unk08->unk2C = 0;
        char** tlsSlots = (char**)__readgsqword(0x58);  // src: GUESS (medium)
        Opaque_1408bc610_thread* thread = (Opaque_1408bc610_thread*)*(char**)(tlsSlots[g_tls_index] + 0x6a0);  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus(thread, (char*)1);
        CombatBehaviorThread_Ascend(thread);
        return;
    }
    unsigned int typeIdx = objType - 1;  // src: GUESS (low)
    if (typeIdx > 2) {
        char** tlsSlots = (char**)__readgsqword(0x58);  // src: GUESS (medium)
        CombatBehaviorThread_Ascend(*(char**)(tlsSlots[g_tls_index] + 0x6a0));
    }
}
