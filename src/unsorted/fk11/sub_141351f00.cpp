// name: UGCCollectionRequest::UGCCollectionRequest  // src: GUESS (confidence: medium) (sets vtables, builds "/ugcmods/v2/collection/" path, adds JSON Accept header, takes shared-ptr clien)
// sub_141351f00: constructs a BNet "/ugcmods/v2/collection/" HTTP request object.
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141351f00_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141351f00_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141351f00_a1) == 0x21FC0, "Struct_141351f00_a1 layout");
}

namespace {
struct Client;
struct SP {
    void* ptr;
    void* ctrl;
};
}  // namespace

extern "C" void* JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddHeader_49740(void* self, const void* /*unused*/, void* src);  // 141349740
extern "C" void bnet_Request_AddAgentHeader_4a520(void* req);  // 14134a520
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" char* bnet_Url_ctor(void* self, const void* text);  // 1413e5980
extern "C" void bnet_Url_AppendPath(void* self, const char* s);  // 1413e5f70

extern "C" char vtbl_141af2038[];
extern "C" char vtbl_141af36c0[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct RefCtrl {
    virtual void Destroy() = 0;
    virtual void DeleteThis() = 0;
    volatile long uses;
    volatile long weaks;
};

struct SharedPtrArg {
    void* ptr;
    RefCtrl* ctrl;
    ~SharedPtrArg() {
        RefCtrl* c = ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(&c->uses, -1) == 1) {
                c->Destroy();
                if (_InterlockedExchangeAdd(&c->weaks, -1) == 1) {
                    c->DeleteThis();
                }
            }
        }
    }
};

struct StrBuilder {
    void* p0;
    void* p1;
    void* p2;
    char buf[0xfb8];

    __forceinline StrBuilder(const char* s, const char* arg) {
        bnet_Url_ctor(this, s);
        bnet_Url_AppendPath(this, arg);
    }
    __forceinline ~StrBuilder() {
        if (p0) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(p0);
            }
            p0 = nullptr;
            p1 = nullptr;
            p2 = nullptr;
        }
    }
    __forceinline void* c_str() const {
        void* r = p0;
        if (p2 == r) {
            r = (char*)this + 0x20;
        }
        return r;
    }
};
}  // namespace

extern "C" void* sub_141351f00(void** request /* src: GUESS (medium) */, SharedPtrArg* token /* src: GUESS (medium) */, const char* collectionName /* src: GUESS (medium) */, void** payload /* src: GUESS (medium) */) {
    {
        StrBuilder sb("/ugcmods/v2/collection/", collectionName);
        bnet_Request_ctor_d39a0(request, 10, sb.c_str(), 3, 0, 0);
        *request = vtbl_141af2038;
        JsonWriter_ctor_ffec0(((Struct_141351f00_a1*)request)->jsonWriter);
        request[0x4605] = payload[0];
        request[0x4606] = payload[1];
        payload[0] = nullptr;
        payload[1] = nullptr;
        request[0x4607] = nullptr;
        bnet_Request_AddAgentHeader_4a520(request);
        const wchar_t* acceptVal = L"application/json";
        bnet_Request_AddHeader_49740(request, L"Accept", &acceptVal);
    }
    *request = vtbl_141af36c0;
    bnet_Request_AddStandardHeaders(request);

    SP sp = {nullptr, nullptr};
    RefCtrl* c = token->ctrl;
    if (c) {
        _InterlockedIncrement(&c->uses);
        c = token->ctrl;
    }
    sp.ptr = token->ptr;
    sp.ctrl = c;
    bnet_Request_AddSessionToken((Client*)request, sp, false);

    token->~SharedPtrArg();
    return request;
}
