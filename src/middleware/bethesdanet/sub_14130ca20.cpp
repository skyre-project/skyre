// name: bnet::Telemetry::FlushCallback::~FlushCallback  // src: GUESS (confidence: low) (frees its buffer, releases the shared parts and sets the base vtable)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14130ca20(void** a) noexcept {
    void* block = a[16];
    void* result;
    if (block) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(block);
        a[16] = 0;
        a[17] = 0;
        a[18] = 0;
    }
    result = a[2];
    if (result)
        result = ((void* (*)(void*))result)(a[1]);
    a[1] = 0;
    return result;
}
