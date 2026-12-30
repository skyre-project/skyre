// name: bnet::Account::RetrieveExternalAccountRequest::RetrieveExternalAccountRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b16790 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141436220: builds an accounts/retrieve_external_account request object (JSON, Accept header, token/scheme/payload fields) at a1.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_141436220_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141436220_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long callback;        // 23028  src: GUESS (medium)
    unsigned long long callbackDeleter;        // 23030  src: GUESS (medium)
    unsigned long long error;        // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_141436220_self) == 0x23040, "Struct_141436220_self layout");
}

namespace {
// Struct_141436220_req: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141436220_req {
    unsigned char _pad_0[0x8];
    unsigned int platform;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* token;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* tokenOwner;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned char inlineToken[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141436220_req) == 0x38, "Struct_141436220_req layout");
}

struct Q;

extern "C" char DAT_141b16708[];
extern "C" char DAT_141b16790[];
extern "C" char DAT_141b16528[];
extern "C" char str_141b0d650[];
extern "C" char str_141af2028[];
extern "C" char str_141af2398[];
extern "C" char DAT_141afaa60[];
extern "C" char DAT_141b16250[];
extern "C" char str_141b03b68[];

extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_36640(void* self);  // 141436640
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" unsigned char bnet_IsNullOrEmpty(char* a);  // 14128eed0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddIdentityHeaders(void* self, void* a);  // 1413d3fc0
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void sub_1413d4070();
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void* GetPlatformName_18980(unsigned int v);  // 141318980
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_BeginObject_Named(void* self, void* s);  // 141300ff0
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141436220(void* a1, Struct_141436220_req* req /* src: GUESS (medium) */, void* a3, unsigned long long* src) {
    Struct_141436220_self* self = (Struct_141436220_self*)a1;
    void* jsonType;
    bnet_Request_ctor_d39a0(self, 1, str_accountsRetrieveExternalAccount, 1, 0, 1);
    self->vtbl = bnet_Account_RetrieveExternalAccountRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    self->callback = src[0];
    self->callbackDeleter = src[1];
    src[0] = 0;
    src[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_36640(self);
    jsonType = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &jsonType);
    self->vtbl = DAT_141b16790;
    if (bnet_IsNullOrEmpty((char*)a3))
        bnet_Request_AddStandardHeaders(self);
    else
        bnet_Request_AddIdentityHeaders(self, a3);
    bnet_Request_AddHeader_d4050(self, str_payload);
    bnet_Request_AddMaskedField_d4330((long long)self, str_ApplicationJson);
    JsonWriter_BeginObject((char*)&self->jsonWriter);
    void* platformName = GetPlatformName_18980(req->platform);
    JsonWriter_WriteTextMember(&self->jsonWriter, str_scheme, platformName);
    JsonWriter_BeginObject_Named(&self->jsonWriter, str_token);
    void* unk10 = req->token;
    if (req->tokenOwner == unk10)
        unk10 = &req->inlineToken;
    JsonWriter_WriteTextMember(&self->jsonWriter, str_token, unk10);
    JsonWriter_EndObject((Q*)&self->jsonWriter);
    JsonWriter_EndObject((Q*)&self->jsonWriter);
    return a1;
}
