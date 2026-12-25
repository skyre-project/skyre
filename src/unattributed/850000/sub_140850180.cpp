// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterReanimate>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterReanimate@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterReanimate@@)
// sub_140850180: thread-aware magic-static init guard returning cached dword (CombatInventoryItemMagicT).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140850180_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140850180_threadData {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140850180_threadData) == 0x2A10, "Struct_140850180_threadData layout");
}

extern "C" int DAT_143254448;
extern "C" unsigned int DAT_1432546c4;
extern "C" unsigned long DAT_14369a278;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s /* src: GUESS (low) */);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard /* src: GUESS (low) */);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard /* src: GUESS (low) */);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemStaff_GetClassType(void);  // 140850770
extern "C" unsigned CombatMagicCasterReanimate_GetObjectType_50bf0(void);  // 140850bf0

extern "C" unsigned int sub_140850180() {
    unsigned int firstHash;  // src: GUESS (low)
    unsigned int combinedHash;  // src: GUESS (low)
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS block table from gs:[0x58]
    Struct_140850180_threadData* threadData = (Struct_140850180_threadData*)tlsSlots[g_tls_index];  // src: GUESS (medium) per-thread data block
    if (CombatInventoryItemMagicT_GetObjectType_50180_guard <= threadData->unk2A08)  // already initialised for this thread
        return CombatInventoryItemMagicT_GetObjectType_50180_static_int;
    crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_50180_guard);  // acquire init guard
    if (CombatInventoryItemMagicT_GetObjectType_50180_guard != -1)
        return CombatInventoryItemMagicT_GetObjectType_50180_static_int;
    firstHash = BSCRC32_Hash(str_CombatInventoryItemMagicT);
    combinedHash = CombatInventoryItemStaff_GetClassType() ^ firstHash;
    CombatInventoryItemMagicT_GetObjectType_50180_static_int = combinedHash ^ CombatMagicCasterReanimate_GetObjectType_50bf0();
    crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_50180_guard);  // release init guard
    return CombatInventoryItemMagicT_GetObjectType_50180_static_int;
}
