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

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned GetCombatInventoryItemShoutHash() throw(...);  // 1408506f0
extern "C" unsigned CombatMagicCasterParalyze_GetObjectType_50b70() throw(...);  // 140850b70

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432546a8;
extern "C" unsigned DAT_1432546a4;
extern "C" char DAT_14194fc50[];

extern "C" unsigned sub_14084f880() throw(...) {
    // src: GUESS (medium) per-thread data block
    // src: GUESS (medium) hash of the name string
    // src: GUESS (medium) running hash value
    static unsigned id = BSCRC32_Hash(str_CombatInventoryItemMagicT) ^ GetCombatInventoryItemShoutHash() ^ CombatMagicCasterParalyze_GetObjectType_50b70();
    return id;
}
