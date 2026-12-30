// name: bnet::DeleteSubscription  // src: GUESS (confidence: medium) (null-guarded Subscription::`scalar deleting destructor'(p,0) then optional indirect call via DAT_143356370(p))
// sub_141417650: null-guarded sub_141417f10(p,0) then optional indirect call via DAT_143356370(p)
#include "global_names.h"  // global names
extern "C" void* Subscription_delete(void* self, int flags);  // 141417f10
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141417650(void* self /* src: GUESS (high) */) {
    void* result = 0;
    if (self) {
        result = Subscription_delete(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
