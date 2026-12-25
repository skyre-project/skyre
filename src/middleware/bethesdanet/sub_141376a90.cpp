// name: bnet::PlainRequest::PlainRequest_141376a90  // src: GUESS (confidence: medium) (sub_141377ee0 and sub_141377f50 call it; the class is only known by its vtable)
// Makes a request without a body to a server that is given by a whole address.
#include "bnet_download_params.h"

extern "C" void* bnet_SimpleDownloadRequest_ctor_77380(bnet::Request* self, const char* host, unsigned short port, const char* path, int method, bnet::OwnedPointer* callback, bool flag1,
                                                       bool hasLogTexts, bool flag3);  // the base class's constructor
extern "C" const char vtbl_141afba30[];

extern "C" bnet::Request* sub_141376a90(bnet::Request* self, const bnet::UrlParams* params, bnet::OwnedPointer* callback) {
    return bnet::ConstructPlainRequest(self, vtbl_141afba30, params, callback, bnet_SimpleDownloadRequest_ctor_77380);
}
