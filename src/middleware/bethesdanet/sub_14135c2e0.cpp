// name: bnet::Mods::GetUploadStatusRequest::GetUploadStatusRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af5950 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14135c2e0: builds the /ugcmods/v2/upload/ request object, sets Accept header, takes body pair from a4, releases a2 shared ref.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14135c2e0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135c2e0_v10 {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14135c2e0_v10) == 0x10, "Struct_14135c2e0_v10 layout");
}

namespace {
// Struct_14135c2e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135c2e0_a1 {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callback;                     // 23028  src: GUESS (medium)
    void* callbackDeleter;                     // 23030  src: GUESS (medium)
    void* error;                     // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_14135c2e0_a1) == 0x23040, "Struct_14135c2e0_a1 layout");
}

namespace {
// Struct_14135c2e0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135c2e0_a3 {
    void* begin;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacityEnd;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14135c2e0_a3) == 0x28, "Struct_14135c2e0_a3 layout");
}

namespace {
// Struct_14135c2e0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135c2e0_v7 {
    char* begin;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacityEnd;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14135c2e0_v7) == 0x28, "Struct_14135c2e0_v7 layout");
}

namespace {
// Struct_14135c2e0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135c2e0_v9 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14135c2e0_v9) == 0xC, "Struct_14135c2e0_v9 layout");
}

struct Client;
struct SP {
    void* p;
    volatile long* c;
};

extern "C" char DAT_141af58c8[];
extern "C" char DAT_141af5950[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void bnet_Request_AddHeader_49740(char* self, void* unused, void** src);  // 141349740
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" char* bnet_Url_ctor(char* self, const char* s);  // 1413e5980
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" void JsonWriter_ctor_ffec0(char* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_5c820(char* self);  // 14135c820

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_14135c2e0(Struct_14135c2e0_a1* self, void** session /* src: GUESS (low) */, Struct_14135c2e0_a3* object /* src: GUESS (low) */, void** callback /* src: GUESS (low) */) {
    void* destination[506];
    volatile int st = 0;
    st = 0;
    Struct_14135c2e0_v7* url = (Struct_14135c2e0_v7*)bnet_Url_ctor((char*)destination, "/ugcmods/v2/upload/");
    st = 1;
    if (object->capacityEnd == object->begin)
        bnet_Url_AppendPath((char*)destination, (char*)&object->inlineBuffer);
    char* s = url->begin;
    if (url->capacityEnd == (void*)s)
        s = (char*)&url->inlineBuffer;
    bnet_Request_ctor_d39a0(self, 10, s, 0, 0, 0);
    self->vtbl = bnet_Mods_GetUploadStatusRequest_Base_vftable;
    JsonWriter_ctor_ffec0((char*)&self->jsonWriter);
    void* t0 = callback[0];
    void* t1 = callback[1];
    self->callback = t0;
    self->callbackDeleter = t1;
    callback[0] = 0;
    callback[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_5c820((char*)self);
    const wchar_t* acceptType = L"application/json";
    bnet_Request_AddHeader_49740((char*)self, L"Accept", (void**)&acceptType);
    if (destination[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(destination[0]);
        memset(destination, 0, 0x18);
    }
    self->vtbl = DAT_141af5950;
    bnet_Request_AddStandardHeaders(self);
    SP sessionToken;
    sessionToken.p = 0;
    sessionToken.c = 0;
    Struct_14135c2e0_v9* sessionBlock = (Struct_14135c2e0_v9*)session[1];
    if (sessionBlock) {
        _InterlockedIncrement((volatile long*)&sessionBlock->refCount);
        sessionBlock = (Struct_14135c2e0_v9*)session[1];
    }
    sessionToken.p = session[0];
    sessionToken.c = (volatile long*)sessionBlock;
    bnet_Request_AddSessionToken((Client*)self, sessionToken, false);
    volatile Struct_14135c2e0_v10* releasedBlock = (Struct_14135c2e0_v10*)session[1];
    if (releasedBlock) {
        if (_InterlockedExchangeAdd((volatile long*)&releasedBlock->refCount, -1) == 1) {
            void** vt = *(void***)releasedBlock;
            ((void (*)(void*))vt[0])((void*)releasedBlock);
            if (_InterlockedExchangeAdd((volatile long*)&releasedBlock->weakCount, -1) == 1) {
                void** vt2 = *(void***)releasedBlock;
                ((void (*)(void*))vt2[1])((void*)releasedBlock);
            }
        }
    }
    return (char*)self;
}
