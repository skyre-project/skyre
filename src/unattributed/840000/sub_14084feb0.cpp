// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterDisarm>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterDisarm@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterDisarm@@)
// sub_14084feb0: TLS-checked one-time init guard returning a cached combined hash.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084feb0_threadContext: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084feb0_threadContext {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084feb0_threadContext) == 0x2A10, "Struct_14084feb0_threadContext layout");
}

extern "C" int DAT_143254560;
extern "C" unsigned DAT_14325455C;
extern "C" unsigned DAT_14369a278;

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemStaff_GetClassType(void);  // 140850770
extern "C" unsigned CombatMagicCasterDisarm_GetObjectType_50970(void);  // 140850970
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14084feb0(void) {
    try {
        char* tlsBlock = (char*)__readgsqword(0x58);  // src: GUESS (medium) (TEB TLS array pointer)
        Struct_14084feb0_threadContext* threadContext = (Struct_14084feb0_threadContext*)*(char**)(tlsBlock + (unsigned long long)g_tls_index * 8);  // src: GUESS (low) (per-thread slot base)
        if (CombatInventoryItemMagicT_GetObjectType_4feb0_guard <= threadContext->unk2A08)
            return DAT_14325455C;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4feb0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4feb0_guard != -1)
            return DAT_14325455C;
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium) (hash of the cache key string)
        unsigned combinedHash = CombatInventoryItemStaff_GetClassType() ^ nameHash;  // src: GUESS (medium) (xor of both hashes)
        DAT_14325455C = combinedHash ^ CombatMagicCasterDisarm_GetObjectType_50970();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4feb0_guard);
        return DAT_14325455C;
    } catch (...) {
        throw;
    }
}
