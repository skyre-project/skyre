// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterWard>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterWard@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterWard@@)
// Thread-safe static-init guard returning a hash of "CombatInventoryItemMagicT" (TLS-indexed fast path).
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432545f8;
extern "C" int DAT_1432545f4;
extern "C" char DAT_14194fc50[];
extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned CombatInventoryItemPotion_GetClassType() throw(...);  // 1408505f0
extern "C" unsigned CombatMagicCasterWard_GetObjectType_50ef0() throw(...);  // 140850ef0
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned sub_14084eb90() throw(...) {
    // src: GUESS (medium) (thread-local storage base from GS:[0x58])
    // src: GUESS (medium) (hash of the type name string)
    // src: GUESS (low) (intermediate hash mixed with a second source)
    static unsigned id = BSCRC32_Hash(str_CombatInventoryItemMagicT) ^ CombatInventoryItemPotion_GetClassType() ^ CombatMagicCasterWard_GetObjectType_50ef0();
    return id;
}
