// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterScript>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterScript@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterScript@@)
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_14084f1c0: thread-safe static init of a cached 32-bit value; TLS-indexed guard fast path.
extern "C" int DAT_14369a278;
extern "C" int DAT_143254668;
extern "C" unsigned DAT_143254664;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemScroll_GetClassType();  // 140850670
extern "C" unsigned CombatMagicCasterScript_GetObjectType_50cf0();  // 140850cf0
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14084f1c0() {
    try {
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) per-module TLS slot index
        char* tlsArray = (char*)__readgsqword(0x58);  // src: GUESS (high) TEB ThreadLocalStoragePointer
        u64 slotOffset = 0x2a08;  // src: GUESS (medium) offset of the guard's slot within the TLS block
        char* tlsBlock = *(char**)(tlsArray + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium) this thread's TLS block
        if (CombatInventoryItemMagicT_GetObjectType_4f1c0_guard <= *(int*)(tlsBlock + slotOffset))
            return CombatInventoryItemMagicT_GetObjectType_4f1c0_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4f1c0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4f1c0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4f1c0_static_int;
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium) hash of the static's type name
        unsigned mixed = CombatInventoryItemScroll_GetClassType() ^ nameHash;  // src: GUESS (low) intermediate combined value
        CombatInventoryItemMagicT_GetObjectType_4f1c0_static_int = mixed ^ CombatMagicCasterScript_GetObjectType_50cf0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4f1c0_guard);
        return CombatInventoryItemMagicT_GetObjectType_4f1c0_static_int;
    } catch (...) {
        throw;
    }
}
