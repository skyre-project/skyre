// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterOffensive>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterOffensive@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterOffensive@@)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemPotion_GetClassType();  // 1408505f0
extern "C" unsigned CombatMagicCasterOffensive_GetObjectType_50af0();  // 140850af0
extern "C" char DAT_14194fc50[];
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254620;
extern "C" unsigned DAT_14325461c;

namespace {
struct InitGuard {
    ~InitGuard() { crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4e710_guard); }
};
}

// Thread-safe static init: TLS-slot fast path, else one-time combined hash init.
extern "C" unsigned int sub_14084e710() {
    ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TEB thread-local storage array
    char* tlsBlock = (char*)tlsArray[g_tls_index];  // src: GUESS (medium) per-module TLS block
    unsigned int tlsOffset = 0x2A08;  // src: GUESS (medium) offset of this module's slot in the block
    int tlsInitState = *(int*)(tlsBlock + tlsOffset);  // src: GUESS (low) per-thread init marker
    if (CombatInventoryItemMagicT_GetObjectType_4e710_guard <= tlsInitState)
        return CombatInventoryItemMagicT_GetObjectType_4e710_static_int;
    crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4e710_guard);
    if (CombatInventoryItemMagicT_GetObjectType_4e710_guard != -1)
        return CombatInventoryItemMagicT_GetObjectType_4e710_static_int;
    {
        InitGuard g;
        // sub_140854f50 is BSCRC32_Hash
        unsigned strHash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (medium) hash of the constant string
        // sub_1408505f0 is GetCombatInventoryItemPotionKey
        unsigned combinedHash = CombatInventoryItemPotion_GetClassType() ^ strHash;  // src: GUESS (medium) XOR of two hash sources
        // sub_140850af0 is GetCachedCombatMagicCasterOffensiveID
        CombatInventoryItemMagicT_GetObjectType_4e710_static_int = combinedHash ^ CombatMagicCasterOffensive_GetObjectType_50af0();
    }
    return CombatInventoryItemMagicT_GetObjectType_4e710_static_int;
}
