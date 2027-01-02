// name: BSPathManager::GetSingleton  // src: GUESS (confidence: medium) (Guarded function static; callers pass the result as this to BSPathManager::BuildPath)
// sub_1404d45c0 -- function-local-static getter: first use (guard DAT_1431ecca8) constructs the
// object at DAT_1431ecc98 via sub_1411f2d90 and registers atexit dtor_14178dcb0.
#include "types/BSPathManager.h"
#include "static_path_manager.h"
#include "global_names.h"  // global names

extern "C" BSPathManager* sub_1404d45c0(void) throw(...) {
    return (BSPathManager*)GetPathManager();
}
