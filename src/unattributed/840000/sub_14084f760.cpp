// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterLight>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterLight@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterLight@@)
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

// sub_14084f760: lazily initialises the static XOR-hash value (DAT_143254514) under an _Init_thread guard, with a TLS-slot fast path.
extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned GetCombatInventoryItemShoutHash() throw(...);  // 1408506f0
extern "C" unsigned CombatMagicCasterLight_GetObjectType_50a70() throw(...);  // 140850a70
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143254518;
extern "C" int DAT_143254514;

extern "C" unsigned sub_14084f760() throw(...) {
    // src: GUESS (medium) TLS slot index
    // src: GUESS (medium) per-thread block
    // src: GUESS (low) per-thread init stamp
    // src: GUESS (medium) hash of type name
    // src: GUESS (low) intermediate XOR value
    static unsigned id = GetCombatInventoryItemShoutHash() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterLight_GetObjectType_50a70();
    return id;
}
