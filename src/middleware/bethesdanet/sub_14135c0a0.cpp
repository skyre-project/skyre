// name: bnet::Mods::DeleteUploadStatusResponse_14135c0a0  // src: GUESS (confidence: medium) (runs the destructor bnet::Mods::UploadStatusResponse::~UploadStatusResponse and frees the object)
// sub_14135c0a0: null-guarded call to sub_14135c560, then optional hook dispatch via DAT_143356370.
#include "global_names.h"  // global names
extern "C" void* bnet_Mods_UploadStatusResponse_dtor(void* self);  // 14135c560
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14135c0a0(void* status /* src: GUESS (low) */) {
    void* result = 0;
    if (status) {
        result = bnet_Mods_UploadStatusResponse_dtor(status);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(status);
        }
    }
    return result;
}
