// name: bnet::DeleteTask_14138bed0  // src: GUESS (confidence: medium) (runs the destructor bnet::Task::~Task and frees the object)
// sub_14138bed0: if a1, call sub_141421ed0(a1); then if DAT_143356368 && DAT_143356370, return DAT_143356370(a1).
#include "global_names.h"  // global names
extern "C" void* bnet_Task_dtor_21ed0(void* a1);  // 141421ed0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14138bed0(void* request /* src: GUESS (low) */) {
    void* r;
    if (request) {
        r = bnet_Task_dtor_21ed0(request);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(request);
        }
    }
    return r;
}
