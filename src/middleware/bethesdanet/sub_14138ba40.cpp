// name: bnet::DeleteConnection_14138ba40  // src: GUESS (confidence: medium) (null-guarded init of a[0] via sub_1414189b0/bnet::BethesdaNetClientHandle::Release, then optional tail call through DAT_143356370)
// sub_14138ba40: null-guarded init of a[0] via sub_1414189b0/sub_1414188c0, then optional tail call through DAT_143356370.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void sub_1414189b0(char* a);
extern "C" void* bnet_BethesdaNetClientHandle_Release(char* a);  // 1414188c0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14138ba40(char* self /* src: GUESS (medium) */) {
    void* result = 0;
    if (self) {
        try {
            sub_1414189b0(self);
            result = bnet_BethesdaNetClientHandle_Release(self);
            if (g_bnet_ModDetails_dtor_pItem) {
                result = g_bnet_ModDetails_dtor_ptr;
                if (g_bnet_ModDetails_dtor_ptr)
                    return ((void* (*)(char*))g_bnet_ModDetails_dtor_ptr)(self);
            }
        } catch (...) {
            throw;
        }
    }
    return result;
}
