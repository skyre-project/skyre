// name: bnet::BytesRequestB::BytesRequestB_141377bc0  // src: GUESS (confidence: medium) (the base class of a download request: sub_141378710 calls it; the class is only known by its vtable)
// Makes a request that sends some bytes to a server that is given by its name and a path.
#include "bnet_download_params.h"

extern "C" const char vtbl_141afbbc8[];

extern "C" bnet::Request* sub_141377bc0(bnet::Request* self, bnet::PathParams* params, const char* body, size_t bodySize, bnet::OwnedPointer* callback, bool flag) {
    return bnet::ConstructBytesRequest(self, vtbl_141afbbc8, params, body, bodySize, callback, flag);
}
