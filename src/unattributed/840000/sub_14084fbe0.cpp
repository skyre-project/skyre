// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterTargetEffect>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterTargetEffect@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterTargetEffect@@)
#include <intrin.h>
// Thread-safe static init of a 32-bit hash, gated by a TLS epoch check (sub_14084fbe0).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned GetCombatInventoryItemShoutHash();  // 1408506f0
extern "C" unsigned CombatMagicCasterTargetEffect_GetObjectType_50e70();  // 140850e70
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254478;
extern "C" int DAT_143254474;

extern "C" unsigned sub_14084fbe0() {
    try {
        if (CombatInventoryItemMagicT_GetObjectType_4fbe0_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08))
            return CombatInventoryItemMagicT_GetObjectType_4fbe0_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4fbe0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4fbe0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4fbe0_static_int;
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium) (hash of the literal string)
        unsigned firstPart = GetCombatInventoryItemShoutHash();  // src: GUESS (low) (first mixing input)
        unsigned mixed = firstPart ^ nameHash;  // src: GUESS (low) (xor of the two inputs)
        unsigned secondPart = CombatMagicCasterTargetEffect_GetObjectType_50e70();  // src: GUESS (low) (second mixing input)
        CombatInventoryItemMagicT_GetObjectType_4fbe0_static_int = mixed ^ secondPart;
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4fbe0_guard);
        return CombatInventoryItemMagicT_GetObjectType_4fbe0_static_int;
    } catch (...) {
        throw;
    }
}
