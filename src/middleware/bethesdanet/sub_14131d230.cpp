// name: bnet::DeleteTask_14131d230  // src: GUESS (confidence: medium) (runs the destructor bnet::Task::~Task and frees the object)
// sub_14131d230: if a1 is non-null, run sub_1413b3a60(a1) and then forward a1 to the hook pointer DAT_143356370 when DAT_143356368 is set; otherwise return the first call's result.
#include "global_names.h"  // global names
extern "C" void* bnet_Task_dtor_b3a60(void* self);  // 1413b3a60
extern "C" void* DAT_143356368;
extern "C" void* (*DAT_143356370)(void*);

extern "C" void* sub_14131d230(void* self /* src: GUESS (high) */) {
    void* r = 0;
    if (self) {
        r = bnet_Task_dtor_b3a60(self);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* (*fp)(void*) = g_bnet_ModDetails_dtor_ptr;
            if (fp)
                return fp(self);
        }
    }
    return r;
}
