// name: bnet::Mods::CreateContentRequest::CreateContentRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af3138 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14134f820: builds a JSON/UGC HTTP request object at self, copies shared_ptr args, returns self.
#include "bnet_request_object.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_14134f820_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134f820_c {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14134f820_c) == 0xC, "Struct_14134f820_c layout");
}

namespace {
// Struct_14134f820_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134f820_d {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14134f820_d) == 0xC, "Struct_14134f820_d layout");
}

namespace {
// Struct_14134f820_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134f820_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char unk21FB8;  // 21FB8
    unsigned char _pad_21FB9[0x106F];
    void* callback;                     // 23028  src: GUESS (medium)
    void* callbackDeleter;                     // 23030  src: GUESS (medium)
    void* error;                     // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_14134f820_self) == 0x23040, "Struct_14134f820_self layout");
}

struct Client;
struct SP {
    void* obj;
    void* ctrl;
};

extern "C" char DAT_141af2df0[];
extern "C" char DAT_141af30b0[];
extern "C" char str_141af2028[];
extern "C" char DAT_141af3138[];
extern "C" char str_141b0d650[];
extern "C" char str_141af2398[];

extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(char* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_4ffd0(char* self);  // 14134ffd0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" void* bnet_Request_AddNumberHeader(void* a1);  // 1413d3e90
extern "C" void* bnet_Request_AddGameSessionHeader(void* a1);  // 1413d3e40
extern "C" long long bnet_Request_AddPersistentUserIdHeader(void* a1, SP* session);  // 1413d3f00
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void bnet_Mods_CreateContentRequest_WriteContent(void* self, void* a);  // 1413504e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14134f820(bnet::JsonRequest* self, void** session /* src: GUESS (low) */, void* contentInfo /* src: GUESS (medium) */, void** callback /* src: GUESS (low) */) {
    bnet_Request_ctor_d39a0(self, 10, str_ugcmodsV2Content_2, 1, 0, 0);
    bnet::SetVtbl(self, bnet_Mods_ContentRequest_Base_vftable);
    JsonWriter_ctor_ffec0((char*)bnet::WriterOf(self));
    self->callback.object = callback[0];
    self->callback.deleter = (void (*)(void*))callback[1];
    callback[0] = 0;
    callback[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_4ffd0((char*)self);
    void* acceptType = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &acceptType);
    bnet::SetVtbl(self, DAT_141af3138);
    bnet_Request_AddStandardHeaders(self);

    SP sessionCopy = {0, 0};
    Struct_14134f820_c* c = (Struct_14134f820_c*)session[1];
    if (c) {
        _InterlockedIncrement((volatile long*)&c->refCount);
        c = (Struct_14134f820_c*)session[1];
    }
    sessionCopy.obj = session[0];
    sessionCopy.ctrl = c;
    bnet_Request_AddSessionToken((Client*)self, sessionCopy, false);
    bnet_Request_AddNumberHeader(self);
    bnet_Request_AddGameSessionHeader(self);

    SP userSession = {0, 0};
    Struct_14134f820_d* d = (Struct_14134f820_d*)session[1];
    if (d) {
        _InterlockedIncrement((volatile long*)&d->refCount);
        d = (Struct_14134f820_d*)session[1];
    }
    userSession.obj = session[0];
    userSession.ctrl = d;
    bnet_Request_AddPersistentUserIdHeader(self, &userSession);
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    bnet_Mods_CreateContentRequest_WriteContent(self, contentInfo);

    volatile long* controlBlock = (volatile long*)session[1];
    if (controlBlock) {
        if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)controlBlock))((void*)controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                (*(void (**)(void*))((*(char**)controlBlock) + 8))((void*)controlBlock);
        }
    }
    return self;
}
