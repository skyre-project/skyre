// name: bnet::Session::GameAccountLinkRequest::GameAccountLinkRequest  // src: GUESS (confidence: medium) (constructor: sets the vtable 141b16988 and stores the arguments; class from url /game-account/link)
#include <intrin.h>
// sub_141437200: game-account link init (vtable, session-token fields from two shared refs), then releases both refs.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141437200_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141437200_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141437200_a1) == 0x21FC0, "Struct_141437200_a1 layout");
}

struct Q;

extern "C" char DAT_141b16948[];
extern "C" char DAT_141b16988[];
extern "C" char DAT_141b16a10[];

extern "C" void SessionTokenRequest_ctor(char* self, const char* s, unsigned z, void* p, unsigned n);  // 14145a330
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330
extern "C" unsigned long long bnet_UserRegistry_FindKey(void* p);  // 141305380
extern "C" void sub_1413d70e0(char* a, unsigned long long b);
extern "C" void sub_1413d70d0(char* a, unsigned long long b);
extern "C" void bnet_Request_AddHeader_d4890(char* self, void* b);  // 1413d4890
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void* bnet_User_GetText_Locked_05590(void* p);  // 141305590
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0

namespace {
struct CtrlBlk {
    void** vt;
    volatile long use;
    volatile long weak;
};
}

extern "C" char* sub_141437200(Struct_141437200_a1* self, void** session /* src: GUESS (low) */, void** gameSession /* src: GUESS (low) */, void* options /* src: GUESS (low) */, void* callback /* src: GUESS (medium) */) {
    SessionTokenRequest_ctor((char*)self, str_gameAccountLink, 0, callback, 0x10);
    self->unk00 = DAT_141b16988;
    bnet_Request_AddMaskedField_d4330((long long)self, str_targetSessionToken);
    unsigned long long t0 = bnet_UserRegistry_FindKey(*session);
    sub_1413d70e0((char*)self, t0);
    unsigned long long t1 = bnet_UserRegistry_FindKey(*gameSession);
    sub_1413d70d0((char*)self, t1);
    ((char*)self)[0x23040] = 1;
    bnet_Request_AddHeader_d4890((char*)self, options);
    JsonWriter_BeginObject((char*)&self->jsonWriter);
    void* v = bnet_User_GetText_Locked_05590(*gameSession);
    JsonWriter_WriteTextMember(&self->jsonWriter, str_targetSessionToken, v);
    JsonWriter_EndObject((Q*)&self->jsonWriter);

    CtrlBlk* c = (CtrlBlk*)session[1];
    if (c) {
        if (_InterlockedExchangeAdd(&c->use, -1) == 1) {
            (*(void (**)(void*))c->vt)(c);
            if (_InterlockedExchangeAdd(&c->weak, -1) == 1)
                (*(void (**)(void*))(c->vt + 1))(c);
        }
    }
    c = (CtrlBlk*)gameSession[1];
    if (c) {
        if (_InterlockedExchangeAdd(&c->use, -1) == 1) {
            (*(void (**)(void*))c->vt)(c);
            if (_InterlockedExchangeAdd(&c->weak, -1) == 1)
                (*(void (**)(void*))(c->vt + 1))(c);
        }
    }
    return (char*)self;
}
