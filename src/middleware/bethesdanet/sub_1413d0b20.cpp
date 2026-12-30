// name: bnet::Entitlements::ConsumeRequest::ConsumeRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b0a9f0 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_1413d0b20: Entitlement consume HTTP request constructor
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413d0b20_v9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413d0b20_v9 {
    unsigned char _pad_0[0x20];
    unsigned char inlineText[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d0b20_v9) == 0x28, "Struct_1413d0b20_v9 layout");
}

namespace {
// Struct_1413d0b20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d0b20_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d0b20_a1) == 0x21FC0, "Struct_1413d0b20_a1 layout");
}

namespace {
struct Q;
struct Client;
struct SP {
    uint64_t a;
    uint64_t b;
};

struct StrBufSmall {
    char* ptr;
    uint64_t len;
    uint64_t cap;
    uint64_t pad;
    char sso[32];
};

struct StrBufLarge {
    char* ptr;
    uint64_t len;
    uint64_t cap;
    char sso[4024];
};
}

extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* FixedString_FixedString_Format_9deb0(void* self, const char* format, ...);  // 14139deb0
extern "C" void bnet_Request_AddAgentHeader_d1510(void* self);  // 1413d1510
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void sub_1413d4070();
extern "C" void bnet_Request_AddMaskedResponseField(void* self, void* rawValue);  // 1413d45f0
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" char* bnet_Url_ctor(char* self, const char* s);  // 1413e5980
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70

extern "C" char vtbl_141b0a968[];
extern "C" char vtbl_141b0a9f0[];
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct SharedPtrGuard {
    uint64_t* a2;
    ~SharedPtrGuard() {
        volatile long* v12 = (volatile long*)a2[1];
        if (v12) {
            if (_InterlockedExchangeAdd(v12 + 2, -1) == 1) {
                (**(void (***)(volatile long*))v12)(v12);
                if (_InterlockedExchangeAdd(v12 + 3, -1) == 1) {
                    (*(void (**)(volatile long*))(*(uint64_t*)v12 + 8))(v12);
                }
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t* sub_1413d0b20(Struct_1413d0b20_a1* self, uint64_t* session /* src: GUESS (low) */, int64_t entitlementId /* src: GUESS (medium) */, const char* reference /* src: GUESS (low) */, uint64_t* callback /* src: GUESS (low) */) {
    SharedPtrGuard guard{session};

    StrBufLarge strBufLarge;
    StrBufLarge* url = (StrBufLarge*)bnet_Url_ctor((char*)&strBufLarge, "/entitlements/entitlement-mappings");

    StrBufSmall strBufSmall;
    strBufSmall.ptr = nullptr;
    strBufSmall.len = 0;
    strBufSmall.cap = 0;
    strBufSmall.pad = 0;
    strBufSmall.sso[0] = 0;

    StrBufSmall* fmtRes = (StrBufSmall*)FixedString_FixedString_Format_9deb0(&strBufSmall, "%lli", entitlementId);
    const char* s = fmtRes->ptr;
    if ((char*)fmtRes->cap == s) {
        s = fmtRes->sso;
    }
    bnet_Url_AppendPath((char*)&strBufLarge, s);

    if (strBufSmall.ptr) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(strBufSmall.ptr);
        }
        strBufSmall.ptr = nullptr;
        strBufSmall.len = 0;
        strBufSmall.cap = 0;
    }

    bnet_Url_AppendPath((char*)&strBufLarge, "consume");

    char* unk20 = url->ptr;
    if ((char*)url->cap == unk20) {
        unk20 = (char*)((Struct_1413d0b20_v9*)url)->inlineText;
    }

    bnet_Request_ctor_d39a0(self, 5, unk20, 2, 0, 1);

    *(uint64_t*)self = (uint64_t)vtbl_141b0a968;
    JsonWriter_ctor_ffec0(&self->jsonWriter);

    ((uint64_t*)self)[0x4605] = callback[0];
    ((uint64_t*)self)[0x4606] = callback[1];
    callback[0] = 0;
    callback[1] = 0;
    ((uint64_t*)self)[0x4607] = 0;

    bnet_Request_AddAgentHeader_d1510(self);

    void* acceptValue = L"application/json";
    bnet_Request_AddHeader_49740((char*)self, L"Accept", &acceptValue);

    if (strBufLarge.ptr) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(strBufLarge.ptr);
        }
        strBufLarge.ptr = nullptr;
        strBufLarge.len = 0;
        strBufLarge.cap = 0;
    }

    *(uint64_t*)self = (uint64_t)vtbl_141b0a9f0;
    bnet_Request_AddMaskedResponseField(self, "buid");
    bnet_Request_AddMaskedResponseField(self, "email");
    bnet_Request_AddStandardHeaders(self);

    SP sessionCopy = {0, 0};
    uint64_t controlBlock = session[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = session[1];
    }
    sessionCopy.a = session[0];
    sessionCopy.b = controlBlock;

    bnet_Request_AddSessionToken((Client*)self, sessionCopy, false);
    ((void (*)(void*))sub_1413d4070)(self);
    bnet_Request_AddHeader_d4050(self, "application/json");

    if (reference && strnlen(reference, -1)) {
        JsonWriter_BeginObject((char*)&self->jsonWriter);
        JsonWriter_WriteTextMember(&self->jsonWriter, "consumptionSource", (void*)reference);
        JsonWriter_EndObject((Q*)&self->jsonWriter);
    }

    return (uint64_t*)self;
}
