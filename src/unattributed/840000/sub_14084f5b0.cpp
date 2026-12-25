// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterCloak>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterCloak@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterCloak@@)
// sub_14084f5b0: thread-safe static init of cached hash (TLS-indexed fast path, guarded slow path)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084f5b0_cacheBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084f5b0_cacheBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084f5b0_cacheBlock) == 0x2A10, "Struct_14084f5b0_cacheBlock layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143254540;
extern "C" unsigned int DAT_14325453c;

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned GetCombatInventoryItemShoutHash(void);  // 1408506f0
extern "C" unsigned CombatMagicCasterCloak_GetObjectType_508f0(void);  // 1408508f0
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14084f5b0(void) {
    try {
        char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium) thread-local storage base
        // fast path: per-thread block already holds a value newer than the guard
        Struct_14084f5b0_cacheBlock* cacheBlock = (Struct_14084f5b0_cacheBlock*)*(char**)(tlsBase + g_tls_index * 8);  // src: GUESS (low) per-thread cache block
        if (CombatInventoryItemMagicT_GetObjectType_4f5b0_guard <= cacheBlock->unk2A08)
            return CombatInventoryItemMagicT_GetObjectType_4f5b0_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4f5b0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4f5b0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4f5b0_static_int;
        // slow path: compute the hash once under the guard
        unsigned hash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium) partial hash of the type name
        hash ^= GetCombatInventoryItemShoutHash();
        CombatInventoryItemMagicT_GetObjectType_4f5b0_static_int = CombatMagicCasterCloak_GetObjectType_508f0() ^ hash;
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4f5b0_guard);
        return CombatInventoryItemMagicT_GetObjectType_4f5b0_static_int;
    } catch (...) {
        throw;
    }
}
