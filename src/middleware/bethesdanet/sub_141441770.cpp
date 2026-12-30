// name: bnet::Catalog::ListContentsRequest::ListContentsRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b186b0 and stores the arguments; class from url /catalog/catalog/contents)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141441770: constructs a catalog HTTP request object, formatting query parameters and binding shared pointers.
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141441770_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141441770_v13 {
    unsigned char _pad_0[0x10];
    unsigned char inlineText[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141441770_v13) == 0x18, "Struct_141441770_v13 layout");
}

namespace {
// Struct_141441770_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141441770_v14 {
    unsigned char _pad_0[0x10];
    unsigned char inlineText[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141441770_v14) == 0x18, "Struct_141441770_v14 layout");
}

namespace {
// Struct_141441770_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141441770_v17 {
    unsigned char _pad_0[0x10];
    unsigned char inlineText[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141441770_v17) == 0x18, "Struct_141441770_v17 layout");
}

namespace {
// Struct_141441770_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141441770_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long callback;        // 23028  src: GUESS (medium)
    unsigned long long callbackDeleter;        // 23030  src: GUESS (medium)
    unsigned long long error;        // 23038  src: GUESS (low)
    unsigned int language;              // 23040  src: GUESS (medium)
    unsigned char _pad_23044[0x4];
    unsigned char pageRange[0x8];  // 23048  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141441770_a1) == 0x23050, "Struct_141441770_a1 layout");
}

namespace {
struct SP {
    void* ptr;
    volatile long* ref;
};
struct Client;
}

extern "C" void* JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" unsigned int bnet_User_GetLanguage_Locked(char* a1);  // 1413054e0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" char* FixedString_ctor_55310(char* self, char* format, ...);  // 141355310
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void sub_1413d4070(void* req);
extern "C" char AddLanguageHeader(void* request, long long* session);  // 1413d40c0
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" char* bnet_Url_ctor(char* self, const void* path);  // 1413e5980
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" void* bnet_Request_AddAgentHeader_423e0(char* self);  // 1414423e0

extern "C" char str_141b18220[];
extern "C" char vtbl_141b18628[];
extern "C" char vtbl_141b186b0[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct UrlBuilder {
    void* p0;
    void* p1;
    void* p2;
    char pad[0xfb8 - 0x18];
    __forceinline ~UrlBuilder() {
        if (p0) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(p0);
            }
            p0 = nullptr;
            p1 = nullptr;
            p2 = nullptr;
        }
    }
};

struct SpGuard {
    long long* a2;
    __forceinline ~SpGuard() {
        volatile long* v21 = (volatile long*)a2[1];
        if (v21) {
            if (_InterlockedExchangeAdd(v21 + 2, -1) == 1) {
                (**(void (***)(volatile long*))v21)(v21);
                if (_InterlockedExchangeAdd(v21 + 3, -1) == 1) {
                    (*(void (**)(volatile long*))(*(uint64_t*)v21 + 8))(v21);
                }
            }
        }
    }
};

struct CatalogParams {
    uint32_t catalog_id;
    uint32_t pad0;
    char* catalog_external_id;
    uint8_t include_fulfillments;
    uint8_t include_previews;
    uint8_t pad1[6];
    uint64_t lto_viewer_time;
    uint64_t start_row;
    uint64_t count;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141441770(Struct_141441770_a1* self, long long* session /* src: GUESS (medium) */, CatalogParams* object /* src: GUESS (low) */, bool includeDetails /* src: GUESS (medium) */, uint64_t* body /* src: GUESS (medium) */) {
    SpGuard sp_guard{session};
    char idStorage[48];
    char timeStorage[48];
    char rowStorage[48];
    char countStorage[56];

    uint64_t* url;
    {
        UrlBuilder urlBuilder;
        url = (uint64_t*)bnet_Url_ctor((char*)&urlBuilder, str_catalogCatalogContents);

        char* catalog_external_id;
        const char* paramName;
        if (object->catalog_id) {
            catalog_external_id = FixedString_ctor_55310(idStorage, "%u", object->catalog_id) + 0x10;
            paramName = "catalog_id";
            bnet_Url_AppendParameter(&urlBuilder, (void*)paramName, catalog_external_id);
        } else {
            catalog_external_id = object->catalog_external_id;
            if (catalog_external_id) {
                paramName = "catalog_external_id";
                bnet_Url_AppendParameter(&urlBuilder, (void*)paramName, catalog_external_id);
            }
        }

        if (object->include_fulfillments) {
            bnet_Url_AppendParameter(&urlBuilder, "include_fulfillments", "true");
        }
        if (object->include_previews) {
            bnet_Url_AppendParameter(&urlBuilder, "include_previews", "true");
        }
        if (object->lto_viewer_time) {
            Struct_141441770_v13* fixedString = (Struct_141441770_v13*)FixedString_ctor_55310(timeStorage, "%ju", object->lto_viewer_time);
            bnet_Url_AppendParameter(&urlBuilder, "lto_viewer_time", &fixedString->inlineText);
        }
        bnet_Url_AppendParameter(&urlBuilder, "include_metadata", "true");
        if (object->count > 0) {
            Struct_141441770_v14* fixedString = (Struct_141441770_v14*)FixedString_ctor_55310(rowStorage, "%zu", object->start_row);
            bnet_Url_AppendParameter(&urlBuilder, "start_row", &fixedString->inlineText);
            uint64_t count = object->count;
            uint64_t start_row = object->start_row;
            if (count) {
                start_row = start_row - 1 + count;
            }
            Struct_141441770_v17* countText = (Struct_141441770_v17*)FixedString_ctor_55310(countStorage, "%zu", start_row);
            bnet_Url_AppendParameter(&urlBuilder, "stop_row", &countText->inlineText);
        }

        void* urlText = (void*)url[0];
        if (url[2] == url[0]) {
            urlText = url + 4;
        }
        bnet_Request_ctor_d39a0(self, 0x13, urlText, 0, 0, 0);
        self->vtbl = vtbl_141b18628;
        JsonWriter_ctor_ffec0(&self->jsonWriter);
        self->callback = body[0];
        self->callbackDeleter = body[1];
        body[0] = 0;
        body[1] = 0;
        self->error = 0;
        bnet_Request_AddAgentHeader_423e0((char*)self);
        void* jsonType = L"application/json";
        bnet_Request_AddHeader_49740((char*)self, L"Accept", &jsonType);
    }

    self->vtbl = vtbl_141b186b0;
    self->language = bnet_User_GetLanguage_Locked((char*)session[0]);
    _mm_storeu_ps((float*)&self->pageRange, _mm_loadu_ps((const float*)&object->start_row));
    bnet_Request_AddStandardHeaders(self);
    sub_1413d4070(self);

    long long copy[2] = {0, 0};
    long long controlBlock = session[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = session[1];
    }
    copy[0] = session[0];
    copy[1] = controlBlock;
    AddLanguageHeader(self, copy);

    if (includeDetails) {
        SP sessionToken = {nullptr, nullptr};
        volatile long* controlRef = (volatile long*)session[1];
        if (controlRef) {
            _InterlockedIncrement(controlRef + 2);
            controlRef = (volatile long*)session[1];
        }
        sessionToken.ptr = (void*)session[0];
        sessionToken.ref = controlRef;
        bnet_Request_AddSessionToken((Client*)self, sessionToken, false);
    }

    return (char*)self;
}
