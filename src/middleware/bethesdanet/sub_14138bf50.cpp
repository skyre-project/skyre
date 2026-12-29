// name: bnet::DeleteConnection_14138bf50  // src: GUESS (confidence: medium) (destroys the connection by two functions and frees it)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void sub_1414189b0(char* a);
extern "C" void bnet_BethesdaNetClientHandle_Release(char* a);  // 1414188c0
extern "C" long long DAT_143356368;
extern "C" void* (*DAT_143356370)(char*);
extern "C" void* sub_14138bf50(char* socket /* src: GUESS (low) */) {
    if (!socket) return 0;
    try {
        sub_1414189b0(socket);
        bnet_BethesdaNetClientHandle_Release(socket);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* (*f)(char*) = g_bnet_ModDetails_dtor_ptr;
            if (f) return f(socket);
        }
    } catch (...) {
        throw;
    }
    return 0;
}
