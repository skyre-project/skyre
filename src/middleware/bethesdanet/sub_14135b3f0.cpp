// name: bnet::Mods::GetReleaseNotesRequest::GetReleaseNotesRequest_14135b3f0  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af55f8 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds the /ugcmods/v2/content request for a1 from a2 (SP-like pair), a3 flags, a4 wide string.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14135b3f0_rcx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135b3f0_rcx {
    unsigned char _pad_0[0x8];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14135b3f0_rcx) == 0xC, "Struct_14135b3f0_rcx layout");
}

namespace {
// Struct_14135b3f0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135b3f0_v8 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14135b3f0_v8) == 0x28, "Struct_14135b3f0_v8 layout");
}

extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(void* self, void* sp, bool flag);  // 1413d48b0
extern "C" void AddLanguageHeader(void* self, void* sp);  // 1413d40c0
extern "C" char* bnet_Url_ctor(char* self, const char* s);  // 1413e5980
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" void bnet_Url_AppendParameter(void* a, const char* unused, const char* c);  // 1413e5fe0
extern "C" void bnet_Mods_GetReleaseNotesRequest_Base_ctor(void* self, int id, const char* path, int z, const wchar_t* ext, bool b1, bool b2);  // 14135b200
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" char DAT_141af52f0[];
extern "C" char DAT_141af5308[];
extern "C" char DAT_141af40f8[];
extern "C" char DAT_141836cb8[];
extern "C" char DAT_141836cb0[];
extern "C" char DAT_141af55f8[];
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct P2 {
    long long a, b;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
#pragma strict_gs_check(on)
extern "C" void* sub_14135b3f0(void* self, long long* sharedSession /* src: GUESS (medium) */, unsigned char* requestInfo /* src: GUESS (medium) */, const wchar_t* contentType /* src: GUESS (medium) */) {
    P2 tokenSession;
    P2 languageSession;
    long long urlBuffer[506];
    Struct_14135b3f0_v8* url;
    const char* s;
    Struct_14135b3f0_rcx* rcx;

    bnet_Url_ctor((char*)urlBuffer, str_ugcmodsV2Content_4);
    url = (Struct_14135b3f0_v8*)bnet_Url_ctor((char*)urlBuffer, str_ugcmodsV2Content_4);
    bnet_Url_AppendPath((char*)urlBuffer, *(const char**)requestInfo);
    bnet_Url_AppendPath((char*)urlBuffer, str_releaseNotes);
    if (requestInfo[9]) {
        const char* draftText = str_false;
        if (requestInfo[8])
            draftText = str_true;
        bnet_Url_AppendParameter(urlBuffer, str_draft, draftText);
    }
    if (((long long*)url)[2] == *(long long*)url)
        s = (const char*)&url->inlineBuffer;
    else
        s = (const char*)*(long long*)url;
    bnet_Mods_GetReleaseNotesRequest_Base_ctor(self, 10, s, 0, contentType, false, false);
    if (urlBuffer[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)urlBuffer[0]);
        urlBuffer[0] = 0;
        urlBuffer[1] = 0;
        urlBuffer[2] = 0;
    }
    *(void**)self = DAT_141af55f8;
    bnet_Request_AddStandardHeaders(self);
    languageSession.a = 0;
    languageSession.b = 0;
    rcx = (Struct_14135b3f0_rcx*)sharedSession[1];
    if (rcx) {
        _InterlockedIncrement((volatile long*)&rcx->useCount);
        rcx = (Struct_14135b3f0_rcx*)sharedSession[1];
    }
    languageSession.a = *sharedSession;
    languageSession.b = (long long)rcx;
    bnet_Request_AddSessionToken(self, &languageSession, true);
    if (requestInfo[0x18]) {
        tokenSession.a = 0;
        tokenSession.b = 0;
        rcx = (Struct_14135b3f0_rcx*)sharedSession[1];
        if (rcx) {
            _InterlockedIncrement((volatile long*)&rcx->useCount);
            rcx = (Struct_14135b3f0_rcx*)sharedSession[1];
        }
        tokenSession.a = *sharedSession;
        tokenSession.b = (long long)rcx;
        AddLanguageHeader(self, &tokenSession);
    }
    {
        volatile long* urlStorage = (volatile long*)sharedSession[1];
        if (urlStorage) {
            if (_InterlockedExchangeAdd(urlStorage + 2, -1) == 1) {
                (**(void (***)(volatile long*))urlStorage)(urlStorage);
                if (_InterlockedExchangeAdd(urlStorage + 3, -1) == 1)
                    (*(void (**)(volatile long*))(*(long long*)urlStorage + 8))(urlStorage);
            }
        }
    }
    return self;
}
