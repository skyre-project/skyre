// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterInvisibility>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterInvisibility@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterInvisibility@@)
// sub_14084dd80: TLS-slot guarded lazy init returning cached 32-bit hash of "CombatInventoryItemMagicT".
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50: BSCRC32_Hash
extern "C" unsigned CombatInventoryItemMagic_GetClassType() throw(...);  // 140850570: GetCombatInventoryItemMagicID
extern "C" unsigned CombatMagicCasterInvisibility_GetObjectType_509f0(void) throw(...);  // 1408509f0: GetCachedCombatMagicCasterInvisibility
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432544f8;
extern "C" unsigned int DAT_1432544f4;

extern "C" unsigned sub_14084dd80() throw(...) {
    // src: GUESS (medium) index of this module's TLS slot
    // src: GUESS (medium) per-thread data block
    // src: GUESS (medium) hash of the literal
    // src: GUESS (medium) intermediate mixed hash
    static unsigned id = CombatInventoryItemMagic_GetClassType() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterInvisibility_GetObjectType_509f0();
    return id;
}
