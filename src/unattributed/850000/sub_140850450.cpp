// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterTargetEffect>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterTargetEffect@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterTargetEffect@@)
// Thread-safe static-local init: per-TLS fast path, guarded slow path computing XOR of three hashes.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_143254470;
extern "C" int DAT_14325446C;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int CombatInventoryItemStaff_GetClassType(void) throw(...);  // 140850770
extern "C" int CombatMagicCasterTargetEffect_GetObjectType_50e70(void) throw(...);  // 140850e70

extern "C" int sub_140850450() throw(...) {
    // src: GUESS (low)
    // src: GUESS (low)
    static unsigned id = CombatInventoryItemStaff_GetClassType() ^ BSCRC32_Hash(str_CombatInventoryItemMagicT) ^ CombatMagicCasterTargetEffect_GetObjectType_50e70();
    return id;
}
