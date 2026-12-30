// name: bnet::Session::GameAccountExternalLinkRequest::GameAccountExternalLinkRequest  // src: GUESS (confidence: medium) (constructor: sets the vtable 141b16dd0 and stores the arguments; class from url /game-account/external-link)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds the /game-account/external-link URL with scheme/token/language params.
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_141437c80_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141437c80_o {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char useCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141437c80_o) == 0x10, "Struct_141437c80_o layout");
}

namespace {
// Struct_141437c80_o2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141437c80_o2 {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char useCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141437c80_o2) == 0x10, "Struct_141437c80_o2 layout");
}

namespace {
// Struct_141437c80_a5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141437c80_a5 {
    unsigned char _pad_0[0x4];
    unsigned char hasLanguage[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141437c80_a5) == 0x8, "Struct_141437c80_a5 layout");
}

namespace {
// Struct_141437c80_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141437c80_a4 {
    unsigned char _pad_0[0x8];
    unsigned int platform;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* tokenBegin;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* tokenCapacity;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned char tokenChars[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141437c80_a4) == 0x38, "Struct_141437c80_a4 layout");
}

namespace {
// Struct_141437c80_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141437c80_rc {
    unsigned char _pad_0[0x8];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141437c80_rc) == 0xC, "Struct_141437c80_rc layout");
}

namespace {
// Struct_141437c80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141437c80_self {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x1088];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char unk23040;                      // 23040
    unsigned char _pad_23041[0x7];
};
static_assert(sizeof(Struct_141437c80_self) == 0x23048, "Struct_141437c80_self layout");
}

struct Client;
struct Q;
struct SP {
    void* p;
    void* rc;
};

extern "C" unsigned long long bnet_UserRegistry_FindKey(long long v);  // 141305380
extern "C" void sub_1413d70e0(char* a, unsigned long long b);
extern "C" void sub_1413d70c0(char* a, unsigned long long b);
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void* GetPlatformName_18980(unsigned int v);  // 141318980
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" unsigned long long bnet_GetLanguageTag_Thunk(unsigned int v);  // 14128f360
extern "C" void SessionTokenRequest_ctor(void* self, void* s, bool b, void* p, unsigned int n);  // 14145a330

extern "C" char DAT_141b16d88[];
extern "C" char DAT_141b16dd0[];
extern "C" char DAT_141b16250[];
extern "C" char DAT_141afaa60[];
extern "C" char DAT_141a398c0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141437c80(void* object /* src: GUESS (low) */, long long* session /* src: GUESS (low) */, long long* gameSession /* src: GUESS (low) */, Struct_141437c80_a4* account /* src: GUESS (low) */, Struct_141437c80_a5* provider /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    Struct_141437c80_self* self = (Struct_141437c80_self*)object;
    SessionTokenRequest_ctor(object, str_gameAccountExternalLink, true, callback, 0x10);
    self->vtbl = DAT_141b16dd0;
    unsigned long long t = bnet_UserRegistry_FindKey(session[0]);
    sub_1413d70e0((char*)self, t);
    t = bnet_UserRegistry_FindKey(gameSession[0]);
    sub_1413d70c0((char*)self, t);
    self->unk23040 = 1;
    SP sessionToken = {nullptr, nullptr};
    Struct_141437c80_rc* rc = (Struct_141437c80_rc*)session[1];
    if (rc) {
        _InterlockedIncrement((volatile long*)&rc->useCount);
        rc = (Struct_141437c80_rc*)session[1];
    }
    sessionToken.p = (void*)session[0];
    sessionToken.rc = rc;
    bnet_Request_AddSessionToken((Client*)object, sessionToken, false);
    JsonWriter_BeginObject((char*)&self->jsonWriter);
    void* platformName = GetPlatformName_18980(account->platform);
    JsonWriter_WriteTextMember(&self->jsonWriter, str_scheme, platformName);
    void* unk10 = account->tokenBegin;
    if (account->tokenCapacity == unk10)
        unk10 = &account->tokenChars;
    JsonWriter_WriteTextMember(&self->jsonWriter, str_token, unk10);
    if (*((char*)provider->hasLanguage)) {
        unsigned long long languageName = bnet_GetLanguageTag_Thunk(*(unsigned int*)provider);
        JsonWriter_WriteTextMember(&self->jsonWriter, str_language, (void*)languageName);
    }
    JsonWriter_EndObject((Q*)&self->jsonWriter);
    Struct_141437c80_o* o = (Struct_141437c80_o*)session[1];
    if (o) {
        if (_InterlockedExchangeAdd((volatile long*)&o->useCount, -1) == 1) {
            (*(void (**)(void*))(o->vtbl))(o);
            if (_InterlockedExchangeAdd((volatile long*)&o->weakCount, -1) == 1)
                (*(void (**)(void*))(o->vtbl + 8))(o);
        }
    }
    Struct_141437c80_o2* o2 = (Struct_141437c80_o2*)gameSession[1];
    if (o2) {
        if (_InterlockedExchangeAdd((volatile long*)&o2->useCount, -1) == 1) {
            (*(void (**)(void*))(o2->vtbl))(o2);
            if (_InterlockedExchangeAdd((volatile long*)&o2->weakCount, -1) == 1)
                (*(void (**)(void*))(o2->vtbl + 8))(o2);
        }
    }
    if (*((char*)provider->hasLanguage))
        *((char*)provider->hasLanguage) = 0;
    return object;
}
