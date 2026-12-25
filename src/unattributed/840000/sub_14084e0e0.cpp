// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterScript>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterScript@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterScript@@)
// sub_14084e0e0: lazy thread-guarded init returning cached hash of "CombatInventoryItemMagicT".
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s /* src: GUESS (medium) type name string */);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard /* src: GUESS (medium) init lock flag */);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard /* src: GUESS (medium) init lock flag */);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemMagic_GetClassType();  // 140850570
extern "C" unsigned CombatMagicCasterScript_GetObjectType_50cf0();  // 140850cf0

extern "C" int DAT_143254688;
extern "C" unsigned DAT_143254684;
extern "C" unsigned int _tls_index;  // TLS index slot for this module
extern "C" char DAT_14194fc50[];

namespace {
struct InitFooter {
    int* g;  // src: GUESS (medium) pointer to the init lock flag
    ~InitFooter() { crt_Init_thread_footer(g); }
};
}

extern "C" unsigned sub_14084e0e0() {
    unsigned tls_slot = _tls_index;  // src: GUESS (medium) TLS index for this module
    ModuleTlsBlock* tls_block = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tls_slot];  // src: GUESS (medium) per-thread block from TEB
    if (CombatInventoryItemMagicT_GetObjectType_4e0e0_guard <= tls_block->initThreadEpoch)
        return CombatInventoryItemMagicT_GetObjectType_4e0e0_static_int;
    crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4e0e0_guard);
    if (CombatInventoryItemMagicT_GetObjectType_4e0e0_guard != -1)
        return CombatInventoryItemMagicT_GetObjectType_4e0e0_static_int;
    unsigned name_hash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (medium) hash of type name string
    unsigned hash_mix = CombatInventoryItemMagic_GetClassType() ^ name_hash;  // src: GUESS (low) intermediate hash value
    CombatInventoryItemMagicT_GetObjectType_4e0e0_static_int = hash_mix ^ CombatMagicCasterScript_GetObjectType_50cf0();
    InitFooter init_guard{&CombatInventoryItemMagicT_GetObjectType_4e0e0_guard};  // src: GUESS (medium) RAII guard releasing the init lock
    return CombatInventoryItemMagicT_GetObjectType_4e0e0_static_int;
}
