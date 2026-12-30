// name: bnet::Session::CreateAnonymousRequest::CreateAnonymousRequest  // src: GUESS (confidence: medium) (constructor: sets the vtable 141b15ea8 and stores the arguments; class from url /create-anonymous-account)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141434a00: builds the "/create-anonymous-account" request object (language from a2's locale), then releases the shared ref in a2[1].
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_141434a00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141434a00_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141434a00_a1) == 0x21FC0, "Struct_141434a00_a1 layout");
}

struct Q;
extern "C" void SessionTokenRequest_ctor(void* self, const char* s, int z, long long callback, int ch);  // 14145a330
extern "C" void* bnet_UserRegistry_FindKey(void* p);  // 141305380
extern "C" void sub_1413d70e0(char* a, unsigned long long b);
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" unsigned int bnet_User_GetBaseLanguage_Locked(void* p);  // 141305850
extern "C" void bnet_GetLanguageTag_Thunk();  // 14128f360
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" char DAT_141b15ea8[];

namespace {
struct RelGuard {
    volatile long* p;
    __forceinline ~RelGuard() {
        if (p) {
            if (_InterlockedExchangeAdd(p + 2, -1) == 1) {
                (*(void(__fastcall***)(volatile long*))p)[0](p);
                if (_InterlockedExchangeAdd(p + 3, -1) == 1)
                    ((void(__fastcall*)(volatile long*))(*(void***)p)[1])(p);
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_141434a00(Struct_141434a00_a1* self, void** session /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    SessionTokenRequest_ctor(self, "/create-anonymous-account", 0, callback, 0x10);
    self->unk00 = DAT_141b15ea8;
    void* key = bnet_UserRegistry_FindKey(*session);
    sub_1413d70e0((char*)self, (unsigned long long)key);
    JsonWriter_BeginObject((char*)&self->jsonWriter);
    unsigned int baseLanguage = bnet_User_GetBaseLanguage_Locked(*session);
    unsigned long long languageTag = ((unsigned long long (*)(unsigned int))bnet_GetLanguageTag_Thunk)(baseLanguage);
    JsonWriter_WriteTextMember(&self->jsonWriter, "language", (void*)languageTag);
    JsonWriter_EndObject((Q*)&self->jsonWriter);
    {
        RelGuard g = {(volatile long*)session[1]};
    }
    return (unsigned long long*)self;
}
