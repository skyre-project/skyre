// name: QRegisteredAgentTypesMap  // src: LE_MAP (matched by reading the code, confidence: high: the lazy static table that MovementAgent::GetTypeFromSaveType searches)
// Thread-safe lazy init of table at DAT_143350b60 (TLS-guarded), registers atexit dtor.
#include <intrin.h>
#include "creator_managers.h"
#include "global_names.h"  // global names
#include "types/_nested.h"
extern "C" void* sub_141220500() {
    return creator_managers::AgentTypes::GetSingleton();
}
