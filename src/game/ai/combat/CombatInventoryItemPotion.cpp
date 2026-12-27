// CombatInventoryItemPotion: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItemPotion.h
#include "types/CombatInventoryItemPotion.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_14083bd60: scalar deleting dtor for CII (runs base dtor; if flag bit0, frees 0x50-byte block); returns this
struct CII;
extern "C" void CombatInventoryItem_dtor_2cd30(void* self);  // 14082cd30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// Opaque_1408505f0_threadLocals: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408505f0_threadLocals;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143254658;
extern "C" unsigned int DAT_143254654;
extern "C" char DAT_141949f18[];
extern "C" unsigned int BSCRC32_Hash(const char* s);
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);

// sub_14083bd60  name: CombatInventoryItemPotion::~CombatInventoryItemPotion  // src: COMMONLIB (vtable slot 0x0: ~CombatInventoryItemPotion() override)
// sub_14083bd60: scalar deleting dtor for CII (runs base dtor; if flag bit0, frees 0x50-byte block); returns this
// locals: src: GUESS (confidence: medium) (named from their use)
void* CombatInventoryItemPotion::DeletingDtor(unsigned int flags) {
    SKD_FN(14083bd60);
    CII* cii = (CII*)this;
    CombatInventoryItem_dtor_2cd30(cii);
    if ((flags & 1) != 0)
        reinterpret_cast<void (*)(void*, unsigned)>(operator_delete_sized)(cii, 0x50u);
    return cii;
}

// sub_1408505f0  name: CombatInventoryItemPotion::GetClassType  // src: LE_MAP (?GetClassType@CombatInventoryItemPotion@@SAIXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1408505f0: thread-safe static init of an id (TLS fast path, else Init_thread guard around sub_140854f50("CombatInventoryItemPotion"))
// static
unsigned CombatInventoryItemPotion::GetClassType_1408505f0() {
    SKD_FN(1408505f0);
    try {
        unsigned int blockOffset = 0x2a08;  // src: GUESS (medium)
        Opaque_1408505f0_threadLocals* threadLocals = (Opaque_1408505f0_threadLocals*)__readgsqword(0x58);  // src: GUESS (medium)
        char* threadBlock = ((char**)threadLocals)[g_tls_index];  // src: GUESS (medium)
        // Fast path: per-thread slot already initialised by another thread's guard
        if (CombatInventoryItemPotion_GetClassType_guard <= *(int*)(threadBlock + blockOffset))
            return CombatInventoryItemPotion_GetClassType_static_int;
        crt_Init_thread_header(&CombatInventoryItemPotion_GetClassType_guard);
        if (CombatInventoryItemPotion_GetClassType_guard != -1)
            return CombatInventoryItemPotion_GetClassType_static_int;
        CombatInventoryItemPotion_GetClassType_static_int = BSCRC32_Hash(str_CombatInventoryItemPotion);
        crt_Init_thread_footer(&CombatInventoryItemPotion_GetClassType_guard);
        return CombatInventoryItemPotion_GetClassType_static_int;
    } catch (...) {
        throw;
    }
}
