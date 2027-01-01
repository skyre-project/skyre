// name: bnet::SessionUpgradeRequest::SessionUpgradeRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b11660 and stores the arguments; class from the error texts of its answer handler)
// sub_141414f30: builds a JSON upgrade-token request object (session_token, desired_token_type=basic) and returns this.
#include "bnet_request_object.h"
#include "global_names.h"
struct Q;
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void sub_1413d4070();
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_15060(void* self);  // 141415060
extern "C" char DAT_141b032b0[];
extern "C" char DAT_141b11660[];
extern "C" char str_141af2028[];
extern "C" char str_141af2398[];
extern "C" char DAT_141b06fb0[];
extern "C" char DAT_141b116e8[];
extern "C" char DAT_141b116f0[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_141414f30(bnet::JsonRequest* self, void* token /* src: GUESS (medium) */, void** callback /* src: GUESS (medium) */) {
    bnet_Request_ctor_d39a0(self, 0x10, "/upgrade-token", 1, 0, 0);
    bnet::SetVtbl(self, bnet_SessionUpgradeRequest_Base_vftable);
    JsonWriter_ctor_ffec0(bnet::WriterOf(self));
    self->callback.object = callback[0];
    self->callback.deleter = (void (*)(void*))callback[1];
    callback[0] = 0;
    callback[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_15060(self);
    void* contentType = L"application/json";
    bnet_Request_AddHeader_49740((char*)self, L"Accept", &contentType);
    bnet::SetVtbl(self, DAT_141b11660);
    bnet_Request_AddStandardHeaders(self);
    sub_1413d4070();
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    JsonWriter_BeginObject((char*)bnet::WriterOf(self));
    JsonWriter_WriteTextMember(bnet::WriterOf(self), str_sessionToken, token);
    JsonWriter_WriteTextMember(bnet::WriterOf(self), str_desiredTokenType, str_basic);
    JsonWriter_EndObject((Q*)bnet::WriterOf(self));
    return (char*)self;
}
