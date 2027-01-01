// name: bnet::Entitlements::FulfillFirstPartyRequest::FulfillFirstPartyRequest_141487cb0  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b214f8 and stores the arguments; class from url /fulfillment/update_first_party_entitlements)
// sub_141487cb0: builds the /fulfillment/update_first_party_entitlements request (token auth, JSON Accept header) on self, copies a4 pair into self+0x23028, appends token from a3, returns self.
#include "bnet_request_object.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141487cb0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141487cb0_a3 {
    unsigned char _pad_0[0x10];
    void* bufferStart;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* bufferEnd;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned char inlineBuffer[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141487cb0_a3) == 0x38, "Struct_141487cb0_a3 layout");
}

struct Q;

extern "C" char DAT_141af2038[];
extern "C" char DAT_141b214f8[];
extern "C" char str_141af2398[];
extern "C" char DAT_141afaa60[];
extern "C" char str_141b0d650[];
extern "C" char str_141af2028[];

extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void bnet_Request_AddAgentHeader_4a520(void* req);  // 14134a520
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void sub_1413d4070();
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330
extern "C" void* bnet_Request_AddHeader_d4890(void* self, void* token);  // 1413d4890

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141487cb0(bnet::JsonRequest* self, void* token /* src: GUESS (medium) */, Struct_141487cb0_a3* object /* src: GUESS (low) */, void** tokenPair /* src: GUESS (medium) */) {
    void* unk10;
    const wchar_t* headerText;

    bnet_Request_ctor_d39a0(self, 0x13, "/fulfillment/update_first_party_entitlements", 1, 0, 1);
    bnet::SetVtbl(self, bnet_HttpRequest_void_t_vftable);
    JsonWriter_ctor_ffec0(bnet::WriterOf(self));
    self->callback.object = tokenPair[0];
    self->callback.deleter = (void (*)(void*))tokenPair[1];
    tokenPair[0] = 0;
    tokenPair[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_4a520(self);
    headerText = L"application/json";
    bnet_Request_AddHeader_49740((char*)self, L"Accept", (void**)&headerText);
    bnet::SetVtbl(self, DAT_141b214f8);
    bnet_Request_AddMaskedField_d4330((long long)self, "token");
    bnet_Request_AddStandardHeaders(self);
    sub_1413d4070();
    bnet_Request_AddHeader_d4890(self, token);
    bnet_Request_AddHeader_d4050(self, "application/json");
    unk10 = object->bufferStart;
    if (object->bufferEnd == unk10)
        unk10 = &object->inlineBuffer;
    JsonWriter_BeginObject((char*)bnet::WriterOf(self));
    JsonWriter_WriteTextMember(bnet::WriterOf(self), "token", unk10);
    JsonWriter_EndObject((Q*)bnet::WriterOf(self));
    return self;
}
