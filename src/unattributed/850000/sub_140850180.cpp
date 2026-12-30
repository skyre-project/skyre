// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterReanimate>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterReanimate@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterReanimate@@)
// sub_140850180: thread-aware magic-static init guard returning cached dword (CombatInventoryItemMagicT).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140850180_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140850180_threadData {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140850180_threadData) == 0x2A10, "Struct_140850180_threadData layout");
}

extern "C" int DAT_143254448;
extern "C" unsigned int DAT_1432546c4;
extern "C" unsigned long DAT_14369a278;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s /* src: GUESS (low) */) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard /* src: GUESS (low) */);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard /* src: GUESS (low) */);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemStaff_GetClassType(void) throw(...);  // 140850770
extern "C" unsigned CombatMagicCasterReanimate_GetObjectType_50bf0(void) throw(...);  // 140850bf0

extern "C" unsigned int sub_140850180() throw(...) {
    // src: GUESS (low)
    // src: GUESS (low)
    // src: GUESS (medium) TLS block table from gs:[0x58]
    // src: GUESS (medium) per-thread data block
    static unsigned id = CombatInventoryItemStaff_GetClassType() ^ BSCRC32_Hash(str_CombatInventoryItemMagicT) ^ CombatMagicCasterReanimate_GetObjectType_50bf0();
    return id;
}
