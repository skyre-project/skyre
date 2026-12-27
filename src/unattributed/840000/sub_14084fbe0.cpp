// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterTargetEffect>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterTargetEffect@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterTargetEffect@@)
#include <intrin.h>
// Thread-safe static init of a 32-bit hash, gated by a TLS epoch check (sub_14084fbe0).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned GetCombatInventoryItemShoutHash() throw(...);  // 1408506f0
extern "C" unsigned CombatMagicCasterTargetEffect_GetObjectType_50e70() throw(...);  // 140850e70
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254478;
extern "C" int DAT_143254474;

extern "C" unsigned sub_14084fbe0() throw(...) {
    // src: GUESS (medium) (hash of the literal string)
    // src: GUESS (low) (first mixing input)
    // src: GUESS (low) (xor of the two inputs)
    // src: GUESS (low) (second mixing input)
    static unsigned id = GetCombatInventoryItemShoutHash() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterTargetEffect_GetObjectType_50e70();
    return id;
}
