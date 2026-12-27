// name: CombatPathT<CombatPathRequestStandard,CombatPathDestinationRef>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@VCombatPathRequestStandard@@VCombatPathDestinationRef@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@VCombatPathRequestStandard@@VCombatPathDestinationRef@@)
// sub_1408f0460: TLS-cached thread-safe static init of a combined hash (CombatPathT); returns the cached value.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int _tls_index;  // retail reads its TLS index slot; this was a misspelled data name linking to a zero stub until 2026-11-12
extern "C" int DAT_143255a14;
extern "C" int DAT_143255a10;
extern "C" char DAT_141954448[];

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatPathRequestStandard_GetHash() throw(...);  // 1408f0ab0: known name: CombatPathRequestStandard::GetHash
extern "C" unsigned GetCombatPathDestinationRefID() throw(...);  // 14089d820

extern "C" unsigned sub_1408f0460() throw(...) {
    // src: GUESS (low)
    // src: GUESS (low)
    static unsigned id = CombatPathRequestStandard_GetHash() ^ BSCRC32_Hash(str_CombatPathT) ^ GetCombatPathDestinationRefID();
    return id;
}
