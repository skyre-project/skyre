// name: bnet::Mods::Request_141af6960::~Request_141af6960  // src: GUESS (confidence: medium) (sets the vtable 141af6960, releases the kept answer and destroys the base request; class from request class of unknown use)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af6960[];

extern "C" void sub_141360f60(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_DownloadCollectionRequest_Base_vftable);
}
