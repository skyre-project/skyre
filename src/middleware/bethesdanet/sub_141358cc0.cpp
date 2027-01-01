// name: bnet::Mods::DeleteGetCuratedListResponse_141358cc0  // src: GUESS (confidence: medium) (runs the destructor bnet::Mods::GetCuratedListResponse::~GetCuratedListResponse and frees the object)
// sub_141358cc0: destroys an object of the client library and frees its memory.
#include "bnet_containers.h"

extern "C" void bnet_Mods_GetCuratedListResponse_dtor(void* self);

extern "C" void sub_141358cc0(void* self) {
    if (self) {
        bnet_Mods_GetCuratedListResponse_dtor(self);
        bnet::Free(self);
    }
}
