// name: bnet::Entitlements::FulfillFirstPartyRequest::FulfillFirstPartyRequest_141487b90  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b214f8 and stores the arguments; class from url /fulfillment/update_first_party_entitlements)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs a request object: sets vtables, moves a3's payload into self+0x23028, sets Accept header and content type, returns self.
#include "bnet_request_object.h"
#include "global_names.h"
struct Q;
extern "C" char DAT_141af2038[];
extern "C" char str_141af2028[];
extern "C" char str_141af2398[];
extern "C" char DAT_141b21428[];
extern "C" char str_141b0d650[];
extern "C" char DAT_141b214f8[];
extern "C" void sub_1413d39a0_decl_unused();
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void bnet_Request_AddHeader_49740(char* self, void* unused, void** src);  // 141349740
extern "C" void bnet_Request_AddAgentHeader_4a520(void* req);  // 14134a520
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void sub_1413d4070();
extern "C" void bnet_Request_AddHeader_d4890(void* a, void* b);  // 1413d4890
extern "C" void bnet_Request_AddHeader_d41b0(void* a, void* b);  // 1413d41b0
extern "C" void* bnet_GetPlatformName(int v);  // 141309ae0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141487b90(bnet::JsonRequest* self, void* token /* src: GUESS (medium) */, void** tokenArgs /* src: GUESS (medium) */) {
    void* headerValue;
    bnet_Request_ctor_d39a0(self, 0x13, "/fulfillment/update_first_party_entitlements", 1, 0, 1);
    bnet::SetVtbl(self, bnet_HttpRequest_void_t_vftable);
    JsonWriter_ctor_ffec0(bnet::WriterOf(self));
    self->callback.object = tokenArgs[0];
    self->callback.deleter = (void (*)(void*))tokenArgs[1];
    tokenArgs[0] = 0;
    tokenArgs[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_4a520(self);
    headerValue = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &headerValue);
    bnet::SetVtbl(self, DAT_141b214f8);
    bnet_Request_AddStandardHeaders(self);
    sub_1413d4070();
    bnet_Request_AddHeader_d4890(self, token);
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    void* platformName = bnet_GetPlatformName(1);
    bnet_Request_AddHeader_d41b0(self, platformName);
    JsonWriter_BeginObject((char*)bnet::WriterOf(self));
    JsonWriter_EndObject((Q*)bnet::WriterOf(self));
    return self;
}
