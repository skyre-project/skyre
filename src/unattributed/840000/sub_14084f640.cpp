// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterDisarm>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterDisarm@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterDisarm@@)
// Thread-safe lazy init of a 32-bit hash (XOR of string hash and two helpers), TLS-gated fast path.
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254568;
extern "C" unsigned DAT_143254564;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned GetCombatInventoryItemShoutHash() throw(...);  // 1408506f0
extern "C" unsigned CombatMagicCasterDisarm_GetObjectType_50970() throw(...);  // 140850970: CombatMagicCasterDisarm cached lookup

extern "C" unsigned sub_14084f640(void) throw(...) {
    // src: GUESS (medium) (per-thread slot table)
    // src: GUESS (medium) (hash of the string literal)
    // src: GUESS (low) (XOR of the two helper hashes)
    static unsigned id = BSCRC32_Hash("CombatInventoryItemMagicT") ^ GetCombatInventoryItemShoutHash() ^ CombatMagicCasterDisarm_GetObjectType_50970();
    return id;
}
