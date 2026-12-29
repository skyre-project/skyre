// name: bnet::Entitlements::ListRequest::ListRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b09f20 and stores the arguments; class from url /entitlements/products/, caller Entitlements::List)
// sub_1413cc640: constructs a product entitlements request object
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413cc640_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413cc640_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char unk21FB8[0x1070];     // 21FB8  src: SHAPE (embedded object: address only)
    unsigned char unk23028[0x8];        // 23028  src: SHAPE (embedded object: address only)
    unsigned char unk23030[0x8];        // 23030  src: SHAPE (embedded object: address only)
    unsigned char unk23038[0x8];        // 23038  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413cc640_a1) == 0x23040, "Struct_1413cc640_a1 layout");
}

namespace {

struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long use_count;
    volatile long weak_count;
};

struct SP {
    void* ptr;
    RefBlock* ctrl;
};

struct Client {};

struct StrBuf {
    char* data;
    uint64_t len;
    char* inline_ptr;
    uint64_t cap;
    char buf[0xFD0];
};

struct TempStr {
    char* data;
    uint64_t len;
    char* inline_ptr;
    uint64_t cap;
    char buf[0xFD0];

    __forceinline TempStr(const char* fmt, int64_t val);
    __forceinline ~TempStr();
};

}  // namespace

extern "C" {
extern uint64_t DAT_143356368;
extern void (*DAT_143356370)(void*);
extern void* vtbl_141b09e98[];
extern void* vtbl_141b09f20[];
extern const char str_141b09fc8[];

void* JsonWriter_ctor_ffec0(void* a1);
void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);
void* FixedString_FixedString_Format_9deb0(void* a1, const char* a2, ...);
void* bnet_Request_AddAgentHeader_ccc10(char* a1);
void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);
void bnet_Request_AddStandardHeaders(void* req);
void bnet_Request_AddMaskedResponseField(void* a1, void* a2);
void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);
char* bnet_Url_ctor(char* self, const char* s);
void bnet_Url_AppendPath(char* self, const char* s);
}

namespace {

__forceinline TempStr::TempStr(const char* fmt, int64_t val) {
    data = nullptr;
    inline_ptr = nullptr;
    cap = 0;
    buf[0] = 0;
    len = 0;
    FixedString_FixedString_Format_9deb0(this, fmt, val);
}

__forceinline TempStr::~TempStr() {
    if (data) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(data);
        }
        data = nullptr;
        len = 0;
        inline_ptr = nullptr;
    }
}

__forceinline const char* c_str(const StrBuf* s) {
    return (s->inline_ptr == s->data) ? (reinterpret_cast<const char*>(s) + 0x20) : s->data;
}

__forceinline const char* c_str(const TempStr* s) {
    return (s->inline_ptr == s->data) ? (reinterpret_cast<const char*>(s) + 0x20) : s->data;
}

}  // namespace

extern "C" void* sub_1413cc640(Struct_1413cc640_a1* a1, SP* a2, int64_t a3, uint64_t* a4) {
    StrBuf url;
    StrBuf* v8 = reinterpret_cast<StrBuf*>(bnet_Url_ctor(reinterpret_cast<char*>(&url), "/entitlements/products/"));

    {
        TempStr tmp("%lli", a3);
        bnet_Url_AppendPath(reinterpret_cast<char*>(&url), c_str(&tmp));
    }

    bnet_Url_AppendPath(reinterpret_cast<char*>(&url), str_entitlements);

    void* url_arg = const_cast<char*>(c_str(v8));
    bnet_Request_ctor_d39a0(a1, 5, url_arg, 0, 0, 1);

    *reinterpret_cast<void***>(a1) = vtbl_141b09e98;
    JsonWriter_ctor_ffec0(&a1->unk21FB8);

    *(uint64_t*)&a1->unk23028 = a4[0];
    *(uint64_t*)&a1->unk23030 = a4[1];
    a4[0] = 0;
    a4[1] = 0;
    *(uint64_t*)&a1->unk23038 = 0;

    bnet_Request_AddAgentHeader_ccc10((char*)a1);

    void* accept_val = L"application/json";
    bnet_Request_AddHeader_49740((char*)a1, L"Accept", &accept_val);

    if (url.data) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(url.data);
        }
        url.data = nullptr;
        url.len = 0;
        url.inline_ptr = nullptr;
    }

    *reinterpret_cast<void***>(a1) = vtbl_141b09f20;
    bnet_Request_AddMaskedResponseField(a1, "buid");
    bnet_Request_AddMaskedResponseField(a1, "email");
    bnet_Request_AddStandardHeaders(a1);

    SP sp = {nullptr, nullptr};
    RefBlock* ctrl = a2->ctrl;
    if (ctrl) {
        _InterlockedIncrement(&ctrl->use_count);
        ctrl = a2->ctrl;
    }
    sp.ptr = a2->ptr;
    sp.ctrl = ctrl;
    bnet_Request_AddSessionToken(reinterpret_cast<Client*>(a1), sp, false);

    RefBlock* rb = a2->ctrl;
    if (rb) {
        if (_InterlockedExchangeAdd(&rb->use_count, -1) == 1) {
            rb->vtbl[0](rb);
            if (_InterlockedExchangeAdd(&rb->weak_count, -1) == 1) {
                rb->vtbl[1](rb);
            }
        }
    }

    return a1;
}
