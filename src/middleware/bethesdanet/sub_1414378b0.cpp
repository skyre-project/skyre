// name: bnet::Session::GameAccountAuthRequest::GameAccountAuthRequest  // src: GUESS (confidence: medium) (constructor: sets the vtable 141b16c30 and stores the arguments; class from url /game-account/login)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414378b0: builds the "/game-account/login" request (username, password, language) and releases the refcounted arg a2[1].
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1414378b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414378b0_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414378b0_self) == 0x21FC0, "Struct_1414378b0_self layout");
}

struct Q;

extern "C" char DAT_141b16c30[];

extern "C" void SessionTokenRequest_ctor(void* self, const char* path, int zero, void* callback, int flags);  // 14145a330
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void bnet_GetLanguageTag_Thunk();  // 14128f360
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330
extern "C" void sub_1413d70e0(char* a, unsigned long long b);
extern "C" unsigned long long bnet_UserRegistry_FindKey(long long x);  // 141305380
extern "C" unsigned int bnet_User_GetBaseLanguage_Locked(long long x);  // 141305850

namespace {
struct RcRelease {
    volatile long* p;
    ~RcRelease() {
        if (p) {
            if (_InterlockedExchangeAdd(p + 2, -1) == 1) {
                (*(void (**)(void*))(*(char**)p))((void*)p);
                if (_InterlockedExchangeAdd(p + 3, -1) == 1)
                    (*(void (**)(void*))(*(char**)p + 8))((void*)p);
            }
        }
    }
};
}

extern "C" void* sub_1414378b0(void* object /* src: GUESS (low) */, long long* session /* src: GUESS (medium) */, void* account /* src: GUESS (low) */, void* secret /* src: GUESS (low) */, void* callback /* src: GUESS (medium) */) {
    Struct_1414378b0_self* self = (Struct_1414378b0_self*)object;
    SessionTokenRequest_ctor(object, "/game-account/login", 0, callback, 0x10);
    self->unk00 = DAT_141b16c30;
    bnet_Request_AddMaskedField_d4330((long long)self, "username");
    bnet_Request_AddMaskedField_d4330((long long)self, "password");
    unsigned long long key = bnet_UserRegistry_FindKey(*session);
    sub_1413d70e0((char*)self, key);
    JsonWriter_BeginObject((char*)&self->jsonWriter);
    JsonWriter_WriteTextMember(&self->jsonWriter, "username", account);
    JsonWriter_WriteTextMember(&self->jsonWriter, "password", secret);
    unsigned int baseLanguage = bnet_User_GetBaseLanguage_Locked(*session);
    void* languageName = ((void* (*)(unsigned int))bnet_GetLanguageTag_Thunk)(baseLanguage);
    JsonWriter_WriteTextMember(&self->jsonWriter, "language", languageName);
    JsonWriter_EndObject((Q*)&self->jsonWriter);
    RcRelease g;
    g.p = (volatile long*)session[1];
    return object;
}
