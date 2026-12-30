// CombatInventoryItemStaff: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItemStaff.h
#include "types/CombatInventoryItem.h"
#include "types/CombatInventoryItemStaff.h"
#include <stdint.h>
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
struct CombatInventoryItem;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_14082f150_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082f150_p {
    unsigned char _pad_0[0x90];
    void* enchantment;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_14082f150_p) == 0x98, "Struct_14082f150_p layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143254650;
extern "C" unsigned int DAT_14325464c;
extern "C" unsigned int BSCRC32_Hash(const char* s);
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);

// sub_14083bc50  name: CombatInventoryItemStaff::~CombatInventoryItemStaff  // src: COMMONLIB (vtable slot 0x0: ~CombatInventoryItemStaff() override)
// Scalar deleting destructor for a 0x50-byte object: runs dtor, frees if flags&1, returns this.
CombatInventoryItemStaff* CombatInventoryItemStaff::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083bc50);
    // base dtor first, then optional free with the object's 0x50 size
    ((CombatInventoryItem*)this)->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_14082f150  name: CombatInventoryItemStaff::GetMagic  // src: COMMONLIB (vtable slot 0x16: MagicItem* GetMagic() override)
// sub_14082f150: getter for [ [rcx + 0x10] + 0x90 ] with null check
void* CombatInventoryItemStaff::GetMagic_14082f150() {
    SKD_FN(14082f150);
    Struct_14082f150_p* p = (Struct_14082f150_p*)this->item;
    if (p)
        return p->enchantment;
    return p;
}

// sub_140850770  name: CombatInventoryItemStaff::GetClassType  // src: LE_MAP (?GetClassType@CombatInventoryItemStaff@@SAIXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140850770: TLS-guarded function-local static init returning a cached unsigned (CombatInventoryItemStaff lookup)
// static
unsigned CombatInventoryItemStaff::GetClassType_140850770() {
    SKD_FN(140850770);
    try {
        // Per-thread block for this module's TLS slot; the guard value is compared against a per-thread counter.
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
        if (CombatInventoryItemStaff_GetClassType_guard <= tlsBlock->initThreadEpoch)
            return CombatInventoryItemStaff_GetClassType_static_int;
        crt_Init_thread_header(&CombatInventoryItemStaff_GetClassType_guard);
        if (CombatInventoryItemStaff_GetClassType_guard != -1)
            return CombatInventoryItemStaff_GetClassType_static_int;
        // First use: look up and cache the staff item id, then release the guard.
        CombatInventoryItemStaff_GetClassType_static_int = BSCRC32_Hash("CombatInventoryItemStaff");
        crt_Init_thread_footer(&CombatInventoryItemStaff_GetClassType_guard);
        return CombatInventoryItemStaff_GetClassType_static_int;
    } catch (...) {
        throw;
    }
}
