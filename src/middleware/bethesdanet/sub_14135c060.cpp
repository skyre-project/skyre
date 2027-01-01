// name: bnet::Mods::DeleteUploadStatusResponse_14135c060  // src: GUESS (confidence: medium) (runs the destructor bnet::Mods::UploadStatusResponse::~UploadStatusResponse and frees the object)
// sub_14135c060: destroys an object of the client library and frees its memory.
#include "bnet_containers.h"

extern "C" void bnet_Mods_UploadStatusResponse_dtor(void* self);

extern "C" void sub_14135c060(void* self) {
    if (self) {
        bnet_Mods_UploadStatusResponse_dtor(self);
        bnet::Free(self);
    }
}
