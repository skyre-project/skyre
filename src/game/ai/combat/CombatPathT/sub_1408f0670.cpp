// name: CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationRefs>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@VCombatPathRequestWeightedMultiGoal@@VCombatPathDestinationRefs@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@VCombatPathRequestWeightedMultiGoal@@VCombatPathDestinationRefs@@)
// sub_1408f0670: thread-safe once-init of cached 32-bit combat-path hash (TLS-indexed guard check)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408f0670_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f0670_tls {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408f0670_tls) == 0x2A10, "Struct_1408f0670_tls layout");
}

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatPathT_GetDestinationRefsHash();  // 1408f0930
extern "C" unsigned CombatPathRequestWeightedMultiGoal_GetTypeId();  // 1408f0b30
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432559f4;
extern "C" int DAT_1432559f0;
extern "C" char DAT_141954448[];

extern "C" int sub_1408f0670(void) {
    try {
        Struct_1408f0670_tls* tls = (Struct_1408f0670_tls*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (low) per-thread storage block
        if (CombatPathT_GetObjectType_f0670_guard <= tls->unk2A08)
            return CombatPathT_GetObjectType_f0670_static_int;
        crt_Init_thread_header(&CombatPathT_GetObjectType_f0670_guard);
        if (CombatPathT_GetObjectType_f0670_guard != -1)
            return CombatPathT_GetObjectType_f0670_static_int;
        unsigned hashA = BSCRC32_Hash(str_CombatPathT);  // src: GUESS (low) hash of the path string (BSCRC32_Hash)
        unsigned combinedHash = CombatPathRequestWeightedMultiGoal_GetTypeId() ^ hashA;  // src: GUESS (low) xor-combined hash (CombatPathRequestWeightedMultiGoal_GetTypeId)
        CombatPathT_GetObjectType_f0670_static_int = combinedHash ^ CombatPathT_GetDestinationRefsHash();  // CombatPathT_GetDestinationRefsHash
        crt_Init_thread_footer(&CombatPathT_GetObjectType_f0670_guard);
        return CombatPathT_GetObjectType_f0670_static_int;
    } catch (...) {
        throw;
    }
}
