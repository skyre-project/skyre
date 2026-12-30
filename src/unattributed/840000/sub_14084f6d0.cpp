// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterInvisibility>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterInvisibility@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterInvisibility@@)
// Lazily cached 32-bit hash of "CombatInventoryItemMagicT", gated on a per-thread TLS generation.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084f6d0_threadBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084f6d0_threadBase {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084f6d0_threadBase) == 0x2A10, "Struct_14084f6d0_threadBase layout");
}

extern "C" int DAT_1432544f0;
extern "C" unsigned DAT_1432544ec;
extern "C" unsigned DAT_14369a278;

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned GetCombatInventoryItemShoutHash();  // 1408506f0
extern "C" unsigned CombatMagicCasterInvisibility_GetObjectType_509f0();  // 1408509f0

extern "C" unsigned sub_14084f6d0(void) {
    try {
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) TLS index for this module
        ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS block array from TEB
        Struct_14084f6d0_threadBase* threadBase = (Struct_14084f6d0_threadBase*)tlsBlocks[tlsSlot];  // src: GUESS (medium) this thread's data block
        if (CombatInventoryItemMagicT_GetObjectType_4f6d0_guard <= threadBase->initThreadEpoch) {
            return CombatInventoryItemMagicT_GetObjectType_4f6d0_static_int;
        }
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4f6d0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4f6d0_guard != -1) {
            return CombatInventoryItemMagicT_GetObjectType_4f6d0_static_int;
        }
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium) hash of the type name
        unsigned mixed = GetCombatInventoryItemShoutHash() ^ nameHash;  // src: GUESS (low) combined with a second hash
        CombatInventoryItemMagicT_GetObjectType_4f6d0_static_int = mixed ^ CombatMagicCasterInvisibility_GetObjectType_509f0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4f6d0_guard);
        return CombatInventoryItemMagicT_GetObjectType_4f6d0_static_int;
    } catch (...) {
        throw;
    }
}
