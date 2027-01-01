// name: bnet::Mods::PurchaseRequest::PurchaseRequest_141372fc0  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141afa7b8 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "bnet_request_object.h"
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_141372fc0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141372fc0_c {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141372fc0_c) == 0xC, "Struct_141372fc0_c layout");
}

namespace {
// Struct_141372fc0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141372fc0_d {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141372fc0_d) == 0xC, "Struct_141372fc0_d layout");
}
// sub_141372fc0: builds the /ugcmods/v2/purchase JSON request object, sets headers and body, releases a2[1].
extern "C" char DAT_141afa448[];
extern "C" char DAT_141afa730[];
extern "C" char DAT_141afa7b8[];
extern "C" char str_141af2028[];
extern "C" char str_141af2398[];
extern "C" char str_141b0d650[];

extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(char* self);  // 1412ffec0
extern "C" void* bnet_Request_AddAgentHeader_73540(char* a1);  // 141373540
extern "C" void bnet_Request_AddHeader_49740(char* self, void* unused, void** src);  // 141349740
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" unsigned int sub_1412fe180(char* a);
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(char* self);  // 1413010b0
extern "C" void JsonWriter_WritePriceId_738d0(char* self, void* a);  // 1413738d0
extern "C" void bnet_Request_AddSessionToken(void* self, void* sp, bool flag);  // 1413d48b0
extern "C" void sub_1413d4070(void* self);
extern "C" void* bnet_Request_AddNumberHeader(void* a1);  // 1413d3e90
extern "C" void* bnet_Request_AddGameSessionHeader(void* a1);  // 1413d3e40
extern "C" long long bnet_Request_AddPersistentUserIdHeader(void* a1, void* session);  // 1413d3f00
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141372fc0(bnet::JsonRequest* self, void** account /* src: GUESS (low) */, void* priceId /* src: GUESS (medium) */, void** callbackRef /* src: GUESS (medium) */) {
    void* tokenSession[2];
    void* userSession[2];
    void* acceptType;

    bnet_Request_ctor_d39a0(self, 10, str_ugcmodsV2Purchase, 1, 0, 0);
    bnet::SetVtbl(self, bnet_Mods_PurchaseRequest_Base_vftable);
    JsonWriter_ctor_ffec0((char*)bnet::WriterOf(self));
    self->callback.object = callbackRef[0];
    self->callback.deleter = (void (*)(void*))callbackRef[1];
    callbackRef[0] = 0;
    callbackRef[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_73540((char*)self);
    acceptType = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &acceptType);
    bnet::SetVtbl(self, DAT_141afa7b8);
    bnet_Request_AddStandardHeaders(self);

    tokenSession[0] = 0;
    tokenSession[1] = 0;
    Struct_141372fc0_c* c = (Struct_141372fc0_c*)account[1];
    if (c) {
        _InterlockedIncrement((volatile long*)&c->refCount);
        c = (Struct_141372fc0_c*)account[1];
    }
    tokenSession[0] = account[0];
    tokenSession[1] = c;
    bnet_Request_AddSessionToken(self, tokenSession, false);
    sub_1413d4070(self);
    bnet_Request_AddNumberHeader(self);
    bnet_Request_AddGameSessionHeader(self);

    userSession[0] = 0;
    userSession[1] = 0;
    Struct_141372fc0_d* d = (Struct_141372fc0_d*)account[1];
    if (d) {
        _InterlockedIncrement((volatile long*)&d->refCount);
        d = (Struct_141372fc0_d*)account[1];
    }
    userSession[0] = account[0];
    userSession[1] = d;
    bnet_Request_AddPersistentUserIdHeader(self, userSession);
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    JsonWriter_BeginObject((char*)bnet::WriterOf(self));
    JsonWriter_WritePriceId_738d0((char*)bnet::WriterOf(self), priceId);
    void* r = bnet_GetLibrarySettings();
    sub_1412fe180((char*)r);
    JsonWriter_EndObject((char*)bnet::WriterOf(self));

    volatile long* controlBlock = (volatile long*)account[1];
    if (controlBlock) {
        if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)controlBlock))(controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)controlBlock + 8))(controlBlock);
        }
    }
    return (char*)self;
}
