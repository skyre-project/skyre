// name: bnet::Mods::ListAuthoredCollectionRequest::ListAuthoredCollectionRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af5cb8 and stores the arguments; class from url /ugcmods/v2/collection/me, caller ListAuthoredCollection)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs a collection-me HTTP request object at a1 from URL/draft flags (a3), a shared-ptr arg (a2), and a payload (a4).
#include "types/Struct_14134b2f0.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14135d370_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135d370_v8 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14135d370_v8) == 0x28, "Struct_14135d370_v8 layout");
}

struct Client;
struct SP {
    void* p;
    volatile long* c;
};

extern "C" char DAT_141af5a30[];
extern "C" char DAT_141af40f8[];
extern "C" char DAT_141836cb0[];
extern "C" char DAT_141836cb8[];
extern "C" char DAT_141af5c30[];
extern "C" char DAT_141af5cb8[];
extern "C" char str_141b0d650[];
extern "C" char str_141af2028[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* bnet_Construct_bnet_Url_AppendSearchParams_d2010(void* out, const char* s);  // 1413d2010
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_5d7f0(void* self);  // 14135d7f0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* unused, void** src);  // 141349740
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" void AddLanguageHeader(Client* self, SP sp);  // 1413d40c0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_14135d370(Struct_14134b2f0* self, unsigned long long* session /* src: GUESS (low) */, unsigned char* parameter /* src: GUESS (low) */, unsigned long long* callback /* src: GUESS (low) */) {
    unsigned long long urlBuffer[506];
    Struct_14135d370_v8* urlText = (Struct_14135d370_v8*)bnet_Construct_bnet_Url_AppendSearchParams_d2010(urlBuffer, str_ugcmodsV2CollectionMe);
    if (parameter[0x359]) {
        const char* draftText = str_false;
        if (parameter[0x358])
            draftText = str_true;
        bnet_Url_AppendParameter(urlBuffer, str_draft, (void*)draftText);
    }
    void* unk20 = (void*)((unsigned long long*)urlText)[0];
    if (((unsigned long long*)urlText)[2] == ((unsigned long long*)urlText)[0])
        unk20 = &urlText->inlineBuffer;
    bnet_Request_ctor_d39a0(self, 0xA, unk20, 0, 0, 0);
    self->unk00 = bnet_Mods_ListCollectionRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    self->callback = callback[0];
    self->callbackDeleter = callback[1];
    callback[0] = 0;
    callback[1] = 0;
    self->unk23038 = 0;
    bnet_Request_AddAgentHeader_5d7f0(self);
    void* acceptType = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &acceptType);
    if (urlBuffer[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)urlBuffer[0]);
        urlBuffer[0] = 0;
        urlBuffer[1] = 0;
        urlBuffer[2] = 0;
    }
    self->unk00 = DAT_141af5cb8;
    bnet_Request_AddStandardHeaders(self);
    SP sessionToken;
    sessionToken.p = 0;
    sessionToken.c = 0;
    volatile long* c1 = (volatile long*)session[1];
    if (c1)
        _InterlockedIncrement(c1 + 2);
    sessionToken.p = (void*)session[0];
    sessionToken.c = (volatile long*)session[1];
    bnet_Request_AddSessionToken((Client*)self, sessionToken, false);
    if (parameter[0x158]) {
        SP copy;
        copy.p = 0;
        copy.c = 0;
        volatile long* c2 = (volatile long*)session[1];
        if (c2)
            _InterlockedIncrement(c2 + 2);
        copy.p = (void*)session[0];
        copy.c = (volatile long*)session[1];
        AddLanguageHeader((Client*)self, copy);
    }
    volatile long* controlBlock = (volatile long*)session[1];
    if (controlBlock) {
        if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)controlBlock))(controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)controlBlock + 8))(controlBlock);
        }
    }
    return (char*)self;
}
