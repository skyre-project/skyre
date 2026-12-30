// name: bnet::Mods::SubscribeContentRequest::SubscribeContentRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af6b60 and stores the arguments; class from url /ugcmods/v2/content/subscribe)
// Reconstruct sub_141361ca0: BNet UGC content subscribe request constructor
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141361ca0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141361ca0_v8 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141361ca0_v8) == 0x28, "Struct_141361ca0_v8 layout");
}

namespace {
// Struct_141361ca0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141361ca0_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long callback;        // 23028  src: GUESS (medium)
    unsigned long long callbackDeleter;        // 23030  src: GUESS (medium)
    unsigned long long error;        // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_141361ca0_a1) == 0x23040, "Struct_141361ca0_a1 layout");
}

namespace {
// Struct_141361ca0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141361ca0_a3 {
    unsigned char _pad_0[0x158];
    unsigned char hasLanguage;  // 158  src: GUESS (low)
    unsigned char _pad_159[0x207];
    char* categories;                       // 360  src: GUESS (medium)
    char* categoriesEnd;                       // 368  src: GUESS (low)
    unsigned char _pad_370[0x8];
    unsigned long long categoryCount;          // 378  src: GUESS (medium)
    unsigned char inlineCategories[0x8];          // 380  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141361ca0_a3) == 0x388, "Struct_141361ca0_a3 layout");
}

namespace {
struct Client;
struct SP {
    void* ptr;
    void* ctrl;
};

struct JsonBuilder {
    void* p0;
    void* p1;
    __m128i xmm0;
    char c20;
    char pad[0x1F7];
    uint64_t q218;
    uint16_t w220;
};

struct UrlBuilder {
    void* p0;
    void* p1;
    void* p2;
    char pad[0xFB8];
};
}

extern "C" void* JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* bnet_Request_AddAgentHeader_5e8a0(char* self);  // 14135e8a0
extern "C" void* bnet_Url_Url_SubscribeSearch(void* self, void* path, char* query);  // 1413d2030
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" char AddLanguageHeader(void* request, long long* session);  // 1413d40c0
extern "C" void bnet_Request_AddSessionToken(Client* self, SP* sp, bool flag);  // 1413d48b0
extern "C" void bnet_Url_AppendQuery(void* a1, char* text, long long* list);  // 1413e6020
extern "C" long long ListWriter_EndList(char* self);  // 1414061c0
extern "C" void bnet_QueryArray_Open(void* self);  // 141406210
extern "C" void bnet_Url_AppendListItem(void* a1, void* a2, unsigned char a3);  // 141406350

extern "C" char vtbl_141af5fe0[];
extern "C" char vtbl_141af6b60[];
extern "C" unsigned char DAT_141b0fde6;
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct SpGuard {
    uint64_t* a2;
    __forceinline ~SpGuard() {
        volatile long* ctrl = (volatile long*)a2[1];
        if (ctrl) {
            if (_InterlockedExchangeAdd(ctrl + 2, -1) == 1) {
                (**(void (***)(volatile long*))ctrl)(ctrl);
                if (_InterlockedExchangeAdd(ctrl + 3, -1) == 1) {
                    (*(void (**)(volatile long*))(*(uint64_t*)ctrl + 8))(ctrl);
                }
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141361ca0(Struct_141361ca0_a1* self /* src: GUESS (medium) */, uint64_t* session /* src: GUESS (low) */, Struct_141361ca0_a3* query /* src: GUESS (medium) */, uint64_t* callback /* src: GUESS (low) */) {
    SpGuard guard{session};
    UrlBuilder url;
    Struct_141361ca0_v8* searchUrl = (Struct_141361ca0_v8*)bnet_Url_Url_SubscribeSearch(&url, "/ugcmods/v2/content/subscribe", (char*)query);

    if (query->categoryCount != 0) {
        JsonBuilder jb;
        jb.p0 = nullptr;
        jb.xmm0 = _mm_setzero_si128();
        jb.c20 = 0;
        jb.p1 = nullptr;
        jb.q218 = 0;
        jb.w220 = 1;
        bnet_QueryArray_Open(&jb);

        char* cur = query->categories;
        char* end;
        if (cur == query->categoriesEnd) {
            cur = (char*)&query->inlineCategories;
            end = (char*)&query->inlineCategories + query->categoryCount * 0x60;
        } else {
            end = cur + query->categoryCount * 0x60;
        }

        for (; cur != end; cur += 0x60) {
            bnet_Url_AppendListItem(&jb, cur + 0x10, kInt8_0_copy11);
        }

        ListWriter_EndList((char*)&jb);
        bnet_Url_AppendQuery(&url, "categories", (long long*)&jb);

        if (jb.p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(jb.p0);
        }
    }

    void* arg = (void*)((uint64_t*)searchUrl)[0];
    if ((void*)((uint64_t*)searchUrl)[2] == arg) {
        arg = &searchUrl->inlineBuffer;
    }

    bnet_Request_ctor_d39a0(self, 10, arg, 0, 0, 0);
    *(uint64_t*)self = (uint64_t)vtbl_141af5fe0;
    JsonWriter_ctor_ffec0(&self->jsonWriter);

    self->callback = callback[0];
    self->callbackDeleter = callback[1];
    callback[0] = 0;
    callback[1] = 0;
    self->error = 0;

    bnet_Request_AddAgentHeader_5e8a0((char*)self);
    void* acceptVal = L"application/json";
    bnet_Request_AddHeader_49740((char*)self, L"Accept", &acceptVal);

    if (url.p0) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(url.p0);
        }
        url.p0 = nullptr;
        url.p1 = nullptr;
        url.p2 = nullptr;
    }

    *(uint64_t*)self = (uint64_t)vtbl_141af6b60;
    bnet_Request_AddStandardHeaders(self);

    SP sp1{nullptr, nullptr};
    volatile long* c1 = (volatile long*)session[1];
    if (c1) {
        _InterlockedIncrement(c1 + 2);
        c1 = (volatile long*)session[1];
    }
    sp1.ptr = (void*)session[0];
    sp1.ctrl = (void*)c1;
    bnet_Request_AddSessionToken((Client*)self, &sp1, false);

    if (query->hasLanguage != 0) {
        SP sp2{nullptr, nullptr};
        volatile long* c2 = (volatile long*)session[1];
        if (c2) {
            _InterlockedIncrement(c2 + 2);
            c2 = (volatile long*)session[1];
        }
        sp2.ptr = (void*)session[0];
        sp2.ctrl = (void*)c2;
        AddLanguageHeader(self, (long long*)&sp2);
    }

    return self;
}
