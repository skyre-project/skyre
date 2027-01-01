// name: bnet::Account::SessionValidateRequest::SessionValidateRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b06f28 and stores the arguments; class from the error texts of its answer handler)
// sub_1413bc1a0: constructs request object (vtables, header/field setup, moves a3 pair into self+0x23028)
#include "bnet_request_object.h"
#include "global_names.h"
struct Q;
extern "C" char DAT_1420d6100[];
extern "C" char DAT_141b06ea0[];
extern "C" char DAT_141b06f28[];
extern "C" char DAT_141b06fb0[];
extern "C" char DAT_141b06fc0[];
extern "C" char DAT_141b06fd8[];
extern "C" char str_141b0d650[];
extern "C" char DAT_141b03828[];
extern "C" char DAT_141b04038[];
extern "C" char DAT_141b04068[];
extern "C" char DAT_141b04080[];
extern "C" char DAT_1418eece4[];
extern "C" char str_141af2028[];
extern "C" char str_141af2398[];

extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void sub_1413d4070();
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_bc590(void* self);  // 1413bc590
extern "C" void bnet_Request_AddMaskedResponseField(void* self, void* name);  // 1413d45f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1413bc1a0(bnet::JsonRequest* self, void* tokenText /* src: GUESS (medium) */, void** ownedSlot /* src: GUESS (medium) */) {
    bnet_Request_ctor_d39a0(self, 0x10, (*(char**)DAT_1420d6100), 1, 0, 1);
    bnet::SetVtbl(self, bnet_Account_SessionValidateRequest_Base_vftable);
    JsonWriter_ctor_ffec0(bnet::WriterOf(self));
    self->callback.object = *ownedSlot;
    self->callback.deleter = (void (*)(void*))ownedSlot[1];
    *ownedSlot = 0;
    ownedSlot[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_bc590(self);
    void* contentType = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &contentType);
    bnet::SetVtbl(self, DAT_141b06f28);
    bnet_Request_AddMaskedField_d4330((long long)self, str_sessionToken);
    bnet_Request_AddMaskedResponseField(self, str_username);
    bnet_Request_AddMaskedResponseField(self, str_masterAccountId);
    bnet_Request_AddMaskedResponseField(self, str_id);
    bnet_Request_AddMaskedResponseField(self, str_applicationId);
    bnet_Request_AddMaskedResponseField(self, str_externalUsername);
    bnet_Request_AddMaskedResponseField(self, str_externalAccountId);
    bnet_Request_AddMaskedResponseField(self, str_externalSecondaryId);
    bnet_Request_AddStandardHeaders(self);
    ((void (*)(void*))sub_1413d4070)(self);
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    JsonWriter_BeginObject((char*)bnet::WriterOf(self));
    JsonWriter_WriteTextMember(bnet::WriterOf(self), str_sessionToken, tokenText);
    JsonWriter_EndObject((Q*)bnet::WriterOf(self));
    return (char*)self;
}
