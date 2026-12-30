// name: bnet::Mods::ContentMediaRequest::ContentMediaRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af28b8 and stores the arguments; class from error text of MediaUploadStatusRequest, url /ugcmods/v2/content)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs a UGC-mods REST client at a1 from (url parts a3, shared handle a2, buffer a4); returns a1.
#include "types/Struct_14134b2f0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14134c8b0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134c8b0_v7 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14134c8b0_v7) == 0x28, "Struct_14134c8b0_v7 layout");
}

namespace {
// Struct_14134c8b0_rcp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134c8b0_rcp {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14134c8b0_rcp) == 0xC, "Struct_14134c8b0_rcp layout");
}

struct Client;
struct SP {
    void* p;
    volatile long* rc;
};

extern "C" char DAT_141af2830[];
extern "C" char DAT_141af28b8[];
extern "C" char DAT_141af2658[];
extern "C" char DAT_141af266c[];
extern "C" char str_141af2028[];
extern "C" char str_141af2398[];
extern "C" char str_141b0d650[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void bnet_Request_AddHeader_49740(char* self, void* unused, void** src);  // 141349740
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" char* bnet_Url_ctor(char* self, const char* s);  // 1413e5980
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_4cda0(void* self);  // 14134cda0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_14134c8b0(Struct_14134b2f0* self, unsigned long long* pair /* src: GUESS (low) */, unsigned long long* mediaInfo /* src: GUESS (medium) */, unsigned long long* callbackRef /* src: GUESS (medium) */) {
    unsigned long long urlBuffer[506];
    const wchar_t* urlStorage;
    unsigned long long copy[2];
    volatile int st = 0;

    const char* s0 = (const char*)mediaInfo[0];
    const char* s1 = (const char*)mediaInfo[1];
    Struct_14134c8b0_v7* url = (Struct_14134c8b0_v7*)bnet_Url_ctor((char*)urlBuffer, "/ugcmods/v2/content");
    st = 1;
    bnet_Url_AppendPath((char*)urlBuffer, s0);
    bnet_Url_AppendPath((char*)urlBuffer, "/ugcmods/v2/content/");
    bnet_Url_AppendPath((char*)urlBuffer, s1);

    unsigned long long* urlBegin = (unsigned long long*)url;
    void* arg = (urlBegin[2] == urlBegin[0]) ? (void*)&url->inlineBuffer : (void*)urlBegin[0];
    bnet_Request_ctor_d39a0(self, 0xA, arg, 0, 0, 0);

    self->unk00 = bnet_Mods_ContentMediaRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    self->callback = callbackRef[0];
    self->callbackDeleter = callbackRef[1];
    callbackRef[0] = 0;
    callbackRef[1] = 0;
    self->unk23038 = 0;
    bnet_Request_AddAgentHeader_4cda0(self);

    urlStorage = L"application/json";
    bnet_Request_AddHeader_49740((char*)self, L"Accept", (void**)&urlStorage);

    if (urlBuffer[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)urlBuffer[0]);
        urlBuffer[0] = 0;
        urlBuffer[1] = 0;
        urlBuffer[2] = 0;
    }

    self->unk00 = DAT_141af28b8;
    bnet_Request_AddStandardHeaders(self);

    copy[0] = 0;
    copy[1] = 0;
    Struct_14134c8b0_rcp* rcp = (Struct_14134c8b0_rcp*)pair[1];
    if (rcp)
        _InterlockedIncrement((volatile long*)&rcp->refCount);
    rcp = (Struct_14134c8b0_rcp*)pair[1];
    copy[0] = pair[0];
    copy[1] = (unsigned long long)rcp;
    SP tmp;
    tmp.p = (void*)copy[0];
    tmp.rc = (volatile long*)copy[1];
    bnet_Request_AddSessionToken((Client*)self, tmp, false);

    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);

    volatile long* controlBlock = (volatile long*)pair[1];
    if (controlBlock) {
        if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)controlBlock))(controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)controlBlock + 8))(controlBlock);
        }
    }
    return (char*)self;
}
