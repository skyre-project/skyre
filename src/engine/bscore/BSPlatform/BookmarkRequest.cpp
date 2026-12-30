// BookmarkRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BookmarkRequest.h
#include "types/BookmarkRequest.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
namespace {
// Struct_14135f330_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14135f330_a1_2 {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14135f330_a1_2) == 0x21FC0, "Struct_14135f330_a1_2 layout");
}
namespace {
}
namespace {
// Struct_14135f330_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14135f330_a4 {
    void* callback;                        // 00  src: GUESS (medium)
    void* callbackDeleter;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14135f330_a4) == 0x10, "Struct_14135f330_a4 layout");
}
namespace {
// Struct_14135f330_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14135f330_v8 {
    void* urlString;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* sentinelString;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char inlineBuffer[0x1];  // 20 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_14135f330_v8) == 0x28, "Struct_14135f330_v8 layout");
}
namespace {
// Struct_14135f330_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14135f330_a3 {
    unsigned char _pad_0[0x158];
    unsigned char hasLanguage;  // 158  src: GUESS (medium)
    unsigned char _pad_159[0x207];
    void* categoryBegin;                       // 360  src: GUESS (medium)
    void* categoryEmptyMarker;                       // 368  src: GUESS (low)
    unsigned char _pad_370[0x8];
    unsigned long long categoryCount;          // 378  src: GUESS (medium)
    unsigned char inlineCategories[0x1];          // 380 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_14135f330_a3) == 0x388, "Struct_14135f330_a3 layout");
}
namespace {
struct Client;
struct SP {
    void* ptr;
    void* ctrl;
};
}
extern "C" void* JsonWriter_ctor_ffec0(char* self);
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);
extern "C" void* bnet_Request_AddAgentHeader_5e8a0(char* self);
extern "C" void* bnet_Url_Url_SubscribeSearch(void* self, void* path, char* query);
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);
extern "C" void bnet_Request_AddStandardHeaders(void* req);
extern "C" char AddLanguageHeader(void* request, long long* session);
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);
extern "C" void bnet_Url_AppendQuery(void* a1, char* text, long long* list);
extern "C" long long ListWriter_EndList(char* self);
extern "C" void bnet_QueryArray_Open(void* self);
extern "C" void bnet_Url_AppendListItem(void* target, void* text);
extern "C" void* vtbl_141af5fe0[];
extern "C" void* vtbl_141af6200[];
extern "C" unsigned char DAT_141b0fde6;
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
namespace {

struct CtrlBlock {
    void (**vtbl)(CtrlBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SharedPtrGuard {
    void* ptr;
    CtrlBlock* ctrl;
    ~SharedPtrGuard() {
        CtrlBlock* c = ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(&c->uses, -1) == 1) {
                c->vtbl[0](c);
                if (_InterlockedExchangeAdd(&c->weaks, -1) == 1) {
                    c->vtbl[1](c);
                }
            }
        }
    }
};

struct JsonWriter {
    void* buf;
    uint64_t f8;
    uint64_t f10;
    uint64_t f18;
    char f20;
    char pad[0x1F7];  // was 0x217: f218/f220 sat at +0x238/+0x240; retail (base rbp-0x80) [rbp+0x198]=0, word [rbp+0x1a0]=1
    uint64_t f218;                      // +0x218
    uint16_t f220;                      // +0x220

    __forceinline JsonWriter() {
        static_assert(__builtin_offsetof(JsonWriter, f218) == 0x218 && __builtin_offsetof(JsonWriter, f220) == 0x220,
                      "JsonWriter layout (retail)");
        buf = nullptr;
        f10 = 0;
        f18 = 0;
        f20 = 0;
        f8 = 0;
        f218 = 0;
        f220 = 1;
    }
    __forceinline ~JsonWriter() {
        if (buf && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(buf);
        }
    }
};

struct UrlBuilder {
    void* p0;
    void* p1;
    void* p2;
    char storage[0xFC8 - 0x18];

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

}

// sub_14135f330  name: BookmarkRequest::BookmarkRequest  // src: GUESS (confidence: medium) (builds request object at owner, sets vtables, targets "/ugcmods/v2/content/bookmark" URL, adds JSON cat)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14135f330: constructs a bnet "/ugcmods/v2/content/bookmark" request object
void* BookmarkRequest::Construct_14135f330(void* a2__p, void* a3__p, void* a4__p) {
    SKD_FN(14135f330);
    BookmarkRequest* owner = this;
    SharedPtrGuard* clientPtr = (SharedPtrGuard*)a2__p;
    Struct_14135f330_a3* query = (Struct_14135f330_a3*)a3__p;
    Struct_14135f330_a4* handler = (Struct_14135f330_a4*)a4__p;
    UrlBuilder url;
    Struct_14135f330_v8* urlResult = (Struct_14135f330_v8*)bnet_Url_Url_SubscribeSearch(&url, "/ugcmods/v2/content/bookmark", (char*)query);

    if (query->categoryCount != 0) {
        JsonWriter jw;
        bnet_QueryArray_Open(&jw);
        char* cur = (char*)query->categoryBegin;
        char* end;
        if (cur == (char*)query->categoryEmptyMarker) {
            cur = (char*)&query->inlineCategories;
            end = ((char*)&query->inlineCategories) + (query->categoryCount * 0x60);
        } else {
            end = cur + (query->categoryCount * 0x60);
        }
        for (; cur != end; cur += 0x60) {
            ((void (*)(void*, void*, unsigned char))bnet_Url_AppendListItem)(&jw, cur + 0x10, kInt8_0_copy11);
        }
        ListWriter_EndList((char*)&jw);
        bnet_Url_AppendQuery(&url, "categories", (long long*)&jw);
    }

    char* strArg = (char*)urlResult->urlString;
    if ((char*)urlResult->sentinelString == strArg) {
        strArg = (char*)&urlResult->inlineBuffer;
    }
    bnet_Request_ctor_d39a0(owner, 10, strArg, 0, 0, 0);
    *(void***)owner = vtbl_141af5fe0;
    JsonWriter_ctor_ffec0((char*)((Struct_14135f330_a1_2*)owner)->jsonWriter);

    owner->callback = handler->callback;
    owner->callbackDeleter = handler->callbackDeleter;
    handler->callback = nullptr;
    handler->callbackDeleter = nullptr;
    owner->unk23038 = nullptr;

    bnet_Request_AddAgentHeader_5e8a0((char*)owner);
    void* acceptVal = L"application/json";
    bnet_Request_AddHeader_49740((char*)owner, L"Accept", &acceptVal);

    url.~UrlBuilder();

    *(void***)owner = vtbl_141af6200;
    bnet_Request_AddStandardHeaders(owner);

    SP sessionPtr = {nullptr, nullptr};
    CtrlBlock* sessionCtrl = clientPtr->ctrl;
    if (sessionCtrl) {
        _InterlockedIncrement(&sessionCtrl->uses);
        sessionCtrl = clientPtr->ctrl;
    }
    sessionPtr.ptr = clientPtr->ptr;
    sessionPtr.ctrl = sessionCtrl;
    bnet_Request_AddSessionToken((Client*)owner, sessionPtr, false);

    if (query->hasLanguage != 0) {
        long long langPtr[2] = {0, 0};
        CtrlBlock* langCtrl = clientPtr->ctrl;
        if (langCtrl) {
            _InterlockedIncrement(&langCtrl->uses);
            langCtrl = clientPtr->ctrl;
        }
        langPtr[0] = (long long)clientPtr->ptr;
        langPtr[1] = (long long)langCtrl;
        AddLanguageHeader(owner, langPtr);
    }

    clientPtr->~SharedPtrGuard();
    return owner;
}
