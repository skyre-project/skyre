// name: ResolveCurrentThreadRecord  // src: GUESS (confidence: low) (reads TLS slot, object at +0x6A0, 16-byte record at +0x128, forwards pointer-plus-offset or 0 to a c)
// sub_14055e610: fetch per-thread record at TLS+0x6A0 -> +0x128 (16 bytes) and forward (*ptr + dword[2]) or 0 to sub_14055dc90.
#include <intrin.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_14055e610_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055e610_obj {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14055e610_obj) == 0x130, "Struct_14055e610_obj layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" char CombatBehaviorRangedAttack_Exit(unsigned long long a);  // 14055dc90: known name: CombatController::ClearTargetFlagsAndDispatchState

extern "C" char sub_14055e610() {
    __m128i record;  // src: GUESS (medium) 16-byte block loaded from obj+0x128
    unsigned int slot = g_tls_index;  // src: GUESS (medium) TLS slot index
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)slot * 8);  // src: GUESS (medium) per-thread block
    Struct_14055e610_obj* obj = (Struct_14055e610_obj*)tls->currentThread;  // src: GUESS (medium) object held at TLS+0x6A0
    record = _mm_loadu_si128((const __m128i*)&obj->unk128);
    u64* recordPtr = (u64*)_mm_cvtsi128_si64(record);  // src: GUESS (medium) low qword of record
    if (recordPtr)
        return CombatBehaviorRangedAttack_Exit(*recordPtr + *((unsigned int*)&record + 2));
    return CombatBehaviorRangedAttack_Exit(0);
}
