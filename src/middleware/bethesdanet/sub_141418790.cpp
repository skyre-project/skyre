// name: bnet::DeleteSharedStateLock_141418790  // src: GUESS (confidence: medium) (runs the destructor bnet::SharedStateLock::~SharedStateLock and frees the object)
// sub_141418790: if a1 non-null, run sub_141462140(a1), then dispatch a1 through the global hook at DAT_143356370 if enabled.
#include "global_names.h"  // global names
extern "C" void* sub_141462140(void* self);
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141418790(void* self /* src: GUESS (high) */) {
    void* result = 0;
    if (self) {
        result = sub_141462140(self);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
