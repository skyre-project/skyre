// CombatInventoryItemScroll: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItemScroll.h
#include "types/CombatInventoryItemScroll.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names
struct CII;
extern "C" void CombatInventoryItem_dtor_2cd30(void* self);  // 14082cd30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_140850670_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140850670_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140850670_tlsBlock) == 0x2A10, "Struct_140850670_tlsBlock layout");
}
extern "C" unsigned int BSCRC32_Hash(const char* s);
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" int DAT_143254660;
extern "C" unsigned DAT_14325465c;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_14194a038[];

// sub_14083be00  name: CombatInventoryItemScroll::~CombatInventoryItemScroll  // src: COMMONLIB (vtable slot 0x0: ~CombatInventoryItemScroll() override)
CombatInventoryItemScroll* CombatInventoryItemScroll::DeletingDtor(unsigned int flags) {
    SKD_FN(14083be00);
    CII* self = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemScroll*)self;
}

// sub_140850670  name: CombatInventoryItemScroll::GetClassType  // src: LE_MAP (?GetClassType@CombatInventoryItemScroll@@SAIXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// static
unsigned CombatInventoryItemScroll::GetClassType_140850670() {
    SKD_FN(140850670);
    try {
        ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
        Struct_140850670_tlsBlock* tlsBlock = (Struct_140850670_tlsBlock*)tlsSlots[g_tls_index];  // src: GUESS (medium)
        if (CombatInventoryItemScroll_GetClassType_guard <= tlsBlock->initThreadEpoch)
            return CombatInventoryItemScroll_GetClassType_static_int;
        // double-checked one-time init guarded by DAT_143254660
        crt_Init_thread_header(&CombatInventoryItemScroll_GetClassType_guard);
        if (CombatInventoryItemScroll_GetClassType_guard != -1)
            return CombatInventoryItemScroll_GetClassType_static_int;
        // computes the hash of the "CombatInventoryItemScroll" string, cached in DAT_14325465c
        CombatInventoryItemScroll_GetClassType_static_int = BSCRC32_Hash(str_CombatInventoryItemScroll);
        crt_Init_thread_footer(&CombatInventoryItemScroll_GetClassType_guard);
        return CombatInventoryItemScroll_GetClassType_static_int;
    } catch (...) {
        throw;
    }
}
