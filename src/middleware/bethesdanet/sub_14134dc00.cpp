// name: bnet::Mods::CreateCollectionRequest::CreateCollectionRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af2c60 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14134dc00: builds a /ugcmods/v2/collection request object from a shared-ptr arg, then releases a2's ref.
#include "bnet_request_object.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_14134dc00_c: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14134dc00_c {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14134dc00_c) == 0x10, "Struct_14134dc00_c layout");
}

namespace {
// Struct_14134dc00_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134dc00_v10 {
    Struct_14134dc00_c* vtbl;          // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14134dc00_v10) == 0x10, "Struct_14134dc00_v10 layout");
}

struct Client;
struct SP {
    void* p;
    void* rc;
};

extern "C" char DAT_141af2bd8[];
extern "C" char DAT_141af2c60[];
extern "C" char DAT_141af2940[];
extern "C" char str_141af2028[];
extern "C" char str_141af2398[];
extern "C" char str_141b0d650[];

extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_4e500(void* self);  // 14134e500
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" void bnet_Request_AddNumberHeader(void* self);  // 1413d3e90
extern "C" void bnet_Request_AddGameSessionHeader(void* self);  // 1413d3e40
extern "C" void bnet_Request_AddPersistentUserIdHeader(void* self, SP* sp);  // 1413d3f00
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void bnet_Mods_CreateCollectionParameters_WriteJson(void* self, void* manifest);  // 14134e9b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14134dc00(bnet::JsonRequest* self, void** sharedSession /* src: GUESS (medium) */, void* manifest /* src: GUESS (medium) */, void** callback /* src: GUESS (low) */) {
    void* acceptType;
    SP s1;
    SP s2;
    Struct_14134dc00_v10* controlBlock;

    bnet_Request_ctor_d39a0(self, 0xA, str_ugcmodsV2Collection_2, 1, 0, 0);
    bnet::SetVtbl(self, bnet_Mods_CollectionRequest_Base_vftable);
    JsonWriter_ctor_ffec0(bnet::WriterOf(self));
    self->callback.object = callback[0];
    self->callback.deleter = (void (*)(void*))callback[1];
    callback[0] = 0;
    callback[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_4e500(self);
    acceptType = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &acceptType);
    bnet::SetVtbl(self, DAT_141af2c60);
    bnet_Request_AddStandardHeaders(self);

    s1.p = 0;
    s1.rc = 0;
    {
        Struct_14134dc00_c* c = (Struct_14134dc00_c*)sharedSession[1];
        if (c) {
            _InterlockedIncrement((volatile long*)c->refCount);
            c = (Struct_14134dc00_c*)sharedSession[1];
        }
        s1.p = sharedSession[0];
        s1.rc = c;
    }
    bnet_Request_AddSessionToken((Client*)self, s1, false);
    bnet_Request_AddNumberHeader(self);
    bnet_Request_AddGameSessionHeader(self);

    s2.p = 0;
    s2.rc = 0;
    {
        Struct_14134dc00_c* c = (Struct_14134dc00_c*)sharedSession[1];
        if (c) {
            _InterlockedIncrement((volatile long*)c->refCount);
            c = (Struct_14134dc00_c*)sharedSession[1];
        }
        s2.p = sharedSession[0];
        s2.rc = c;
    }
    bnet_Request_AddPersistentUserIdHeader(self, &s2);
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    bnet_Mods_CreateCollectionParameters_WriteJson(self, manifest);

    controlBlock = (Struct_14134dc00_v10*)sharedSession[1];
    if (controlBlock) {
        if (_InterlockedExchangeAdd((volatile long*)&controlBlock->refCount, -1) == 1) {
            (*(void (**)(void*))(controlBlock->vtbl))(controlBlock);
            if (_InterlockedExchangeAdd((volatile long*)&controlBlock->weakCount, -1) == 1)
                (*(void (**)(void*))(controlBlock->vtbl)->refCount)(controlBlock);
        }
    }
    return self;
}
