// name: bnet::Mods::DeleteListContentResponse_14143f500  // src: GUESS (confidence: medium) (runs the destructor bnet::Mods::ListContentResponse::~ListContentResponse and frees the object)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* sub_1412a1d30(void* a1);
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14143f500(void* a1) {
    void* result = 0;
    if (a1) {
        result = sub_1412a1d30(a1);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1);
        }
    }
    return result;
}
