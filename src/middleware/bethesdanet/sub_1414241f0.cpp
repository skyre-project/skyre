// name: bnet::Legal::ListDocumentsRequest::Base::Base  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b13948 and stores the arguments; class named after the one behind it, ListDocumentsRequest)
#include "bnet_json_request_base.h"
#include "global_names.h"

extern "C" void bnet_Request_AddAgentHeader_24810(void* self) throw(...);  // sets the header with the client's description
extern "C" char DAT_141b13948[];

struct Legal_ListDocumentsRequestBase {
    bnet::HttpPart http;            // 00000
    bnet::JsonWriterPart writer;    // 21FB8
    bnet::CallbackPart callback;    // 23028
    void* unk23038;                 // 23038  src: SHAPE

    Legal_ListDocumentsRequestBase(int service, const char* path, int hasBody, bnet::OwnedPointer& callback, bool flag1, bool flag2);
};

__declspec(noinline) Legal_ListDocumentsRequestBase::Legal_ListDocumentsRequestBase(int service, const char* path, int hasBody, bnet::OwnedPointer& callback, bool flag1, bool flag2)
    : http(service, path, hasBody, flag1, flag2), writer(http.vtbl = bnet_Legal_ListDocumentsRequest_Base_vftable), callback(callback), unk23038(nullptr) {
    SKD_FN(1414241f0);
    bnet_Request_AddAgentHeader_24810(this);
    bnet_Request_AddHeader_49740(this, L"Accept", L"application/json");
}
