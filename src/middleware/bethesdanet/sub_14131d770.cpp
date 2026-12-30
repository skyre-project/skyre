// name: bnet::DeleteTask_14131d770  // src: GUESS (confidence: medium) (runs the destructor bnet::Task::~Task and frees the object)
// Conditionally invokes sub_1413b3a60 and, if a hook is registered, forwards a1 to DAT_143356370.
#include "global_names.h"  // global names
extern "C" void* bnet_Task_dtor_b3a60(void*);  // 1413b3a60
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14131d770(void* self /* src: GUESS (high) */) {
    void* result = 0;
    if (self) {
        result = bnet_Task_dtor_b3a60(self);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
