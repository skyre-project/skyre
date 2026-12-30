// CombatBehaviorAccessors: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorAccessors.h
#include "types/CombatBehaviorAccessors.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include <emmintrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_1408a7e60_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a7e60_ctx {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408a7e60_ctx) == 0x130, "Struct_1408a7e60_ctx layout");
}
namespace {
// Struct_1408a7e60_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a7e60_threadBlock {
    unsigned char _pad_0[0x6A0];
    void* context;  // 6A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a7e60_threadBlock) == 0x6A8, "Struct_1408a7e60_threadBlock layout");
}
extern "C" unsigned int DAT_14369a278;

// sub_1408a7e60  name: CombatBehaviorAccessors::GetCombatInventory  // src: FO4_PDB (order: between 1408a7dd0 and 1408a8210; position, no other candidate close, 1 direct neighbour paired; FO4 size 44, here 72)
// static
__int64 CombatBehaviorAccessors::GetCombatInventory() {
    SKD_FN(1408a7e60);
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low)
    Struct_1408a7e60_threadBlock* threadBlock = (Struct_1408a7e60_threadBlock*)tlsSlots[g_tls_index];  // src: GUESS (low)
    Struct_1408a7e60_ctx* ctx = (Struct_1408a7e60_ctx*)threadBlock->context;  // src: GUESS (low)
    __m128i pair = _mm_loadu_si128((const __m128i*)&ctx->unk128);  // src: GUESS (low)
    u64* ptr = (u64*)_mm_cvtsi128_si64(pair);  // src: GUESS (low)
    if (ptr) {
        // high dword of the 128-bit value supplies the offset
        unsigned int off = ((unsigned int*)&pair)[2];  // src: GUESS (medium)
        return *ptr + (unsigned __int64)off;
    }
    return 0;
}
