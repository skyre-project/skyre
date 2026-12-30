// name: bnet::Mods::SearchCollectionRequest::SearchCollectionRequest_1413684e0  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af8360 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413684e0: builds a wrapper object at a1 from config a3, name a4 and shared pair a2; returns a1.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413684e0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413684e0_v8 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413684e0_v8) == 0x28, "Struct_1413684e0_v8 layout");
}

namespace {
// Struct_1413684e0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413684e0_a3 {
    unsigned char _pad_0[0x158];
    unsigned char hasLanguage[0x8];  // 158  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413684e0_a3) == 0x160, "Struct_1413684e0_a3 layout");
}

namespace {
// Struct_1413684e0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413684e0_c {
    unsigned char _pad_0[0x8];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413684e0_c) == 0xC, "Struct_1413684e0_c layout");
}

namespace {
// Struct_1413684e0_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413684e0_c2 {
    unsigned char _pad_0[0x8];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413684e0_c2) == 0xC, "Struct_1413684e0_c2 layout");
}
#pragma strict_gs_check(on)

struct Client;
struct SP {
    void* p;
    volatile long* c;
};

extern "C" long long* bnet_Mods_BuildSearchCollectionUrl(void* out, void* cfg);  // 141368a50
extern "C" void bnet_Mods_ListCollectionRequest_Base_ctor(void* self, int, void* p, int, const wchar_t* name, bool, bool);  // 141368430
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" void AddLanguageHeader(void* self, SP sp);  // 1413d40c0
extern "C" char off_141AF8360[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413684e0(void* self, long long* pair /* src: GUESS (low) */, Struct_1413684e0_a3* query /* src: GUESS (medium) */, const wchar_t* contentType /* src: GUESS (medium) */) {
    long long buf[506];
    Struct_1413684e0_v8* searchCollectionUrl = (Struct_1413684e0_v8*)bnet_Mods_BuildSearchCollectionUrl(buf, query);
    void* unk20 = (void*)((long long*)searchCollectionUrl)[0];
    if (((long long*)searchCollectionUrl)[2] == ((long long*)searchCollectionUrl)[0])
        unk20 = &searchCollectionUrl->inlineBuffer;
    bnet_Mods_ListCollectionRequest_Base_ctor(self, 10, unk20, 0, contentType, 0, 0);
    if (buf[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(buf[0]);
        memset(buf, 0, 0x18);
    }
    *(void**)self = off_141AF8360;
    bnet_Request_AddStandardHeaders(self);
    SP sessionToken;
    sessionToken.p = 0;
    sessionToken.c = 0;
    Struct_1413684e0_c* c = (Struct_1413684e0_c*)pair[1];
    if (c) {
        _InterlockedIncrement((volatile long*)&c->useCount);
        c = (Struct_1413684e0_c*)pair[1];
    }
    sessionToken.p = (void*)pair[0];
    sessionToken.c = (volatile long*)c;
    bnet_Request_AddSessionToken((Client*)self, sessionToken, true);
    if (*(char*)&query->hasLanguage) {
        SP copy;
        copy.p = 0;
        copy.c = 0;
        Struct_1413684e0_c2* c2 = (Struct_1413684e0_c2*)pair[1];
        if (c2) {
            _InterlockedIncrement((volatile long*)&c2->useCount);
            c2 = (Struct_1413684e0_c2*)pair[1];
        }
        copy.p = (void*)pair[0];
        copy.c = (volatile long*)c2;
        AddLanguageHeader(self, copy);
    }
    volatile long* controlBlock = (volatile long*)pair[1];
    if (controlBlock) {
        if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
            void** vt = *(void***)controlBlock;
            ((void (*)(volatile long*))vt[0])(controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1) {
                vt = *(void***)controlBlock;
                ((void (*)(volatile long*))vt[1])(controlBlock);
            }
        }
    }
    return self;
}
