// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterOffensive>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterOffensive@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterOffensive@@)
// Thread-guarded lazy init of a cached hash value (combines three hash callees).
// Fast path: the per-thread block's generation check short-circuits once the cache is ready.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084f7f0_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084f7f0_threadBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084f7f0_threadBlock) == 0x2A10, "Struct_14084f7f0_threadBlock layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143254630;
extern "C" unsigned int DAT_14325462c;

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned GetCombatInventoryItemShoutHash(void);  // 1408506f0
extern "C" unsigned CombatMagicCasterOffensive_GetObjectType_50af0(void);  // 140850af0
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned int sub_14084f7f0(void) {
    try {
        ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS array base from gs:[0x58])
        Struct_14084f7f0_threadBlock* threadBlock = (Struct_14084f7f0_threadBlock*)tlsSlots[g_tls_index];  // src: GUESS (medium) (per-thread block indexed by slot)
        if (CombatInventoryItemMagicT_GetObjectType_4f7f0_guard <= threadBlock->unk2A08)
            return CombatInventoryItemMagicT_GetObjectType_4f7f0_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4f7f0_guard);
        // Re-check under the guard: another thread may have finished the build.
        if (CombatInventoryItemMagicT_GetObjectType_4f7f0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4f7f0_static_int;
        unsigned keyHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (high) (hash of the literal key)
        unsigned combined = GetCombatInventoryItemShoutHash() ^ keyHash;  // src: GUESS (medium) (xor of first two hash parts)
        CombatInventoryItemMagicT_GetObjectType_4f7f0_static_int = combined ^ CombatMagicCasterOffensive_GetObjectType_50af0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4f7f0_guard);
        return CombatInventoryItemMagicT_GetObjectType_4f7f0_static_int;
    } catch (...) { throw; }
}
