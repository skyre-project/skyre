// name: bnet::DeleteTask_14138b980  // src: GUESS (confidence: medium) (runs the destructor bnet::Task::~Task and frees the object)
// sub_14138b980: null-guarded call to sub_141421ed0, then optional indirect call through DAT_143356370.
#include "global_names.h"  // global names
extern "C" void* bnet_Task_dtor_21ed0(void*);  // 141421ed0
extern "C" void* DAT_143356368;
extern "C" void* (*DAT_143356370)(void*);

extern "C" void* sub_14138b980(void* self /* src: GUESS (medium) */) {
    void* result = 0;
    if (self) {
        result = bnet_Task_dtor_21ed0(self);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* (*fn)(void*) = g_bnet_ModDetails_dtor_ptr;
            if (fn)
                return fn(self);
        }
    }
    return result;
}
