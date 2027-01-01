// name: bnet::Wallet::PurchaseRequest::PurchaseRequest_1413a0b80  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b018b0 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "bnet_request_object.h"
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_1413a0b80_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a0b80_rc {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a0b80_rc) == 0xC, "Struct_1413a0b80_rc layout");
}
// sub_1413a0b80: builds the /mtx/purchase request object (init, Accept header, body copy, release of input refs).
extern "C" char DAT_141afa730[];
extern "C" char DAT_141b017b0[];
extern "C" char DAT_141b018b0[];
extern "C" char str_141af2398[];
extern "C" wchar_t str_141af2028[];
extern "C" wchar_t str_141b0d650[];

struct Q;
struct Client;
struct SP {
    void* p;
    void* rc;
};

extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_73540(void* self);  // 141373540
extern "C" void bnet_Request_AddNumberHeader(void* self);  // 1413d3e90
extern "C" void bnet_Request_AddGameSessionHeader(void* self);  // 1413d3e40
extern "C" void bnet_Request_AddPersistentUserIdHeader(void* self, SP* sp);  // 1413d3f00
extern "C" void JsonWriter_WritePriceId_a1220(void* self, void* body);  // 1413a1220

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413a0b80(bnet::JsonRequest* self, SP* object /* src: GUESS (low) */, void* priceId /* src: GUESS (medium) */, SP* callback /* src: GUESS (low) */) {
    bnet_Request_ctor_d39a0(self, 0x13, str_mtxPurchase, 1, 0, 0);
    bnet::SetVtbl(self, bnet_Mods_PurchaseRequest_Base_vftable);
    JsonWriter_ctor_ffec0(bnet::WriterOf(self));
    self->callback.object = callback->p;
    self->callback.deleter = (void (*)(void*))callback->rc;
    callback->p = 0;
    callback->rc = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_73540(self);
    void* acceptType = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &acceptType);
    bnet::SetVtbl(self, DAT_141b018b0);
    bnet_Request_AddStandardHeaders(self);

    SP sessionToken;
    sessionToken.p = 0;
    sessionToken.rc = 0;
    Struct_1413a0b80_rc* rc = (Struct_1413a0b80_rc*)object->rc;
    if (rc) {
        _InterlockedIncrement((volatile long*)&rc->refCount);
        rc = (Struct_1413a0b80_rc*)object->rc;
    }
    sessionToken.p = object->p;
    sessionToken.rc = rc;
    bnet_Request_AddSessionToken((Client*)self, sessionToken, false);
    bnet_Request_AddNumberHeader(self);
    bnet_Request_AddGameSessionHeader(self);

    SP copy;
    copy.p = 0;
    copy.rc = 0;
    rc = (Struct_1413a0b80_rc*)object->rc;
    if (rc) {
        _InterlockedIncrement((volatile long*)&rc->refCount);
        rc = (Struct_1413a0b80_rc*)object->rc;
    }
    copy.p = object->p;
    copy.rc = rc;
    bnet_Request_AddPersistentUserIdHeader(self, &copy);
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    JsonWriter_BeginObject((char*)bnet::WriterOf(self));
    JsonWriter_WritePriceId_a1220(bnet::WriterOf(self), priceId);
    JsonWriter_EndObject((Q*)bnet::WriterOf(self));

    volatile long* controlBlock = (volatile long*)object->rc;
    if (controlBlock) {
        if (_InterlockedExchangeAdd(controlBlock + 2, 0xFFFFFFFF) == 1) {
            (*(void (**)(void*))(*(char**)controlBlock))((void*)controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, 0xFFFFFFFF) == 1)
                (*(void (**)(void*))(*(char**)controlBlock + 8))((void*)controlBlock);
        }
    }
    return self;
}
