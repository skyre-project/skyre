// name: bnet::Mods::SetMediaOrderRequest::SetMediaOrderRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af6e30 and stores the arguments; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413627d0: builds /ugcmods/v2/collection request into a1 (vtable 0x141af6e30), refcount-releases a2[1]
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413627d0_A3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413627d0_A3 {
    unsigned char _pad_0[0x28];
    unsigned char inlineBuffer[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413627d0_A3) == 0x30, "Struct_1413627d0_A3 layout");
}

namespace {
// Struct_1413627d0_R15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413627d0_R15 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413627d0_R15) == 0x28, "Struct_1413627d0_R15 layout");
}

namespace {
// Struct_1413627d0_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413627d0_rc {
    unsigned char _pad_0[0x8];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413627d0_rc) == 0xC, "Struct_1413627d0_rc layout");
}

extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(void* self, void* sp, bool flag);  // 1413d48b0
extern "C" char* bnet_Url_ctor(char* self, const char* s);  // 1413e5980
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void bnet_Mods_SetOrderRequest_SetOrderRequest_Base(void* self, int a, void* b, int c, const wchar_t* d, bool e, bool f);  // 141362720
extern "C" void bnet_SetMediaOrderRequest_WriteBody(void* self, void* pair);  // 141362c90

extern "C" char DAT_141af6d18[];
extern "C" char DAT_141af6d30[];
extern "C" char DAT_141af6e30[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413627d0(void* self, void* sharedSession /* src: GUESS (medium) */, void* mediaIds /* src: GUESS (medium) */, const wchar_t* src /* src: GUESS (medium) */) {
    void* urlBuffer[506];
    void* urlStorage[5];
    unsigned long long copy[2];
    volatile int st;
    void** A2 = (void**)sharedSession;
    Struct_1413627d0_A3* A3 = (Struct_1413627d0_A3*)mediaIds;

    st = 0;
    urlStorage[2] = (void*)0xFFFFFFFFFFFFFFFEull;
    urlStorage[3] = self;
    urlStorage[4] = sharedSession;
    void* rbx = ((void**)mediaIds)[0];
    char* r15 = bnet_Url_ctor((char*)urlBuffer, str_ugcmodsV2Collection_4);
    st = 1;
    bnet_Url_AppendPath((char*)urlBuffer, (const char*)rbx);
    bnet_Url_AppendPath((char*)urlBuffer, str_mediaOrder);
    Struct_1413627d0_R15* R15 = (Struct_1413627d0_R15*)r15;
    void* r8 = ((void**)R15)[0];
    if (((void**)R15)[2] == ((void**)R15)[0])
        r8 = &R15->inlineBuffer;
    bnet_Mods_SetOrderRequest_SetOrderRequest_Base(self, 10, r8, 2, src, false, false);
    if (urlBuffer[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(urlBuffer[0]);
        urlBuffer[0] = 0;
        urlBuffer[1] = 0;
        urlBuffer[2] = 0;
    }
    *(char**)self = DAT_141af6e30;
    bnet_Request_AddStandardHeaders(self);
    copy[0] = 0;
    copy[1] = 0;
    Struct_1413627d0_rc* rc = (Struct_1413627d0_rc*)A2[1];
    if (rc) {
        _InterlockedIncrement((volatile long*)&rc->useCount);
        rc = (Struct_1413627d0_rc*)A2[1];
    }
    copy[0] = (unsigned long long)A2[0];
    copy[1] = (unsigned long long)rc;
    bnet_Request_AddSessionToken(self, copy, false);
    void* pathEnd = ((void**)A3)[4];
    void* mediaBegin = ((void**)A3)[1];
    if (mediaBegin == ((void**)A3)[2])
        mediaBegin = &A3->inlineBuffer;
    urlStorage[0] = mediaBegin;
    urlStorage[1] = pathEnd;
    bnet_SetMediaOrderRequest_WriteBody(self, urlStorage);
    volatile long* controlBlock = (volatile long*)A2[1];
    if (controlBlock) {
        if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)controlBlock))((void*)controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)controlBlock + 8))((void*)controlBlock);
        }
    }
    return self;
}
