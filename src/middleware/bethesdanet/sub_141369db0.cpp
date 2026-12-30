// name: bnet::Mods::SearchCuratedListsRequest::SearchCuratedListsRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af8880 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <string.h>
// Builds a scratch-buffer lookup, binds the vtable, copies two shared-pointer pairs into the object, and releases the second pair's refs.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141369db0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141369db0_v7 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141369db0_v7) == 0x28, "Struct_141369db0_v7 layout");
}

extern "C" void* bnet_Mods_CuratedContentUrl(void* buf, long long key);  // 14136a5e0
extern "C" void bnet_Mods_SearchCuratedListsRequest_Base_ctor(void* self, unsigned int n, void* p, int z, const wchar_t* s, bool b1, bool b2);  // 141369d00
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void AddLanguageHeader(void* self, void* sp);  // 1413d40c0
extern "C" void bnet_Request_AddSessionToken(void* self, void* sp, bool flag);  // 1413d48b0
extern "C" char DAT_141af8880[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct Fin {
    ~Fin() {}
};
}

extern "C" void* sub_141369db0(void* self, long long* session /* src: GUESS (low) */, long long query /* src: GUESS (medium) */, const wchar_t* callback /* src: GUESS (low) */) {
    Fin fin;
    unsigned long long destination[506];
    long long tokenSession[2];
    long long languageSession[2];

    Struct_141369db0_v7* urlText = (Struct_141369db0_v7*)bnet_Mods_CuratedContentUrl(destination, query);
    long long unk20 = ((long long*)urlText)[0];
    if (((long long*)urlText)[2] == unk20)
        unk20 = (long long)&urlText->inlineBuffer;
    bnet_Mods_SearchCuratedListsRequest_Base_ctor(self, 0xA, (void*)unk20, 0, callback, false, false);
    if (destination[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)destination[0]);
        memset(destination, 0, 0x18);
    }
    *(char**)self = DAT_141af8880;
    bnet_Request_AddStandardHeaders(self);

    languageSession[0] = 0;
    languageSession[1] = 0;
    long long c = session[1];
    if (c) {
        _InterlockedIncrement((volatile long*)(c + 8));
        c = session[1];
    }
    languageSession[0] = session[0];
    languageSession[1] = c;
    AddLanguageHeader(self, languageSession);

    tokenSession[0] = 0;
    tokenSession[1] = 0;
    c = session[1];
    if (c) {
        _InterlockedIncrement((volatile long*)(c + 8));
        c = session[1];
    }
    tokenSession[0] = session[0];
    tokenSession[1] = c;
    bnet_Request_AddSessionToken(self, tokenSession, true);

    volatile long* controlBlock = (volatile long*)session[1];
    if (controlBlock) {
        if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)controlBlock))(controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)controlBlock + 8))(controlBlock);
        }
    }
    return self;
}
