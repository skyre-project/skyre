// name: bnet::Mods::DeleteUploadStatusResponse_14135c060  // src: GUESS (confidence: medium) (runs the destructor bnet::Mods::UploadStatusResponse::~UploadStatusResponse and frees the object)
// sub_14135c060: if a1 != 0, call sub_14135c560, then dispatch a1 through the hook at DAT_143356370 when DAT_143356368 is set.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* bnet_Mods_UploadStatusResponse_dtor(void*);  // 14135c560
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14135c060(void* self /* src: GUESS (medium) */) {
    void* result;
    if (!self)
        return 0;
    result = bnet_Mods_UploadStatusResponse_dtor(self);
    if (g_bnet_ModDetails_dtor_pItem) {
        result = g_bnet_ModDetails_dtor_ptr;
        if (result)
            return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
    }
    return result;
}
