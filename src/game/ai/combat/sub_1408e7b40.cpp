// name: GetCombatPathingGoalPolicyLocation  // src: GUESS (confidence: medium) (lazily caches an int from a lookup keyed by the string "CombatPathingGoalPolicyLocation", guarded by)
// Lazy per-thread-guarded init of a cached int (CombatPathingGoalPolicyLocation), via TLS slot 0x2A08.
#include "combat_type_hashes.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int sub_1408e7b40(void) throw(...) {
    return CombatPathingGoalPolicyLocationType();
}
