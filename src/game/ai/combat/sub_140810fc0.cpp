// name: GetLazyStaticTable  // src: GUESS (confidence: low) (TLS-guarded one-time init of static table at 0x143254340, registers atexit cleanup, returns table ad)
// Gives access to a pair of hash tables that are set up empty by the first call.
#include "types/_nested.h"
#include "combat_blackboard_keys.h"
#include "global_names.h"  // global names

extern "C" clib::BSTScatterTable DAT_143254340[2];

extern "C" void* sub_140810fc0() {
    return GetCombatBlackboardKeys();
}
