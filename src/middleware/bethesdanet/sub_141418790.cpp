// name: bnet::DeleteSharedStateLock_141418790  // src: GUESS (confidence: medium) (runs the destructor bnet::SharedStateLock::~SharedStateLock and frees the object)
// sub_141418790: if a1 non-null, run sub_141462140(a1), then dispatch a1 through the global hook at DAT_143356370 if enabled.
#include "bnet_containers.h"
#include "global_names.h"  // global names

extern "C" void sub_141462140(void* self);

extern "C" void sub_141418790(void* self) {
    if (self) {
        sub_141462140(self);
        bnet::Free(self);
    }
}
