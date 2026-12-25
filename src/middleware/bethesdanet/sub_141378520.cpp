// name: bnet::SimpleDownloadRequest::SimpleDownloadRequest_141378520  // src: GUESS (confidence: medium) (sub_1412ee550 allocates the object; the parameters are those of DownloadParams)
// Makes a request that downloads a file and tells the game how far it is.
#include "bnet_download_request.h"

using Params = bnet::ParamsCopy<0x20BE0>;

extern "C" Params* bnet_DownloadParams_DownloadParams_Copy_78800(Params* self, const Params* other);  // 141378800: the copy constructor of the parameters
extern "C" void* bnet_BytesRequestA_ctor_77730(bnet::DownloadRequest* self, Params* params, const char* body, size_t bodySize, bnet::OwnedPointer* callback, bool flag);  // 141377730: the base class
extern "C" const char vtbl_141afbd60[];

extern "C" bnet::DownloadRequest* sub_141378520(bnet::DownloadRequest* self, const Params* params, const char* body, size_t bodySize,
                                                const bnet::CallbackSource* progress, const bnet::CallbackSource* callback, bool flag) {
    {
        Params copy;
        bnet::TemporaryPointer ownCallback;
        bnet::OwnedPointer* const given = callback->vtbl->Clone(callback, &ownCallback);
        bnet_BytesRequestA_ctor_77730(self, bnet_DownloadParams_DownloadParams_Copy_78800(&copy, params), body, bodySize, given, flag);
    }
    self->vtbl = vtbl_141afbd60;
    progress->vtbl->CopyTo(progress, self->progress);
    return self;
}
