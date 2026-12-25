// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterParalyze>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterParalyze@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterParalyze@@)
// sub_14084f880: cached one-time hash of "CombatInventoryItemMagicT" behind a thread-safe init guard
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084f880_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084f880_tls {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084f880_tls) == 0x2A10, "Struct_14084f880_tls layout");
}

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned GetCombatInventoryItemShoutHash();  // 1408506f0
extern "C" unsigned CombatMagicCasterParalyze_GetObjectType_50b70();  // 140850b70

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432546a8;
extern "C" unsigned DAT_1432546a4;
extern "C" char DAT_14194fc50[];

extern "C" unsigned sub_14084f880() {
    Struct_14084f880_tls* tls = (Struct_14084f880_tls*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium) per-thread data block
    if (CombatInventoryItemMagicT_GetObjectType_4f880_guard <= tls->unk2A08)
        return CombatInventoryItemMagicT_GetObjectType_4f880_static_int;
    crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4f880_guard);
    if (CombatInventoryItemMagicT_GetObjectType_4f880_guard != -1)
        return CombatInventoryItemMagicT_GetObjectType_4f880_static_int;
    unsigned hashA = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (medium) hash of the name string
    unsigned hash = hashA;  // src: GUESS (medium) running hash value
    hash ^= GetCombatInventoryItemShoutHash();
    CombatInventoryItemMagicT_GetObjectType_4f880_static_int = hash ^ CombatMagicCasterParalyze_GetObjectType_50b70();
    crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4f880_guard);
    return CombatInventoryItemMagicT_GetObjectType_4f880_static_int;
}
