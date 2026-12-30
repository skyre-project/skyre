#include "global_names.h"
// name: bnet::Entitlements::FulfillFirstPartyRequest::SetEmptyBody  // src: GUESS (confidence: medium) (Sets up a JSON request object on self: init, reset, set body, content-type "application/json", then finalize the sub-object at +0x21FB8)
// locals: src: GUESS (confidence: medium) (named from their use)
// Sets up a JSON request object on self: init, reset, set body, content-type "application/json", then finalize the sub-object at +0x21FB8.

namespace {
// Struct_141487f30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141487f30_self {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141487f30_self) == 0x21FC0, "Struct_141487f30_self layout");
}
struct Q;

extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void sub_1413d4070();
extern "C" void bnet_Request_AddHeader_d4890(void* a, void* b);  // 1413d4890
extern "C" void bnet_Request_AddHeader_d41b0(void* a, void* b);  // 1413d41b0
extern "C" void* bnet_GetPlatformName(int v);  // 141309ae0
extern "C" char str_141af2398[];

extern "C" void sub_141487f30(Struct_141487f30_self* self, void* token /* src: GUESS (medium) */) {
    bnet_Request_AddStandardHeaders(self);
    sub_1413d4070();
    bnet_Request_AddHeader_d4890(self, token);
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    void* platformName = bnet_GetPlatformName(1);
    bnet_Request_AddHeader_d41b0(self, platformName);
    JsonWriter_BeginObject((char*)&self->jsonWriter);
    JsonWriter_EndObject((Q*)&self->jsonWriter);
}
