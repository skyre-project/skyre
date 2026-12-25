// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterInvisibility>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterInvisibility@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterInvisibility@@)
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s /* src: GUESS (medium) */);  // 140854f50
extern "C" unsigned CombatInventoryItemStaff_GetClassType(void);  // 140850770
extern "C" unsigned CombatMagicCasterInvisibility_GetObjectType_509f0(void);  // 1408509f0
extern "C" void crt_Init_thread_footer(void* guard /* src: GUESS (medium) */);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard /* src: GUESS (medium) */);  // 1415a7d0c

extern "C" char DAT_14194fc50[];
extern "C" int DAT_1432544e8;
extern "C" int DAT_1432544e4;
extern "C" unsigned int DAT_14369a278;

// Lazily-initialised static hash (CombatInventoryItemMagicT), TLS-guarded Init_thread pattern.
extern "C" unsigned sub_14084ff40() {
    try {
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (per-thread data block)
        if (CombatInventoryItemMagicT_GetObjectType_4ff40_guard <= tls->initThreadEpoch)
            return CombatInventoryItemMagicT_GetObjectType_4ff40_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4ff40_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4ff40_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4ff40_static_int;
        unsigned nameHash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (low)
        unsigned combinedHash = CombatInventoryItemStaff_GetClassType() ^ nameHash;  // src: GUESS (low)
        CombatInventoryItemMagicT_GetObjectType_4ff40_static_int = combinedHash ^ CombatMagicCasterInvisibility_GetObjectType_509f0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4ff40_guard);
        return CombatInventoryItemMagicT_GetObjectType_4ff40_static_int;
    } catch (...) {
        throw;
    }
}
