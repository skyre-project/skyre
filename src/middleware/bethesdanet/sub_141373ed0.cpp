// name: bnet::Mods::UpdateFirstPartyEntitlementsRequest::UpdateFirstPartyEntitlementsRequest_141373ed0  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141afa9d8 and stores the arguments; class from url /ugcmods/v2/update_first_party_entitlements)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141373ed0: init HTTP request object for /ugcmods/v2/update_first_party_entitlements, returns self
#include "bnet_request_object.h"
#include "global_names.h"
struct Q;
extern "C" char DAT_141af2038[];
extern "C" char DAT_141afa9d8[];
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* unused, void** src);  // 141349740
extern "C" void bnet_Request_AddAgentHeader_4a520(void* req);  // 14134a520
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void sub_1413d4070();
extern "C" void JsonWriter_ctor_ffec0(char* self);  // 1412ffec0
extern "C" void bnet_Request_AddHeader_d4890(void* self, void* token);  // 1413d4890
extern "C" void bnet_Request_AddHeader_d41b0(void* self, void* a2);  // 1413d41b0
extern "C" void* bnet_GetPlatformName(int id);  // 141309ae0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141373ed0(bnet::JsonRequest* self, void* token /* src: GUESS (medium) */, void** callbackRef /* src: GUESS (medium) */) {
    unsigned char b = 1;
    unsigned char a = 0;
    bnet_Request_ctor_d39a0(self, 0xA, "/ugcmods/v2/update_first_party_entitlements", 1, a, b);
    bnet::SetVtbl(self, bnet_HttpRequest_void_t_vftable);
    JsonWriter_ctor_ffec0((char*)bnet::WriterOf(self));
    self->callback.object = callbackRef[0];
    self->callback.deleter = (void (*)(void*))callbackRef[1];
    callbackRef[0] = 0;
    callbackRef[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_4a520(self);
    void* acceptType = L"application/json";
    bnet_Request_AddHeader_49740((char*)self, L"Accept", &acceptType);
    bnet::SetVtbl(self, DAT_141afa9d8);
    bnet_Request_AddStandardHeaders(self);
    bnet_Request_AddHeader_d4890(self, token);
    bnet_Request_AddHeader_d4050(self, "application/json");
    void* platformName = bnet_GetPlatformName(1);
    bnet_Request_AddHeader_d41b0(self, platformName);
    JsonWriter_BeginObject((char*)bnet::WriterOf(self));
    JsonWriter_EndObject((Q*)bnet::WriterOf(self));
    return self;
}
