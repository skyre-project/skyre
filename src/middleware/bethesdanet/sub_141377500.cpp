// name: bnet::BytesRequestA::BytesRequestA_141377500  // src: GUESS (confidence: medium) (the base class of a download request: sub_141378420 calls it; the class is only known by its vtable)
// Makes a request that sends some bytes to a server that is given by a whole address.
#include "bnet_download_params.h"

extern "C" const char vtbl_141afbcd8[];

extern "C" bnet::Request* sub_141377500(bnet::Request* self, bnet::UrlParams* params, const char* body, size_t bodySize, bnet::OwnedPointer* callback, bool flag) {
    return bnet::ConstructBytesRequest(self, vtbl_141afbcd8, params, body, bodySize, callback, flag);
}
