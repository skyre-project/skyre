// UGCModContentUpdateRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UGCModContentUpdateRequest.h
#include "types/UGCModContentUpdateRequest.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_14136d690_self_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14136d690_self_3 {
    unsigned char _pad_0[0x23028];
    void* callback;                     // 23028  src: GUESS (medium)
    void* callbackDeleter;                     // 23030  src: GUESS (medium)
    void* error;                     // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_14136d690_self_3) == 0x23040, "Struct_14136d690_self_3 layout");
}
namespace {
}
namespace {
// Struct_14136d690_urlBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14136d690_urlBuf {
    void* heapBuffer;                        // 00  src: GUESS (low)
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14136d690_urlBuf) == 0x18, "Struct_14136d690_urlBuf layout");
}
namespace {
// Struct_14136d690_a3_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14136d690_a3_2 {
    unsigned char _pad_0[0x10];
    unsigned char title[0x60];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char description[0x120];         // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char overview[0x8];          // 190  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14136d690_a3_2) == 0x198, "Struct_14136d690_a3_2 layout");
}
namespace {
// Struct_14136d690_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136d690_a3 {
    unsigned char _pad_0[0x8];
    unsigned int localeId;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14136d690_a3) == 0xC, "Struct_14136d690_a3 layout");
}
namespace {
// Struct_14136d690_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136d690_self {
    unsigned char _pad_0[0x23028];
    void* callback;                     // 23028  src: GUESS (medium)
    void* callbackDeleter;                     // 23030  src: GUESS (medium)
    void* error;                     // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_14136d690_self) == 0x23040, "Struct_14136d690_self layout");
}
// Opaque_14136d690_bufPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14136d690_bufPtr;
namespace {
// Struct_14136d690_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136d690_a2 {
    void* instance;                        // 00  src: GUESS (low)
    void* controlBlock;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14136d690_a2) == 0x10, "Struct_14136d690_a2 layout");
}
namespace {
// Struct_14136d690_url: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136d690_url {
    void* urlStr;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* sentinelString;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14136d690_url) == 0x28, "Struct_14136d690_url layout");
}
namespace {
struct Q;
struct Client;
struct SP {
    void* p;
    void* ctrl;
};
}
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);
extern "C" const char* bnet_GetLanguageTag_Thunk(__int64 aw1);
extern "C" void* JsonWriter_ctor_ffec0(char* self);
extern "C" void JsonWriter_BeginObject(char* self);
extern "C" void JsonWriter_EndObject(Q* self);
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);
extern "C" void bnet_Request_AddAgentHeader_4a520(void* req);
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);
extern "C" void bnet_Request_AddStandardHeaders(void* req);
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);
extern "C" void bnet_Request_AddSessionToken(Client* self, SP* sp, bool flag);
extern "C" char* bnet_Url_ctor(char* self, void* text);
extern "C" void bnet_Url_AppendPath(char* self, const char* s);
extern "C" char vtbl_141af2038[];
extern "C" char vtbl_141af9398[];
extern "C" char str_141af9318[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
namespace {
struct SharedCtrl {
    void (**vtbl)(SharedCtrl*);
    volatile long use_count;
    volatile long weak_count;
};

struct SharedPtrGuard {
    SharedPtrGuard(void*) {}
    ~SharedPtrGuard() {}
};

static __forceinline char* SmallStrPtr(char* s) {
    char* p = *(char**)s;
    if (*(char**)(s + 0x10) == p)
        return s + 0x20;
    return p;
}
}

// sub_14136d690  name: UGCModContentUpdateRequest::UGCModContentUpdateRequest  // src: GUESS (confidence: medium) (builds "/ugcmods/v2/content/" URL with mod id and locale, sets vtables, serializes title/description)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14136d690: BNet UGC mod content update request constructor
void* UGCModContentUpdateRequest::Construct_14136d690(void* a2__p, void* a3__p, void* a4__p) {
    SKD_FN(14136d690);
    UGCModContentUpdateRequest* self = this;
    Struct_14136d690_a2* clientPtr = (Struct_14136d690_a2*)a2__p;
    Struct_14136d690_a3* update = (Struct_14136d690_a3*)a3__p;
    Struct_14136d690_a2* handler = (Struct_14136d690_a2*)a4__p;
    SharedPtrGuard guard(((void**)clientPtr));

    unsigned int localeId = update->localeId;
    const char* modId = *(const char**)update;

    char urlBuf[0xFD0];
    Struct_14136d690_url* url = (Struct_14136d690_url*)bnet_Url_ctor(urlBuf, "/ugcmods/v2/content/");
    bnet_Url_AppendPath(urlBuf, modId);
    bnet_Url_AppendPath(urlBuf, str_locale);
    const char* locStr = bnet_GetLanguageTag_Thunk(localeId);
    bnet_Url_AppendPath(urlBuf, locStr);

    char* urlStr = (char*)url->urlStr;
    if ((char*)url->sentinelString == urlStr)
        urlStr = (char*)&url->inlineBuffer;

    bnet_Request_ctor_d39a0(self, 10, urlStr, 2, 0, 0);
    *(void**)self = vtbl_141af2038;

    char* jsonWriter = (char*)self->jsonWriter;
    JsonWriter_ctor_ffec0(jsonWriter);

    (((Struct_14136d690_self_3*)self)->callback) = handler->instance;
    (((Struct_14136d690_self_3*)self)->callbackDeleter) = handler->controlBlock;
    handler->instance = nullptr;
    handler->controlBlock = nullptr;
    (((Struct_14136d690_self_3*)self)->error) = nullptr;

    bnet_Request_AddAgentHeader_4a520(self);

    void* acceptVal = L"application/json";
    bnet_Request_AddHeader_49740((char*)self, L"Accept", &acceptVal);

    Opaque_14136d690_bufPtr* bufPtr = (Opaque_14136d690_bufPtr*)*(void**)urlBuf;
    if (bufPtr) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(bufPtr);
        ((Struct_14136d690_urlBuf*)urlBuf)->heapBuffer = nullptr;
        ((Struct_14136d690_urlBuf*)urlBuf)->unk08 = nullptr;
        ((Struct_14136d690_urlBuf*)urlBuf)->unk10 = nullptr;
    }

    *(void**)self = vtbl_141af9398;
    bnet_Request_AddStandardHeaders(self);

    SP sp = {nullptr, nullptr};
    SharedCtrl* ctrl = (SharedCtrl*)clientPtr->controlBlock;
    if (ctrl) {
        _InterlockedIncrement(&ctrl->use_count);
        ctrl = (SharedCtrl*)clientPtr->controlBlock;
    }
    sp.p = clientPtr->instance;
    sp.ctrl = ctrl;

    bnet_Request_AddSessionToken((Client*)self, &sp, false);
    bnet_Request_AddHeader_d4050(self, "application/json");

    JsonWriter_BeginObject(jsonWriter);
    JsonWriter_WriteTextMember(jsonWriter, "title", SmallStrPtr((char*)((Struct_14136d690_a3_2*)update)->title));
    JsonWriter_WriteTextMember(jsonWriter, "description", SmallStrPtr((char*)((Struct_14136d690_a3_2*)update)->description));
    JsonWriter_WriteTextMember(jsonWriter, "overview", SmallStrPtr((char*)((Struct_14136d690_a3_2*)update)->overview));
    JsonWriter_EndObject((Q*)jsonWriter);

    SharedCtrl* releaseCtrl = (SharedCtrl*)clientPtr->controlBlock;
    if (releaseCtrl) {
        if (_InterlockedExchangeAdd(&releaseCtrl->use_count, -1) == 1) {
            releaseCtrl->vtbl[0](releaseCtrl);
            if (_InterlockedExchangeAdd(&releaseCtrl->weak_count, -1) == 1)
                releaseCtrl->vtbl[1](releaseCtrl);
        }
    }

    return self;
}
