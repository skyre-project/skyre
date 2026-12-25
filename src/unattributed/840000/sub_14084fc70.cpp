// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterWard>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterWard@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterWard@@)
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s /* src: GUESS (high) */);  // 140854f50
extern "C" unsigned GetCombatInventoryItemShoutHash();  // 1408506f0
extern "C" unsigned CombatMagicCasterWard_GetObjectType_50ef0();  // 140850ef0
extern "C" void crt_Init_thread_footer(void* guard /* src: GUESS (medium) */);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard /* src: GUESS (medium) */);  // 1415a7d0c

extern "C" int DAT_143254604;
extern "C" int DAT_143254608;
extern "C" unsigned int _tls_index;  // retail reads its TLS index slot; this was a misspelled data name linking to a zero stub until 2026-11-12

namespace {
struct FooterGuard {
    ~FooterGuard() { crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4fc70_guard); }
};
}

extern "C" unsigned int sub_14084fc70() {
    ModuleTlsBlock* base = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium) (per-thread TLS block base)
    if (CombatInventoryItemMagicT_GetObjectType_4fc70_guard <= base->initThreadEpoch)
        return CombatInventoryItemMagicT_GetObjectType_4fc70_static_int;
    crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4fc70_guard);
    if (CombatInventoryItemMagicT_GetObjectType_4fc70_guard != -1)
        return CombatInventoryItemMagicT_GetObjectType_4fc70_static_int;
    {
        FooterGuard g;  // src: GUESS (low) (scope guard that releases the init lock)
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium)
        unsigned combinedHash = GetCombatInventoryItemShoutHash() ^ nameHash;  // src: GUESS (low)
        CombatInventoryItemMagicT_GetObjectType_4fc70_static_int = CombatMagicCasterWard_GetObjectType_50ef0() ^ combinedHash;
    }
    return CombatInventoryItemMagicT_GetObjectType_4fc70_static_int;
}
