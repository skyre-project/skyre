// name: bnet::Mods::UpdateCollectionPreferenceRequest::UpdateCollectionPreferenceRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af9880 and stores the arguments; class from url /ugcmods/v2/collection preference)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14136ef70: cloned from sub_14136f390 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14136ef70: builds a JSON request object (Accept: application/json) from a2's shared buffer, stores result in a3, returns a1.
#include "types/Struct_14134b2f0.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14136ef70_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136ef70_a3 {
    unsigned char _pad_0[0x20];
    void* collectionId;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136ef70_a3) == 0x28, "Struct_14136ef70_a3 layout");
}

namespace {
// Struct_14136ef70_v10p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136ef70_v10p {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136ef70_v10p) == 0xC, "Struct_14136ef70_v10p layout");
}

namespace {
// Struct_14136ef70_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136ef70_v8 {
    unsigned long long heapText;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long heapTextEnd;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char inlineText[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14136ef70_v8) == 0x28, "Struct_14136ef70_v8 layout");
}

extern "C" void bnet_Request_AddHeader_49740(char* self, void* unused, void** src);  // 141349740
extern "C" void bnet_Request_AddAgentHeader_4a520(void* req);  // 14134a520
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void bnet_Request_AddSessionToken(void* self, void* sp, bool flag);  // 1413d48b0
extern "C" char* bnet_Url_ctor(void* self, void* s);  // 1413e5980
extern "C" void bnet_Url_AppendPath(void* self, const void* s);  // 1413e5f70
extern "C" void bnet_Request_AddNumberHeader(void* self);  // 1413d3e90
extern "C" void bnet_Request_AddGameSessionHeader(void* self);  // 1413d3e40
extern "C" void bnet_Request_AddPersistentUserIdHeader(void* self, void* sp);  // 1413d3f00
extern "C" void WritePreferenceRequest(void* out, void* src);  // 1413d2740
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" char DAT_141af2038[];
extern "C" char str_141af2028[];
extern "C" char str_141af2398[];
extern "C" char DAT_141af97e0[];
extern "C" char DAT_141af97f8[];
extern "C" char DAT_141af9880[];
extern "C" char str_141b0d650[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14136ef70(Struct_14134b2f0* self, unsigned long long* sharedSession /* src: GUESS (medium) */, Struct_14136ef70_a3* preferenceQuery /* src: GUESS (medium) */, unsigned long long* callbackRef /* src: GUESS (medium) */) {
    unsigned long long urlBuffer[506];
    unsigned long long tokenSession[2];
    unsigned long long userSession[2];
    void* acceptType;
    Struct_14136ef70_v8* url;
    void* arg;
    volatile long* controlBlock;
    Struct_14136ef70_v10p* sessionBlock;

    url = (Struct_14136ef70_v8*)bnet_Url_ctor(urlBuffer, str_ugcmodsV2Collection_7);
    bnet_Url_AppendPath(urlBuffer, preferenceQuery->collectionId);
    bnet_Url_AppendPath(urlBuffer, str_preference_2);
    if (url->heapTextEnd == url->heapText)
        arg = &url->inlineText;
    else
        arg = (void*)url->heapText;
    bnet_Request_ctor_d39a0(self, 0xA, arg, 2, 0, 0);
    self->unk00 = bnet_HttpRequest_void_t_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    self->callback = callbackRef[0];
    self->callbackControl = callbackRef[1];
    callbackRef[0] = 0;
    callbackRef[1] = 0;
    self->unk23038 = 0;
    bnet_Request_AddAgentHeader_4a520(self);
    acceptType = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &acceptType);
    if (urlBuffer[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)urlBuffer[0]);
        urlBuffer[0] = 0;
        urlBuffer[1] = 0;
        urlBuffer[2] = 0;
    }
    self->unk00 = DAT_141af9880;
    bnet_Request_AddStandardHeaders(self);
    tokenSession[0] = 0;
    tokenSession[1] = 0;
    sessionBlock = (Struct_14136ef70_v10p*)sharedSession[1];
    if (sessionBlock) {
        _InterlockedIncrement((volatile long*)&sessionBlock->refCount);
    }
    tokenSession[0] = sharedSession[0];
    tokenSession[1] = sharedSession[1];
    bnet_Request_AddSessionToken(self, tokenSession, false);
    bnet_Request_AddNumberHeader(self);
    bnet_Request_AddGameSessionHeader(self);
    userSession[0] = 0;
    userSession[1] = 0;
    sessionBlock = (Struct_14136ef70_v10p*)sharedSession[1];
    if (sessionBlock) {
        _InterlockedIncrement((volatile long*)&sessionBlock->refCount);
    }
    userSession[0] = sharedSession[0];
    userSession[1] = sharedSession[1];
    bnet_Request_AddPersistentUserIdHeader(self, userSession);
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    WritePreferenceRequest(preferenceQuery, &self->jsonWriter);
    controlBlock = (volatile long*)sharedSession[1];
    if (controlBlock) {
        if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
            (**(void (***)(volatile long*))controlBlock)(controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)controlBlock + 8))(controlBlock);
        }
    }
    return self;
}
