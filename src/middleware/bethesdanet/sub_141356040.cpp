// name: bnet::Mods::CollectionRequest::Base::Base  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af2bd8 and stores the arguments; class from base of the collection requests)
#include "bnet_json_request_base.h"
#include "global_names.h"

extern "C" void bnet_Request_AddAgentHeader_4e500(void* self) throw(...);  // sets the header with the client's description
extern "C" char DAT_141af2bd8[];

struct Mods_CollectionRequestBase {
    bnet::HttpPart http;            // 00000
    bnet::JsonWriterPart writer;    // 21FB8
    bnet::CallbackPart callback;    // 23028
    void* unk23038;                 // 23038  src: SHAPE

    Mods_CollectionRequestBase(int service, const char* path, int hasBody, bnet::OwnedPointer& callback, bool flag1, bool flag2);
};

__declspec(noinline) Mods_CollectionRequestBase::Mods_CollectionRequestBase(int service, const char* path, int hasBody, bnet::OwnedPointer& callback, bool flag1, bool flag2)
    : http(service, path, hasBody, flag1, flag2), writer(http.vtbl = bnet_Mods_CollectionRequest_Base_vftable), callback(callback), unk23038(nullptr) {
    SKD_FN(141356040);
    bnet_Request_AddAgentHeader_4e500(this);
    bnet_Request_AddHeader_49740(this, L"Accept", L"application/json");
}
