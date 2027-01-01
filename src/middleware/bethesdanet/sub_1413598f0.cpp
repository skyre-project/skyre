// name: bnet::Mods::GetCuratedListRequest::Base::Base  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af5188 and stores the arguments; class named after the one behind it, GetCuratedListRequest)
#include "bnet_json_request_base.h"
#include "global_names.h"

extern "C" void bnet_Request_AddAgentHeader_5a2e0(void* self) throw(...);  // sets the header with the client's description
extern "C" char DAT_141af5188[];

struct Mods_GetCuratedListRequestBase {
    bnet::HttpPart http;            // 00000
    bnet::JsonWriterPart writer;    // 21FB8
    bnet::CallbackPart callback;    // 23028
    void* unk23038;                 // 23038  src: SHAPE

    Mods_GetCuratedListRequestBase(int service, const char* path, int hasBody, bnet::OwnedPointer& callback, bool flag1, bool flag2);
};

__declspec(noinline) Mods_GetCuratedListRequestBase::Mods_GetCuratedListRequestBase(int service, const char* path, int hasBody, bnet::OwnedPointer& callback, bool flag1, bool flag2)
    : http(service, path, hasBody, flag1, flag2), writer(http.vtbl = bnet_Mods_GetCuratedListRequest_Base_vftable), callback(callback), unk23038(nullptr) {
    SKD_FN(1413598f0);
    bnet_Request_AddAgentHeader_5a2e0(this);
    bnet_Request_AddHeader_49740(this, L"Accept", L"application/json");
}
