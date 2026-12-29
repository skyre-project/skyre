// name: bnet::Mods::DeleteListContentResponse_14143f500  // src: GUESS (confidence: medium) (runs the destructor bnet::Mods::ListContentResponse::~ListContentResponse and frees the object)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* bnet_Catalog_BundlePreview_dtor(void* item);  // 1412a1d30
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14143f500(void* item /* src: GUESS (medium) */) {
    void* result = 0;
    if (item) {
        result = bnet_Catalog_BundlePreview_dtor(item);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(item);
        }
    }
    return result;
}
