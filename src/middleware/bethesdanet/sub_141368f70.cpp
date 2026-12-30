// name: bnet::Mods::ContentSearchRequest::ContentSearchRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af8500 and stores the arguments; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141368f70: init worker object (vtbl 141af8500) from shared-ptr pair a2 and config a3; returns a1
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141368f70_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141368f70_a3 {
    unsigned char _pad_0[0x158];
    unsigned char hasLanguage[0x8];  // 158  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141368f70_a3) == 0x160, "Struct_141368f70_a3 layout");
}

namespace {
// Struct_141368f70_cb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141368f70_cb {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141368f70_cb) == 0xC, "Struct_141368f70_cb layout");
}

namespace {
// Struct_141368f70_cb2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141368f70_cb2 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141368f70_cb2) == 0xC, "Struct_141368f70_cb2 layout");
}

namespace {
// Struct_141368f70_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141368f70_v13 {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141368f70_v13) == 0x10, "Struct_141368f70_v13 layout");
}

namespace {
// Struct_141368f70_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141368f70_v8 {
    long long begin;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141368f70_v8) == 0x28, "Struct_141368f70_v8 layout");
}

struct Client;
struct SP {
    void* p;
    char* cb;
};

extern "C" void* bnet_BuildContentSearchAddress(void* buf, void* filter);  // 1413694e0
extern "C" void bnet_Mods_ListContentRequest_Base_ctor(void* self, unsigned int n, void* p, unsigned int z, const wchar_t* s, bool b1, bool b2);  // 141368ec0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" void AddLanguageHeader(void* self, SP* sp);  // 1413d40c0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" char DAT_141af8500[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141368f70(void** self, SP* object /* src: GUESS (low) */, Struct_141368f70_a3* filter /* src: GUESS (medium) */, const wchar_t* contentType /* src: GUESS (medium) */) {
    void* urlBuffer[506];
    SP copy;
    SP sessionToken;
    Struct_141368f70_v8* contentSearchAddress = (Struct_141368f70_v8*)bnet_BuildContentSearchAddress(urlBuffer, filter);
    void* p = (void*)contentSearchAddress->begin;
    if (((long long*)contentSearchAddress)[2] == contentSearchAddress->begin)
        p = &contentSearchAddress->inlineBuffer;
    bnet_Mods_ListContentRequest_Base_ctor(self, 10, p, 0, contentType, false, false);
    if (urlBuffer[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(urlBuffer[0]);
        urlBuffer[0] = 0;
        urlBuffer[1] = 0;
        urlBuffer[2] = 0;
    }
    *self = DAT_141af8500;
    bnet_Request_AddStandardHeaders(self);
    sessionToken.p = 0;
    sessionToken.cb = 0;
    Struct_141368f70_cb* cb = (Struct_141368f70_cb*)object->cb;
    if (cb) {
        _InterlockedIncrement((volatile long*)&cb->refCount);
        cb = (Struct_141368f70_cb*)object->cb;
    }
    sessionToken.p = object->p;
    sessionToken.cb = (char*)cb;
    bnet_Request_AddSessionToken((Client*)self, sessionToken, true);
    if (*(char*)&filter->hasLanguage) {
        copy.p = 0;
        copy.cb = 0;
        Struct_141368f70_cb2* cb2 = (Struct_141368f70_cb2*)object->cb;
        if (cb2) {
            _InterlockedIncrement((volatile long*)&cb2->refCount);
            cb2 = (Struct_141368f70_cb2*)object->cb;
        }
        copy.p = object->p;
        copy.cb = (char*)cb2;
        AddLanguageHeader(self, &copy);
    }
    Struct_141368f70_v13* urlStorage = (Struct_141368f70_v13*)object->cb;
    if (urlStorage) {
        if (_InterlockedExchangeAdd((volatile long*)&urlStorage->refCount, -1) == 1) {
            (*(void (**)(void*))(urlStorage->vtbl))(urlStorage);
            if (_InterlockedExchangeAdd((volatile long*)&urlStorage->weakCount, -1) == 1)
                (*(void (**)(void*))((urlStorage->vtbl) + 8))(urlStorage);
        }
    }
    return self;
}
