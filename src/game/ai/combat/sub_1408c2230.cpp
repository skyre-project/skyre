// name: CombatPathingGoalPolicyExitWater::GetClassType  // src: GUESS (confidence: high) (returns the cached checksum of the class name string CombatPathingGoalPolicyExitWater)
#include "static_name_hash.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Lazy per-thread-generation cached int: TLS-gated fast path, one-time init of DAT_143255554 under an init-thread guard.
extern "C" int sub_1408c2230() throw(...) {
    static const unsigned type = BSCRC32_HashInline("CombatPathingGoalPolicyExitWater");
    return type;
}
