// name: bnet::Catalog::DeleteItemDetails_141442e20  // src: GUESS (confidence: medium) (runs the destructor bnet::Catalog::ItemDetails::~ItemDetails and frees the object)
// Null-guarded init call, then optional indirect dispatch through DAT_143356370 when DAT_143356368 is set.
#include "global_names.h"  // global names
extern "C" void* bnet_Catalog_ItemDetails_dtor(void* p);  // 141441dd0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141442e20(void* p) {
    void* result = 0;
    if (p) {
        result = bnet_Catalog_ItemDetails_dtor(p);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
