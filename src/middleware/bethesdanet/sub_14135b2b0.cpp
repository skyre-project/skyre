// name: bnet::Mods::GetReleaseNotesRequest::GetReleaseNotesRequest_14135b2b0  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af55f8 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14135b2b0: builds a "/ugcmods/v2/content" request object (optional "draft" true/false), issues it, releases temp, sets vtable.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14135b2b0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135b2b0_a2 {
    char* contentId;                        // 00  src: GUESS (medium)
    unsigned char isDraft;                // 08  src: GUESS (medium)
    unsigned char hasDraft;                // 09  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14135b2b0_a2) == 0x10, "Struct_14135b2b0_a2 layout");
}

namespace {
// Struct_14135b2b0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135b2b0_v6 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14135b2b0_v6) == 0x28, "Struct_14135b2b0_v6 layout");
}

extern "C" char* bnet_Url_ctor(char* self);  // 1413e5980
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void bnet_Mods_GetReleaseNotesRequest_Base_ctor(char* self, int n, void* v, int z, const wchar_t* s, bool b1, bool b2);  // 14135b200

extern "C" char DAT_141af52f0[];
extern "C" char DAT_141af5308[];
extern "C" char DAT_141af40f8[];
extern "C" char DAT_141836cb8[];
extern "C" char DAT_141836cb0[];
extern "C" char DAT_141af55f8[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_14135b2b0(char* self, Struct_14135b2b0_a2* object /* src: GUESS (low) */, const wchar_t* contentType /* src: GUESS (medium) */) {
    volatile int st = 0;
    unsigned long long urlStorage[506];
    Struct_14135b2b0_v6* url;
    const char* draftText;
    long long unk20;

    url = (Struct_14135b2b0_v6*)((char* (*)(char*, const char*))bnet_Url_ctor)((char*)urlStorage, str_ugcmodsV2Content_4);
    st = 1;
    bnet_Url_AppendPath((char*)urlStorage, object->contentId);
    bnet_Url_AppendPath((char*)urlStorage, str_releaseNotes);
    if (object->hasDraft) {
        draftText = str_false;
        if (object->isDraft)
            draftText = str_true;
        bnet_Url_AppendParameter(urlStorage, str_draft, (void*)draftText);
    }
    unk20 = *(long long*)url;
    if (((long long*)url)[2] == *(long long*)url)
        unk20 = (long long)&url->inlineBuffer;
    bnet_Mods_GetReleaseNotesRequest_Base_ctor(self, 0xA, (void*)unk20, 0, contentType, false, false);
    if (urlStorage[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)urlStorage[0]);
        urlStorage[0] = 0;
        urlStorage[1] = 0;
        urlStorage[2] = 0;
    }
    *(void**)self = DAT_141af55f8;
    bnet_Request_AddStandardHeaders(self);
    return self;
}
