// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterDisarm>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterDisarm@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterDisarm@@)
// sub_14084e560: thread-safe static-init getter; returns cached XOR of three init values (TLS epoch guard)
#include <windows.h>
#include "skd_ints.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemPotion_GetClassType(void);  // 1408505f0
extern "C" unsigned CombatMagicCasterDisarm_GetObjectType_50970(void);  // 140850970

extern "C" int DAT_143254558;
extern "C" unsigned DAT_143254554;
extern "C" char DAT_14194fc50[];
extern "C" unsigned DAT_14369a278;

extern "C" unsigned sub_14084e560(void) {
    try {
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index for this thread's block
        u64 epochOffset = 0x2a08;  // src: GUESS (low) offset of the epoch field in the TLS block
        char* tlsBlock = *(char**)(__readgsqword(0x58) + (unsigned __int64)tlsIndex * 8);  // src: GUESS (medium) per-thread storage block
        // fast path: this thread's epoch already covers the cached value
        if (CombatInventoryItemMagicT_GetObjectType_4e560_guard <= *(int*)(tlsBlock + epochOffset))
            return CombatInventoryItemMagicT_GetObjectType_4e560_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4e560_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4e560_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4e560_static_int;
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (low) hash of the init string
        unsigned hashXor = CombatInventoryItemPotion_GetClassType() ^ nameHash;  // src: GUESS (low) intermediate XOR of first two init values
        CombatInventoryItemMagicT_GetObjectType_4e560_static_int = hashXor ^ CombatMagicCasterDisarm_GetObjectType_50970();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4e560_guard);
        return CombatInventoryItemMagicT_GetObjectType_4e560_static_int;
    } catch (...) {
        throw;
    }
}
