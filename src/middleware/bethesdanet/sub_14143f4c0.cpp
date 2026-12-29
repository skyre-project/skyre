// name: bnet::Mods::DeleteListContentResponse_14143f4c0  // src: GUESS (confidence: medium) (runs the destructor bnet::Mods::ListContentResponse::~ListContentResponse and frees the object)
// sub_14143f4c0: if a1, call sub_1412a1d30(a1); if DAT_143356368 && DAT_143356370, return DAT_143356370(a1)
#include "global_names.h"  // global names
extern "C" void* bnet_Catalog_BundlePreview_dtor(void* item);  // 1412a1d30
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

typedef void* (*fn_14143f4c0_t)(void*);

extern "C" void* sub_14143f4c0(void* item /* src: GUESS (medium) */) {
    void* result = 0;
    if (item) {
        result = bnet_Catalog_BundlePreview_dtor(item);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return reinterpret_cast<fn_14143f4c0_t>(result)(item);
        }
    }
    return result;
}
