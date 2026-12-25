// name: CombatNavmeshSearch::GetSearchPolicy<CombatPathingSearchPolicyStandard>  // src: FO4_PDB (CombatNavmeshSearch::GetSearchPolicy<CombatPathingSearchPolicyStandard>, confidence: medium; stands at the same place in 4 paired functions; 0 neighbours of the same source file paired; size 0.97; callees same 1, other 0)
// sub_140861130 -- function-local-static getter: on first use (guard DAT_143254b24) builds the id at
// DAT_143254b20 via sub_140ce2240(&out, "CombatPathingSearchPolicyStandard", 0). Returns the value.
#include "global_names.h"  // global names
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
void __cdecl _Init_thread_abort(int* guard);
extern unsigned DAT_143254b20;
extern int DAT_143254b24;
void BSCRC32_GenerateCRC_e2240(unsigned*, const char*, int);
}
extern "C" unsigned sub_140861130(void) {
    if (CombatPathingSearchPolicyStandard_GetTypeId_guard > _Init_thread_epoch) {
        _Init_thread_header(&CombatPathingSearchPolicyStandard_GetTypeId_guard);
        if (CombatPathingSearchPolicyStandard_GetTypeId_guard == -1) {
            // Build the id into a temporary first so the global is only written on success.
            unsigned policyId = 0;  // src: GUESS (medium)
            try {
                BSCRC32_GenerateCRC_e2240(&policyId, "CombatPathingSearchPolicyStandard", 0);
                CombatPathingSearchPolicyStandard_GetTypeId_static_int = policyId;
                _Init_thread_footer(&CombatPathingSearchPolicyStandard_GetTypeId_guard);
                return CombatPathingSearchPolicyStandard_GetTypeId_static_int;
            } catch (...) {
                _Init_thread_abort(&CombatPathingSearchPolicyStandard_GetTypeId_guard);
                throw;
            }
        }
    }
    return CombatPathingSearchPolicyStandard_GetTypeId_static_int;
}
