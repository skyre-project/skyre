// name: bnet::Mods::VerifiedCreatorCheckRequest::Base::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class named after the one behind it, VerifiedCreatorCheckRequest)
#include "bnet_fail_request.h"
#include <windows.h>
#include "types/bnet__Request.h"

extern "C" bnet::OwnedPointer* sub_1413719c0(bnet::Request* self, bnet::OwnedPointer* result, long long error) noexcept {
    return bnet::FailKeptRequest<bnet::VoidAnswer>(self, result, error);
}
