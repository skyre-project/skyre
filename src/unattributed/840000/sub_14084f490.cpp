// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterArmor>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterArmor@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterArmor@@)
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432544a0;
extern "C" int DAT_14325449c;

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned GetCombatInventoryItemShoutHash() throw(...);  // 1408506f0
extern "C" unsigned CombatMagicCasterArmor_GetObjectType_507f0() throw(...);  // 1408507f0

// sub_14084f490: thread-safe static init of a 32-bit hash value (TLS fast path + guard).
extern "C" unsigned sub_14084f490() throw(...) {
    // src: GUESS (medium)
    // src: GUESS (high)
    // src: GUESS (medium)
    static unsigned id = GetCombatInventoryItemShoutHash() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterArmor_GetObjectType_507f0();
    return id;
}
