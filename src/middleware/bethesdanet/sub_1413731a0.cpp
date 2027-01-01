// name: bnet::Mods::PurchaseRequest::PurchaseRequest_1413731a0  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141afa7b8 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds the /ugcmods/v2/purchase request object at a1 from a2 (shared ptr) and a5 (payload), then releases a2.
#include "bnet_request_object.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1413731a0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413731a0_c {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413731a0_c) == 0xC, "Struct_1413731a0_c layout");
}

struct SP {
    void* p;
    void* c;
};

extern "C" char DAT_141afa448[];
extern "C" char DAT_141afa730[];
extern "C" char DAT_141afa7b8[];
extern "C" char DAT_141afa850[];
extern "C" char str_141af2028[];
extern "C" char str_141af2398[];
extern "C" char str_141b0d650[];

extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_73540(void* self);  // 141373540
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(void* self, SP sp, bool flag);  // 1413d48b0
extern "C" void bnet_Request_AddNumberHeader(void* self);  // 1413d3e90
extern "C" void bnet_Request_AddGameSessionHeader(void* self);  // 1413d3e40
extern "C" void bnet_Request_AddPersistentUserIdHeader(void* self, SP sp);  // 1413d3f00
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_WritePriceId_738d0(void* self, void* a);  // 1413738d0
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" unsigned int sub_1412fe180(char* a);
extern "C" void JsonWriter_EndObject(void* self);  // 1413010b0
extern "C" void sub_1413d4070();

extern "C" void* sub_1413731a0(bnet::JsonRequest* self, void** sharedSession /* src: GUESS (medium) */, void* priceId /* src: GUESS (medium) */, void* annotationText /* src: GUESS (medium) */, void* callbackRef /* src: GUESS (medium) */) {
    bnet_Request_ctor_d39a0(self, 10, str_ugcmodsV2Purchase, 1, 0, 0);
    bnet::SetVtbl(self, bnet_Mods_PurchaseRequest_Base_vftable);
    JsonWriter_ctor_ffec0(bnet::WriterOf(self));
    void** src = (void**)callbackRef;
    self->callback.object = src[0];
    self->callback.deleter = (void (*)(void*))src[1];
    src[0] = 0;
    src[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_73540(self);
    callbackRef = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &callbackRef);
    bnet::SetVtbl(self, DAT_141afa7b8);
    bnet_Request_AddStandardHeaders(self);
    Struct_1413731a0_c* c = (Struct_1413731a0_c*)sharedSession[1];
    if (c)
        _InterlockedIncrement((volatile long*)&c->refCount);
    SP s48 = {sharedSession[0], sharedSession[1]};
    bnet_Request_AddSessionToken(self, s48, false);
    ((void (*)(void*))sub_1413d4070)(self);
    bnet_Request_AddNumberHeader(self);
    bnet_Request_AddGameSessionHeader(self);
    c = (Struct_1413731a0_c*)sharedSession[1];
    if (c)
        _InterlockedIncrement((volatile long*)&c->refCount);
    SP s38 = {sharedSession[0], sharedSession[1]};
    bnet_Request_AddPersistentUserIdHeader(self, s38);
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    JsonWriter_BeginObject((char*)bnet::WriterOf(self));
    JsonWriter_WritePriceId_738d0(bnet::WriterOf(self), priceId);
    JsonWriter_WriteTextMember(bnet::WriterOf(self), str_annotation, annotationText);
    void* librarySettings = bnet_GetLibrarySettings();
    sub_1412fe180((char*)librarySettings);
    JsonWriter_EndObject(bnet::WriterOf(self));
    volatile long* rdi = (volatile long*)sharedSession[1];
    if (rdi) {
        if (_InterlockedExchangeAdd(rdi + 2, -1) == 1) {
            (**(void (***)(volatile long*))rdi)(rdi);
            if (_InterlockedExchangeAdd(rdi + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)rdi + 8))(rdi);
        }
    }
    return self;
}
