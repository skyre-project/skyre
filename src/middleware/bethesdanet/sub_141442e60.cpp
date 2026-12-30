// name: bnet::Catalog::DeleteItemDetails_141442e60  // src: GUESS (confidence: medium) (runs the destructor bnet::Catalog::ItemDetails::~ItemDetails and frees the object)
// sub_141442e60: if (p) { sub_141441dd0(p); if (DAT_143356368 && DAT_143356370) return DAT_143356370(p); } return last result
#include "global_names.h"  // global names
extern "C" void* bnet_Catalog_ItemDetails_dtor(void* self);  // 141441dd0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141442e60(void* self /* src: GUESS (high) */) {
    void* result;
    if (self) {
        result = bnet_Catalog_ItemDetails_dtor(self);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(self);
        }
    }
    return result;
}
