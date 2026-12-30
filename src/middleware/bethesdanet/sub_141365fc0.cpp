// name: bnet::Mods::UpdateContentStatusRequest::UpdateContentStatusRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af7ae0 and stores the arguments; class from error text of UpdateContentRequest, url /ugcmods/v2/content/)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds the /ugcmods/v2/content/ request object (keep_binaries query, Accept header) and releases arg refcount.
#include "types/Struct_14134b2f0.h"
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141365fc0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141365fc0_v12 {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141365fc0_v12) == 0x10, "Struct_141365fc0_v12 layout");
}

namespace {
// Struct_141365fc0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141365fc0_v8 {
    unsigned long long heapText;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned char inlineText[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141365fc0_v8) == 0x28, "Struct_141365fc0_v8 layout");
}

extern "C" char* bnet_Url_ctor(char* self, const char* s);  // 1413e5980
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(char* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_4ffd0(char* self);  // 14134ffd0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* unused, void** src);  // 141349740
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void bnet_Request_AddSessionToken(void* self, void* sp, unsigned char flag);  // 1413d48b0

extern "C" char DAT_141af30b0[];
extern "C" char DAT_141af7a40[];
extern "C" char DAT_141af7a58[];
extern "C" char DAT_141af7b68[];
extern "C" char DAT_141af7ae0[];
extern "C" char str_141af2028[];
extern "C" char str_141af2398[];
extern "C" char str_141b0d650[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141365fc0(Struct_14134b2f0* rbx, unsigned long long* sharedSession /* src: GUESS (medium) */, __m128i* requestSpec /* src: GUESS (medium) */, unsigned long long* callbackRef /* src: GUESS (medium) */) {
    __m128i specCopy = _mm_loadu_si128(requestSpec);
    unsigned long long urlStorage[506];
    unsigned long long copy[2];
    wchar_t* acceptType;
    volatile long* rc;
    Struct_141365fc0_v12* controlBlock;

    Struct_141365fc0_v8* url = (Struct_141365fc0_v8*)bnet_Url_ctor((char*)urlStorage, str_ugcmodsV2Content_7);
    bnet_Url_AppendPath((char*)urlStorage, (const char*)_mm_cvtsi128_si64(specCopy));
    bnet_Url_AppendPath((char*)urlStorage, str_resetDraft);
    const char* boolText = "true";
    if (!(unsigned char)_mm_cvtsi128_si32(_mm_srli_si128(specCopy, 8)))
        boolText = "false";
    bnet_Url_AppendParameter(urlStorage, str_keepBinaries, (void*)boolText);

    void* arg;
    if (((unsigned long long*)url)[2] == url->heapText)
        arg = &url->inlineText;
    else
        arg = (void*)url->heapText;
    bnet_Request_ctor_d39a0(rbx, 10, arg, 2, 0, 0);

    rbx->unk00 = bnet_Mods_ContentRequest_Base_vftable;
    JsonWriter_ctor_ffec0((char*)&rbx->jsonWriter);
    rbx->callback = callbackRef[0];
    rbx->callbackDeleter = callbackRef[1];
    callbackRef[0] = 0;
    callbackRef[1] = 0;
    rbx->unk23038 = 0;
    bnet_Request_AddAgentHeader_4ffd0((char*)rbx);

    acceptType = (wchar_t*)wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)rbx, wstr_Accept, (void**)&acceptType);

    if (urlStorage[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)urlStorage[0]);
        urlStorage[0] = 0;
        urlStorage[1] = 0;
        urlStorage[2] = 0;
    }
    rbx->unk00 = DAT_141af7ae0;
    bnet_Request_AddStandardHeaders(rbx);

    copy[0] = 0;
    copy[1] = 0;
    unsigned long long sessionBlock = sharedSession[1];
    if (sessionBlock) {
        _InterlockedIncrement((volatile long*)(sessionBlock + 8));
        sessionBlock = sharedSession[1];
    }
    copy[0] = sharedSession[0];
    copy[1] = sessionBlock;
    bnet_Request_AddSessionToken(rbx, copy, 0);
    bnet_Request_AddHeader_d4050(rbx, str_ApplicationJson);

    controlBlock = (Struct_141365fc0_v12*)sharedSession[1];
    if (controlBlock) {
        rc = (volatile long*)&controlBlock->refCount;
        if (_InterlockedExchangeAdd(rc, -1) == 1) {
            (*(void (**)(char*))(controlBlock->vtbl))((char*)controlBlock);
            rc = (volatile long*)&controlBlock->weakCount;
            if (_InterlockedExchangeAdd(rc, -1) == 1)
                (*(void (**)(char*))(controlBlock->vtbl + 8))((char*)controlBlock);
        }
    }
    return rbx;
}
