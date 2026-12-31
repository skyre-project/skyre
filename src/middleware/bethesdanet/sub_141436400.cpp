// name: bnet::Account::RetrieveExternalResponse::~RetrieveExternalResponse  // src: GUESS (confidence: medium) (release five owned pointer blocks in the object and clear flag at +0x264)
#include "bnet_account.h"
#include "global_names.h"  // global names

using bnet::Account::ExternalAccountInfo;

extern "C" void sub_141436400(ExternalAccountInfo* self) noexcept {
    self->ExternalAccountInfo::~ExternalAccountInfo();
}
