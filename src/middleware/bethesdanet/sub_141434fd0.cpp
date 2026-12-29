// name: bnet::Session::AnonymousAuthRequest::AnonymousAuthRequest  // src: GUESS (confidence: medium) (constructor: sets the vtable 141b16038 and stores the arguments; class from url /login/anonymous)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds the "/login/anonymous" request object (account_id, language fields) and releases a2[1] refcount.
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_141434fd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141434fd0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char unk21FB8[0x8];  // 21FB8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141434fd0_a1) == 0x21FC0, "Struct_141434fd0_a1 layout");
}

struct Q;

extern "C" void SessionTokenRequest_ctor(void* self, const char* s, unsigned z, void** a4, int v);  // 14145a330
extern "C" char DAT_141b16038[];
extern "C" char DAT_141b15ff8[];
extern "C" char DAT_141b08158[];
extern "C" char DAT_141a398c0[];
extern "C" unsigned long long bnet_UserRegistry_FindKey(unsigned long long);  // 141305380
extern "C" void sub_1413d70e0(char* a, unsigned long long b);
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" unsigned int bnet_User_GetBaseLanguage_Locked(unsigned long long);  // 141305850
extern "C" void bnet_GetLanguageTag_Thunk();  // 14128f360
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0

extern "C" void* sub_141434fd0(Struct_141434fd0_a1* self, long long* a2, long long a3, long long a4) {
    SessionTokenRequest_ctor(self, str_loginAnonymous, 0, (void**)a4, 0x10);
    self->unk00 = DAT_141b16038;
    unsigned long long key = bnet_UserRegistry_FindKey(a2[0]);
    sub_1413d70e0((char*)self, key);
    JsonWriter_BeginObject((char*)&self->unk21FB8);
    JsonWriter_WriteTextMember(&self->unk21FB8, str_accountId, (void*)a3);
    unsigned int baseLanguage = bnet_User_GetBaseLanguage_Locked(a2[0]);
    void* languageName = ((void* (*)(unsigned int))bnet_GetLanguageTag_Thunk)(baseLanguage);
    JsonWriter_WriteTextMember(&self->unk21FB8, str_language, languageName);
    JsonWriter_EndObject((Q*)&self->unk21FB8);
    volatile long* controlBlock = (volatile long*)a2[1];
    if (controlBlock) {
        if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)controlBlock))((void*)controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)controlBlock + 8))((void*)controlBlock);
        }
    }
    return self;
}
