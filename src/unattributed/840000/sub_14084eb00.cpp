// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterTargetEffect>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterTargetEffect@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterTargetEffect@@)
// sub_14084eb00: TLS-indexed static-init guard; caches XOR of three hashes into DAT_143254464.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemPotion_GetClassType() throw(...);  // 1408505f0
extern "C" unsigned CombatMagicCasterTargetEffect_GetObjectType_50e70() throw(...);  // 140850e70

extern "C" unsigned long DAT_14369a278;
extern "C" int DAT_143254468;
extern "C" int DAT_143254464;
extern "C" char DAT_14194fc50[];

extern "C" unsigned sub_14084eb00() throw(...) {
    // src: GUESS (medium) TLS slot index for this thread
    // src: GUESS (medium) TLS block array from gs:[0x58]
    // src: GUESS (medium) per-thread data block
    // src: GUESS (low) offset of per-thread field
    // src: GUESS (medium) hash of the constant string
    // src: GUESS (low) XOR of first two hashes
    static unsigned id = CombatInventoryItemPotion_GetClassType() ^ BSCRC32_Hash(str_CombatInventoryItemMagicT) ^ CombatMagicCasterTargetEffect_GetObjectType_50e70();
    return id;
}
