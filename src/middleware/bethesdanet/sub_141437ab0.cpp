#include "global_names.h"
// name: bnet::Session::GameAccountExternalAuthRequest::GameAccountExternalAuthRequest  // src: GUESS (confidence: medium) (constructor: sets the vtable 141b16d00 and stores the arguments; class from url /game-account/external-login)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141437ab0: builds the /game-account/external-login request object (vtable, token, scheme/token/language params) and clears the one-shot language flag.

namespace {
// Struct_141437ab0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141437ab0_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141437ab0_self) == 0x21FC0, "Struct_141437ab0_self layout");
}

namespace {
// Struct_141437ab0_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141437ab0_p2 {
    unsigned char _pad_0[0x8];
    unsigned int platform;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* token;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* tokenOwner;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned char inlineToken[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141437ab0_p2) == 0x38, "Struct_141437ab0_p2 layout");
}
struct Q;
extern "C" char DAT_141b16cb8[];
extern "C" char DAT_141b16d00[];
extern "C" char DAT_141b16250[];
extern "C" char DAT_141afaa60[];
extern "C" char DAT_141a398c0[];
extern "C" void SessionTokenRequest_ctor(void* self, const char* s, bool b, long long c, int d);  // 14145a330
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330
extern "C" void sub_1413d70e0(char* a, unsigned long long b);
extern "C" void bnet_Request_AddHeader_d4890(long long a, long long b);  // 1413d4890
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void* GetPlatformName_18980(unsigned int v);  // 141318980
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void bnet_GetLanguageTag_Thunk();  // 14128f360

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_141437ab0(unsigned long long* object /* src: GUESS (low) */, Struct_141437ab0_p2* account /* src: GUESS (low) */, long long token /* src: GUESS (low) */, unsigned int* providerPtr /* src: GUESS (medium) */, unsigned long long user /* src: GUESS (low) */, long long callback /* src: GUESS (medium) */) {
    Struct_141437ab0_self* self = (Struct_141437ab0_self*)object;
    char* provider = (char*)providerPtr;
    SessionTokenRequest_ctor(self, str_gameAccountExternalLogin, true, callback, 0x10);
    self->unk00 = DAT_141b16d00;
    bnet_Request_AddMaskedField_d4330((long long)object, str_token);
    sub_1413d70e0((char*)self, user);
    if (token)
        bnet_Request_AddHeader_d4890((long long)object, token);
    JsonWriter_BeginObject((char*)&self->jsonWriter);
    void* platformName = GetPlatformName_18980(account->platform);
    JsonWriter_WriteTextMember(&self->jsonWriter, str_scheme, platformName);
    void* unk10 = account->token;
    if (account->tokenOwner == unk10)
        unk10 = &account->inlineToken;
    JsonWriter_WriteTextMember(&self->jsonWriter, str_token, unk10);
    if (provider[4]) {
        void* providerName = ((void* (*)(unsigned int)) & bnet_GetLanguageTag_Thunk)(*providerPtr);
        JsonWriter_WriteTextMember(&self->jsonWriter, str_language, providerName);
    }
    JsonWriter_EndObject((Q*)&self->jsonWriter);
    if (provider[4])
        provider[4] = 0;
    return object;
}
