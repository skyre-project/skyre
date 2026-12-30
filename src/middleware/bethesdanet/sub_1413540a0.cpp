// name: bnet::Mods::BundleRequest::BundleRequest_1413540a0  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af4070 and stores the arguments; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413540a0: builds the /ugcmods/v2/bundle/ request into a1 from the shared-pointer pair a2 and config a3.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413540a0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413540a0_v14 {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413540a0_v14) == 0x10, "Struct_1413540a0_v14 layout");
}

namespace {
// Struct_1413540a0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413540a0_a3 {
    char* bundleId;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* product;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413540a0_a3) == 0x18, "Struct_1413540a0_a3 layout");
}

namespace {
// Struct_1413540a0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413540a0_r {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413540a0_r) == 0xC, "Struct_1413540a0_r layout");
}

namespace {
// Struct_1413540a0_r2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413540a0_r2 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413540a0_r2) == 0xC, "Struct_1413540a0_r2 layout");
}

namespace {
// Struct_1413540a0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413540a0_v8 {
    void* begin;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacityEnd;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413540a0_v8) == 0x28, "Struct_1413540a0_v8 layout");
}

struct SP {
    void* p;
    volatile long* rc;
};

extern "C" unsigned char bnet_IsNullOrEmpty(char* a);  // 14128eed0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(void* self, SP sp, bool flag);  // 1413d48b0
extern "C" char* bnet_Url_ctor(char* self, const char* path);  // 1413e5980: URL/path string ctor
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" void AddLanguageHeader(void* self, SP sp);  // 1413d40c0
extern "C" void sub_141353b50(void* self, unsigned edx, void* r8, int r9, void* callback, bool unk3, bool unk4);
extern "C" char DAT_141af4070[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1413540a0(void** self, void** session /* src: GUESS (low) */, Struct_1413540a0_a3* object /* src: GUESS (low) */, const wchar_t* contentType /* src: GUESS (medium) */) {
    unsigned long long frame[0x218];
    char* element = (char*)&frame[16];
    frame[13] = 0xFFFFFFFFFFFFFFFEULL;
    int* st = (int*)&frame[8];
    *st = 0;
    Struct_1413540a0_v8* url = (Struct_1413540a0_v8*)bnet_Url_ctor(element, "/ugcmods/v2/bundle/");  // retail 0x1413540f7: rdx = str 0x141af3d78
    *st = 1;
    bnet_Url_AppendPath(element, object->bundleId);
    if (((char*)object)[9]) {
        const char* draftText = "false";
        if (((char*)object)[8])
            draftText = "true";
        bnet_Url_AppendParameter(element, "draft", (void*)draftText);
    }
    if (!bnet_IsNullOrEmpty(object->product))
        bnet_Url_AppendParameter(element, "product", object->product);
    void* unk00 = url->begin;
    if (url->capacityEnd == unk00)
        unk00 = &url->inlineBuffer;
    sub_141353b50(self, 10, unk00, 0, (void*)contentType, false, false);
    if (frame[16]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)frame[16]);
        frame[16] = 0;
        frame[17] = 0;
        frame[18] = 0;
    }
    *self = DAT_141af4070;
    bnet_Request_AddStandardHeaders(self);

    SP sessionToken;
    sessionToken.p = 0;
    sessionToken.rc = 0;
    Struct_1413540a0_r* r = (Struct_1413540a0_r*)session[1];
    if (r) {
        _InterlockedIncrement((volatile long*)&r->refCount);
        r = (Struct_1413540a0_r*)session[1];
    }
    sessionToken.p = session[0];
    sessionToken.rc = (volatile long*)r;
    bnet_Request_AddSessionToken(self, sessionToken, true);

    if (((char*)object)[0x18]) {
        SP copy;
        copy.p = 0;
        copy.rc = 0;
        Struct_1413540a0_r2* r2 = (Struct_1413540a0_r2*)session[1];
        if (r2) {
            _InterlockedIncrement((volatile long*)&r2->refCount);
            r2 = (Struct_1413540a0_r2*)session[1];
        }
        copy.p = session[0];
        copy.rc = (volatile long*)r2;
        AddLanguageHeader(self, copy);
    }

    Struct_1413540a0_v14* controlBlock = (Struct_1413540a0_v14*)session[1];
    if (controlBlock) {
        if (_InterlockedExchangeAdd((volatile long*)&controlBlock->refCount, -1) == 1) {
            (*(void (**)(void*))(controlBlock->vtbl))(controlBlock);
            if (_InterlockedExchangeAdd((volatile long*)&controlBlock->weakCount, -1) == 1)
                (*(void (**)(void*))(controlBlock->vtbl + 8))(controlBlock);
        }
    }
    return self;
}
