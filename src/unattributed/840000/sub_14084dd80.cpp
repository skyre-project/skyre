// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterInvisibility>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterInvisibility@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterInvisibility@@)
// sub_14084dd80: TLS-slot guarded lazy init returning cached 32-bit hash of "CombatInventoryItemMagicT".
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50: BSCRC32_Hash
extern "C" unsigned CombatInventoryItemMagic_GetClassType();  // 140850570: GetCombatInventoryItemMagicID
extern "C" unsigned CombatMagicCasterInvisibility_GetObjectType_509f0(void);  // 1408509f0: GetCachedCombatMagicCasterInvisibility
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432544f8;
extern "C" unsigned int DAT_1432544f4;

extern "C" unsigned sub_14084dd80() {
    try {
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) index of this module's TLS slot
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium) per-thread data block
        // Fast path: the per-thread generation already covers the cached hash.
        if (CombatInventoryItemMagicT_GetObjectType_4dd80_guard <= tls->initThreadEpoch)
            return CombatInventoryItemMagicT_GetObjectType_4dd80_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4dd80_guard);
        // Another thread may have finished initialisation while we waited on the guard.
        if (CombatInventoryItemMagicT_GetObjectType_4dd80_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4dd80_static_int;
        unsigned strHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium) hash of the literal
        unsigned combined = CombatInventoryItemMagic_GetClassType() ^ strHash;  // src: GUESS (medium) intermediate mixed hash
        CombatInventoryItemMagicT_GetObjectType_4dd80_static_int = combined ^ CombatMagicCasterInvisibility_GetObjectType_509f0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4dd80_guard);
        return CombatInventoryItemMagicT_GetObjectType_4dd80_static_int;
    } catch (...) {
        throw;
    }
}
