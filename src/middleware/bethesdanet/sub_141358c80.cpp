// name: bnet::Mods::DeleteGetCuratedListResponse_141358c80  // src: GUESS (confidence: medium) (runs the destructor bnet::Mods::GetCuratedListResponse::~GetCuratedListResponse and frees the object)
// sub_141358c80: if a1 != 0, call sub_141359ff0(), then if DAT_143356368 is set and DAT_143356370 is non-null, return DAT_143356370(a1); otherwise return the sub_141359ff0 result (0 when a1 == 0).
#include "global_names.h"  // global names
extern "C" void* bnet_Mods_GetCuratedListResponse_dtor(void*);  // 141359ff0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141358c80(void* self /* src: GUESS (medium) */) {
    void* result = nullptr;
    if (self) {
        result = bnet_Mods_GetCuratedListResponse_dtor(self);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(self);
        }
    }
    return result;
}
