// name: bnet::Session::CredentialsAuthRequest::CredentialsAuthRequest  // src: GUESS (confidence: medium) (constructor: sets the vtable 141b168c0 and stores the arguments; class from url /login)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141437000: builds the /login request (username/password/language fields) and releases a2[1].
#include <intrin.h>

namespace {
// Struct_141437000_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141437000_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141437000_a1) == 0x21FC0, "Struct_141437000_a1 layout");
}

namespace {
// Struct_141437000_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141437000_v12 {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char useCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141437000_v12) == 0x10, "Struct_141437000_v12 layout");
}
extern "C" void SessionTokenRequest_ctor(void*, const char*, int, void*, int);  // 14145a330
extern "C" char DAT_141b168c0[];
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330
extern "C" long long bnet_UserRegistry_FindKey(long long);  // 141305380
extern "C" void sub_1413d70e0(char* a, unsigned long long b);
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" unsigned int bnet_User_GetBaseLanguage_Locked(long long);  // 141305850
extern "C" void bnet_GetLanguageTag_Thunk();  // 14128f360
struct Q;
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141437000(Struct_141437000_a1* self, long long* session /* src: GUESS (medium) */, void* userName /* src: GUESS (low) */, void* password /* src: GUESS (low) */, void* callback /* src: GUESS (medium) */) {
    SessionTokenRequest_ctor(self, "/login", 0, callback, 0x10);
    self->unk00 = DAT_141b168c0;
    bnet_Request_AddMaskedField_d4330((long long)self, "username");
    bnet_Request_AddMaskedField_d4330((long long)self, "password");
    long long key = bnet_UserRegistry_FindKey(*session);
    sub_1413d70e0((char*)self, key);
    JsonWriter_BeginObject((char*)&self->jsonWriter);
    JsonWriter_WriteTextMember(&self->jsonWriter, "username", userName);
    JsonWriter_WriteTextMember(&self->jsonWriter, "password", password);
    unsigned int baseLanguage = bnet_User_GetBaseLanguage_Locked(*session);
    void* languageTag = ((void* (*)(unsigned int))bnet_GetLanguageTag_Thunk)(baseLanguage);
    JsonWriter_WriteTextMember(&self->jsonWriter, "language", languageTag);
    JsonWriter_EndObject((Q*)&self->jsonWriter);
    Struct_141437000_v12* controlBlock = (Struct_141437000_v12*)session[1];
    if (controlBlock) {
        if (_InterlockedExchangeAdd((volatile long*)&controlBlock->useCount, -1) == 1) {
            (*(void (**)(void*))(controlBlock->vtbl))(controlBlock);
            if (_InterlockedExchangeAdd((volatile long*)&controlBlock->weakCount, -1) == 1)
                (*(void (**)(void*))(controlBlock->vtbl + 8))(controlBlock);
        }
    }
    return self;
}
