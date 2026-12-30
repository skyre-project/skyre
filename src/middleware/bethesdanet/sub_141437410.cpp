// name: bnet::Session::GameAccountLinkResolveRequest::GameAccountLinkResolveRequest  // src: GUESS (confidence: medium) (constructor: sets the vtable 141b16a70 and stores the arguments; class from url /game-account/link/resolve)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
// sub_141437410: builds the /game-account/link/resolve request object at a1 from three token refs, then releases the refs.
#include <windows.h>

namespace {
// Struct_141437410_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141437410_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141437410_a1) == 0x21FC0, "Struct_141437410_a1 layout");
}

struct Q;

extern "C" char DAT_141b16a70[];

extern "C" void SessionTokenRequest_ctor(char* self, const char* s, unsigned int z, unsigned long long callback, unsigned int n);  // 14145a330
extern "C" void* bnet_UserRegistry_FindKey(void* p);  // 141305380
extern "C" void* bnet_User_GetText_Locked_05590(void* p);  // 141305590
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void sub_1413d70c0(char* a, unsigned long long b);
extern "C" void sub_1413d70d0(char* a, unsigned long long b);
extern "C" void sub_1413d70e0(char* a, unsigned long long b);

namespace {
__forceinline void release_ref(void** slot) {
    char* c = (char*)slot[1];
    if (c) {
        if (_InterlockedExchangeAdd((volatile long*)(c + 8), -1) == 1) {
            (*(void (**)(void*))(*(char**)c))(c);
            if (_InterlockedExchangeAdd((volatile long*)(c + 0xc), -1) == 1)
                (*(void (**)(void*))(*(char**)c + 8))(c);
        }
    }
}
}

extern "C" void* sub_141437410(Struct_141437410_a1* self, void** session /* src: GUESS (medium) */, void** gameSession /* src: GUESS (low) */, void** otherSession /* src: GUESS (low) */, unsigned long long callback /* src: GUESS (medium) */) {
    SessionTokenRequest_ctor((char*)self, "/game-account/link/resolve", 0, callback, 0x10);
    self->unk00 = DAT_141b16a70;
    void* key = bnet_UserRegistry_FindKey(*gameSession);
    sub_1413d70e0((char*)self, (unsigned long long)key);
    void* externalKey = bnet_UserRegistry_FindKey(*otherSession);
    sub_1413d70d0((char*)self, (unsigned long long)externalKey);
    void* sessionKey = bnet_UserRegistry_FindKey(*session);
    sub_1413d70c0((char*)self, (unsigned long long)sessionKey);
    JsonWriter_BeginObject((char*)&self->jsonWriter);
    void* text = bnet_User_GetText_Locked_05590(*gameSession);
    JsonWriter_WriteTextMember(&self->jsonWriter, "selected_token", text);
    void* rejectedToken = bnet_User_GetText_Locked_05590(*otherSession);
    JsonWriter_WriteTextMember(&self->jsonWriter, "rejected_token", rejectedToken);
    JsonWriter_EndObject((Q*)&self->jsonWriter);
    release_ref(session);
    release_ref(gameSession);
    release_ref(otherSession);
    return self;
}
