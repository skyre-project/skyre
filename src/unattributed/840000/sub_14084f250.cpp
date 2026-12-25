// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterStagger>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterStagger@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterStagger@@)
// Thread-safe static init of a 32-bit hash ("CombatInventoryItemMagicT"), TLS-guarded fast path.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084f250_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084f250_threadData {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084f250_threadData) == 0x2A10, "Struct_14084f250_threadData layout");
}

extern "C" int DAT_143254578;
extern "C" unsigned DAT_143254574;
extern "C" unsigned int DAT_14369a278;

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemScroll_GetClassType();  // 140850670
extern "C" unsigned CombatMagicCasterStagger_GetObjectType_50d70();  // 140850d70
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14084f250() {
    unsigned long long tlsSlot = g_tls_index;  // src: GUESS (medium)
    char* tlsArray = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_14084f250_threadData* threadData = (Struct_14084f250_threadData*)*(char**)(tlsArray + tlsSlot * 8);  // src: GUESS (low)
    // Fast path: init already completed for this thread's slot
    if (CombatInventoryItemMagicT_GetObjectType_4f250_guard <= threadData->unk2A08)
        return CombatInventoryItemMagicT_GetObjectType_4f250_static_int;
    try {
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4f250_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4f250_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4f250_static_int;
        unsigned strHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium)
        unsigned combinedHash = CombatInventoryItemScroll_GetClassType() ^ strHash;  // src: GUESS (low)
        CombatInventoryItemMagicT_GetObjectType_4f250_static_int = combinedHash ^ CombatMagicCasterStagger_GetObjectType_50d70();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4f250_guard);
        return CombatInventoryItemMagicT_GetObjectType_4f250_static_int;
    } catch (...) {
        throw;
    }
}
