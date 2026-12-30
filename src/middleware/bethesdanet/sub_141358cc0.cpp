// name: bnet::Mods::DeleteGetCuratedListResponse_141358cc0  // src: GUESS (confidence: medium) (runs the destructor bnet::Mods::GetCuratedListResponse::~GetCuratedListResponse and frees the object)
#include "global_names.h"  // global names
extern "C" void* bnet_Mods_GetCuratedListResponse_dtor(void* self);  // 141359ff0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

// Null-guarded dispatch: calls sub_141359ff0, then tail-calls the hook in DAT_143356370 if installed.
extern "C" void* sub_141358cc0(void* self /* src: GUESS (medium) */) {
    void* result;
    if (self) {
        result = bnet_Mods_GetCuratedListResponse_dtor(self);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
