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

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned GetCombatInventoryItemShoutHash(void) throw(...);  // 1408506f0
extern "C" unsigned CombatMagicCasterCloak_GetObjectType_508f0(void) throw(...);  // 1408508f0
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14084f5b0(void) throw(...) {
    // src: GUESS (medium) thread-local storage base
    // src: GUESS (low) per-thread cache block
    // src: GUESS (medium) partial hash of the type name
    static unsigned id = CombatMagicCasterCloak_GetObjectType_508f0() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ GetCombatInventoryItemShoutHash();
    return id;
}
