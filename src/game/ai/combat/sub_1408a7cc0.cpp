// name: GetCombatPathDestinationNoneID  // src: GUESS (confidence: medium) (thread-local guarded static init caching a string-derived id, returned to callers)
// sub_1408a7cc0: thread-safe static getter for CombatPathDestinationNone id (TLS-indexed guard check).
#include "combat_type_hashes.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_143254ec8;
extern "C" unsigned DAT_143254ec4;

extern "C" unsigned sub_1408a7cc0() throw(...) {
    return CombatPathDestinationNoneHash();
}
