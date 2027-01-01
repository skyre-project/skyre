// name: bnet::BundleRequest::BundleRequest  // src: GUESS (confidence: low) (its makers build the address "/ugcmods/v2/bundle/")
#include "bnet_json_request_base.h"
#include "global_names.h"

extern "C" void bnet_Request_AddAgentHeader_54860(void* self) throw(...);  // sets the header with the client's description
extern "C" char DAT_141af3fe8[];  // vtable

struct BundleRequestBase {
    bnet::HttpPart http;            // 00000
    bnet::JsonWriterPart writer;    // 21FB8
    bnet::CallbackPart callback;    // 23028
    void* unk23038;                 // 23038  src: SHAPE

    BundleRequestBase(int service, const char* path, int hasBody, bnet::OwnedPointer& callback, bool flag1, bool flag2);
};

__declspec(noinline) BundleRequestBase::BundleRequestBase(int service, const char* path, int hasBody, bnet::OwnedPointer& callback, bool flag1, bool flag2)
    : http(service, path, hasBody, flag1, flag2), writer(http.vtbl = bnet_Mods_BundleRequest_Base_vftable), callback(callback), unk23038(nullptr) {
    SKD_FN(141353b50);
    bnet_Request_AddAgentHeader_54860(this);
    bnet_Request_AddHeader_49740(this, L"Accept", L"application/json");
}
