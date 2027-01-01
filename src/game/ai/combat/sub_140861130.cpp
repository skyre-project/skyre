// name: CombatNavmeshSearch::GetSearchPolicy<CombatPathingSearchPolicyStandard>  // src: FO4_PDB (CombatNavmeshSearch::GetSearchPolicy<CombatPathingSearchPolicyStandard>, confidence: medium; stands at the same place in 4 paired functions; 0 neighbours of the same source file paired; size 0.97; callees same 1, other 0)
// sub_140861130 -- function-local-static getter: on first use (guard DAT_143254b24) builds the id at
// DAT_143254b20 via sub_140ce2240(&out, "CombatPathingSearchPolicyStandard", 0). Returns the value.
#include "static_name_hash.h"
#include "global_names.h"  // global names
extern "C" unsigned sub_140861130() throw(...) {
    static const unsigned type = BSCRC32_HashInline("CombatPathingSearchPolicyStandard");
    return type;
}
