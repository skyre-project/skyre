// Thread-safe static init: lazily constructs the object at 0x143350E90 and registers its dtor via atexit.
// name: QRegisteredArbiterTypesMap  // src: LE_MAP (matched by reading the code, confidence: high: the lazy static table that MovementArbiter::GetTypeFromSaveType searches)
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "creator_managers.h"
#include "global_names.h"  // global names

extern "C" void* sub_141220d00() {
    return creator_managers::ArbiterTypes::GetSingleton();
}
