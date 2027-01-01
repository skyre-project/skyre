// name: bnet::Wallet::PurchaseRequest::PurchaseRequest_1413a0d40  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b018b0 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413a0d40: object init (vtables, member setup, two shared-ref copies of a2, release of a2 control block)
#include "bnet_request_object.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_1413a0d40_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a0d40_c {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a0d40_c) == 0xC, "Struct_1413a0d40_c layout");
}

extern "C" char DAT_141b017b0[];
extern "C" char DAT_141afa730[];
extern "C" char str_141af2028[];
extern "C" char str_141b0d650[];
extern "C" char DAT_141b018b0[];
extern "C" char str_141af2398[];
extern "C" char DAT_141afa850[];

extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(char* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_73540(char* self);  // 141373540
extern "C" void bnet_Request_AddHeader_49740(char* self, void* key, void** src);  // 141349740
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(void* self, void* sp, bool flag);  // 1413d48b0
extern "C" void bnet_Request_AddNumberHeader(void* self);  // 1413d3e90
extern "C" void bnet_Request_AddGameSessionHeader(void* self);  // 1413d3e40
extern "C" void bnet_Request_AddPersistentUserIdHeader(void* self, void* sp);  // 1413d3f00
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_WritePriceId_a1220(char* self, void* a);  // 1413a1220
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_EndObject(char* self);  // 1413010b0

extern "C" char* sub_1413a0d40(bnet::JsonRequest* self, void** sessionPair /* src: GUESS (medium) */, void* priceId /* src: GUESS (medium) */, void* annotationText /* src: GUESS (medium) */, void** source /* src: GUESS (medium) */) {
    bnet_Request_ctor_d39a0(self, 0x13, str_mtxPurchase, 1, 0, 0);
    bnet::SetVtbl(self, bnet_Mods_PurchaseRequest_Base_vftable);
    JsonWriter_ctor_ffec0((char*)bnet::WriterOf(self));
    void** p = source;
    self->callback.object = p[0];
    self->callback.deleter = (void (*)(void*))p[1];
    p[0] = 0;
    p[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_73540((char*)self);
    void* accept = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &accept);
    bnet::SetVtbl(self, DAT_141b018b0);
    bnet_Request_AddStandardHeaders(self);

    void* tokenSession[2];
    tokenSession[0] = 0;
    tokenSession[1] = 0;
    Struct_1413a0d40_c* c = (Struct_1413a0d40_c*)sessionPair[1];
    if (c) {
        _InterlockedIncrement((volatile long*)&c->refCount);
        c = (Struct_1413a0d40_c*)sessionPair[1];
    }
    tokenSession[0] = sessionPair[0];
    tokenSession[1] = c;
    bnet_Request_AddSessionToken(self, tokenSession, 0);
    bnet_Request_AddNumberHeader(self);
    bnet_Request_AddGameSessionHeader(self);

    void* userSession[2];
    userSession[0] = 0;
    userSession[1] = 0;
    c = (Struct_1413a0d40_c*)sessionPair[1];
    if (c) {
        _InterlockedIncrement((volatile long*)&c->refCount);
        c = (Struct_1413a0d40_c*)sessionPair[1];
    }
    userSession[0] = sessionPair[0];
    userSession[1] = c;
    bnet_Request_AddPersistentUserIdHeader(self, userSession);
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    JsonWriter_BeginObject((char*)bnet::WriterOf(self));
    JsonWriter_WritePriceId_a1220((char*)bnet::WriterOf(self), priceId);
    JsonWriter_WriteTextMember(bnet::WriterOf(self), str_annotation, annotationText);
    JsonWriter_EndObject((char*)bnet::WriterOf(self));

    volatile long* controlBlock = (volatile long*)sessionPair[1];
    if (controlBlock) {
        if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)controlBlock))((void*)controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)controlBlock + 8))((void*)controlBlock);
        }
    }
    return (char*)self;
}
