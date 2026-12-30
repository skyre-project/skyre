#include "global_names.h"
// name: bnet::Session::ExternalAuthRequest::ExternalAuthRequest  // src: GUESS (confidence: medium) (constructor: sets the vtable 141b161c8 and stores the arguments; class from url /external-login)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141435330: builds the /external-login request (scheme/token/language fields) into a1 and clears the a3 flag byte.

namespace {
// Struct_141435330_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141435330_a1 {
    char* unk00;  // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141435330_a1) == 0x21FC0, "Struct_141435330_a1 layout");
}

namespace {
// Struct_141435330_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141435330_a3 {
    unsigned char _pad_0[0x4];
    unsigned char hasLanguage[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141435330_a3) == 0x8, "Struct_141435330_a3 layout");
}

namespace {
// Struct_141435330_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141435330_a2 {
    unsigned char _pad_0[0x8];
    unsigned int platform;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* token;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* tokenOwner;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned char inlineToken[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141435330_a2) == 0x38, "Struct_141435330_a2 layout");
}
struct Q;
extern "C" char DAT_141b161c8[];
extern "C" char DAT_141b16190[];
extern "C" char DAT_141b16250[];
extern "C" char DAT_141afaa60[];
extern "C" char DAT_141a398c0[];
extern "C" void SessionTokenRequest_ctor(void* self, char* s, bool b, void** i, int j);  // 14145a330
extern "C" void* GetPlatformName_18980(unsigned int v);  // 141318980
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void bnet_GetLanguageTag_Thunk();  // 14128f360
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330

extern "C" void* sub_141435330(Struct_141435330_a1* self, Struct_141435330_a2* object /* src: GUESS (low) */, Struct_141435330_a3* rec /* src: GUESS (low) */, long long callback /* src: GUESS (medium) */) {
    SessionTokenRequest_ctor(self, str_externalLogin, true, (void**)callback, 0x10);
    self->unk00 = DAT_141b161c8;
    bnet_Request_AddMaskedField_d4330((long long)self, str_token);
    JsonWriter_BeginObject((char*)&self->jsonWriter);
    void* platformName = GetPlatformName_18980(object->platform);
    JsonWriter_WriteTextMember(&self->jsonWriter, str_scheme, platformName);
    void* unk10 = object->token;
    if (object->tokenOwner == unk10)
        unk10 = &object->inlineToken;
    JsonWriter_WriteTextMember(&self->jsonWriter, str_token, unk10);
    if (*((char*)rec->hasLanguage)) {
        void* languageName = ((void* (*)(unsigned int))bnet_GetLanguageTag_Thunk)(*(unsigned*)rec);
        JsonWriter_WriteTextMember(&self->jsonWriter, str_language, languageName);
    }
    JsonWriter_EndObject((Q*)&self->jsonWriter);
    if (*((char*)rec->hasLanguage))
        *((char*)rec->hasLanguage) = 0;
    return self;
}
