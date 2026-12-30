// name: bnet::Mods::GetCollectionRequest::GetCollectionRequest_141356220  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af4570 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a UGC collection-path object: path string, vtable, two ref-counted fields, and conditional second field; returns a1.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141356220_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141356220_v8 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141356220_v8) == 0x28, "Struct_141356220_v8 layout");
}

namespace {
// Struct_141356220_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141356220_a3 {
    char* collectionId;                        // 00  src: GUESS (medium)
    char* product;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141356220_a3) == 0x10, "Struct_141356220_a3 layout");
}

extern "C" char DAT_141af4570[];
extern "C" char DAT_141af4490[];
extern "C" char DAT_141aed590[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" unsigned char bnet_IsNullOrEmpty(char* a);  // 14128eed0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(void* self, void* sp, bool flag);  // 1413d48b0
extern "C" void AddLanguageHeader(void* self, void* sp);  // 1413d40c0
extern "C" char* bnet_Url_ctor(char* self, const char* s);  // 1413e5980
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" void bnet_Url_AppendParameter(void* a, const char* unused, void* c);  // 1413e5fe0
extern "C" void bnet_Mods_CollectionRequest_Base_ctor(void* self, unsigned int n, void* s, unsigned int z, const wchar_t* p, bool b1, bool b2);  // 141356040

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_141356220(void* self, long long* session /* src: GUESS (low) */, Struct_141356220_a3* object /* src: GUESS (low) */, const wchar_t* callback /* src: GUESS (low) */) {
    long long urlBuffer[506];
    long long tokenSession[2];
    long long languageSession[2];

    Struct_141356220_v8* url = (Struct_141356220_v8*)bnet_Url_ctor((char*)urlBuffer, str_ugcmodsV2Collection_3);
    bnet_Url_AppendPath((char*)urlBuffer, object->collectionId);
    if (!bnet_IsNullOrEmpty(object->product))
        bnet_Url_AppendParameter(urlBuffer, str_product, object->product);

    void* p = (void*)((long long*)url)[0];
    if (((long long*)url)[2] == ((long long*)url)[0])
        p = &url->inlineBuffer;
    bnet_Mods_CollectionRequest_Base_ctor(self, 0xA, p, 0, callback, false, false);

    if (urlBuffer[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)urlBuffer[0]);
        urlBuffer[0] = 0;
        urlBuffer[1] = 0;
        urlBuffer[2] = 0;
    }

    *(void**)self = DAT_141af4570;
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
    bnet_Request_AddSessionToken(self, languageSession, true);

    if (((char*)object)[0x10]) {
        tokenSession[0] = 0;
        tokenSession[1] = 0;
        long long d = session[1];
        if (d) {
            _InterlockedIncrement((volatile long*)(d + 8));
            d = session[1];
        }
        tokenSession[0] = session[0];
        tokenSession[1] = d;
        AddLanguageHeader(self, tokenSession);
    }

    volatile long* urlStorage = (volatile long*)session[1];
    if (urlStorage) {
        if (_InterlockedExchangeAdd(urlStorage + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(void***)urlStorage))(urlStorage);
            if (_InterlockedExchangeAdd(urlStorage + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)urlStorage + 8))(urlStorage);
        }
    }
    return self;
}
