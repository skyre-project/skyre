// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterInvisibility>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterInvisibility@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterInvisibility@@)
// Lazy thread-safe init of a 32-bit hash (TLS-indexed fast path, then one-time XOR of three helpers).
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_1432544d8;
extern "C" int DAT_1432544d4;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50: BSCRC32_Hash
extern "C" unsigned CombatInventoryItemScroll_GetClassType();  // 140850670: GetCombatInventoryItemScrollTHash
extern "C" unsigned CombatMagicCasterInvisibility_GetObjectType_509f0();  // 1408509f0: GetCachedCombatMagicCasterInvisibility
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14084ee60() {
    try {
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) index into the per-thread slot table
        unsigned tlsOffset = 0x2a08;  // src: GUESS (medium) offset of the per-thread entry
        char* tlsBlock = *(char**)(((char*)__readgsqword(0x58)) + tlsSlot * 8);  // src: GUESS (medium) TLS block pointer
        if (CombatInventoryItemMagicT_GetObjectType_4ee60_guard <= *(int*)(tlsBlock + tlsOffset))
            return CombatInventoryItemMagicT_GetObjectType_4ee60_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4ee60_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4ee60_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4ee60_static_int;
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium) hash of the type name
        unsigned mixedHash = CombatInventoryItemScroll_GetClassType() ^ nameHash;  // src: GUESS (low) partial hash mixed with the helper result
        CombatInventoryItemMagicT_GetObjectType_4ee60_static_int = mixedHash ^ CombatMagicCasterInvisibility_GetObjectType_509f0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4ee60_guard);
        return CombatInventoryItemMagicT_GetObjectType_4ee60_static_int;
    } catch (...) {
        throw;
    }
}
