// name: bnet::SimpleDownloadRequest::SimpleDownloadRequest_141378620  // src: GUESS (confidence: medium) (sub_1412ee5c0 allocates the object; the parameters are those of DownloadParams)
// Makes a request that downloads a file.
#include "bnet_download_request.h"

using Params = bnet::ParamsCopy<0x21BA0>;

extern "C" Params* bnet_DownloadParams_DownloadParams_Copy_78360(Params* self, const Params* other);  // 141378360: the copy constructor of the parameters
extern "C" void* bnet_BytesRequestB_ctor_77990(bnet::DownloadRequest* self, Params* params, const char* body, size_t bodySize, bnet::OwnedPointer* callback, bool flag);  // 141377990: the base class
extern "C" const char vtbl_141afbc50[];

extern "C" bnet::DownloadRequest* sub_141378620(bnet::DownloadRequest* self, const Params* params, const char* body, size_t bodySize,
                                                const bnet::CallbackSource* callback, bool flag) {
    {
        Params copy;
        bnet::TemporaryPointer ownCallback;
        bnet::OwnedPointer* const given = callback->vtbl->Clone(callback, &ownCallback);
        bnet_BytesRequestB_ctor_77990(self, bnet_DownloadParams_DownloadParams_Copy_78360(&copy, params), body, bodySize, given, flag);
    }
    self->vtbl = vtbl_141afbc50;
    return self;
}
