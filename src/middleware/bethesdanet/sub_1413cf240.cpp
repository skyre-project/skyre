// name: bnet::Entitlements::ListCombinedRequest::ListCombinedRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b0a628 and stores the arguments; class from key combined-entitlements)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413cf240: builds the "/entitlements/products/<id>" request object at a1 (Accept: application/json), moves *a4 into it, and releases a2's shared ref.
#include "types/Struct_14134b2f0.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413cf240_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413cf240_v8 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413cf240_v8) == 0x28, "Struct_1413cf240_v8 layout");
}

namespace {
// Struct_1413cf240_vs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413cf240_vs {
    char* vsd;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    char* bufferEnd;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413cf240_vs) == 0x28, "Struct_1413cf240_vs layout");
}

extern "C" char DAT_141b0a5a0[];
extern "C" char DAT_141b0a628[];
extern "C" char str_141b0d650[];
extern "C" char DAT_141b09fa8[];
extern "C" char DAT_141b09fc0[];
extern "C" char DAT_141b0a6b0[];
extern "C" char DAT_141b09fd8[];
extern "C" char str_141aed6d4[];
extern "C" char str_141af2028[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" char* bnet_Url_ctor(char* self, const char* s);  // 1413e5980
extern "C" void* FixedString_FixedString_Format_9deb0(void* self, const char* fmt, long long v);  // 14139deb0: returns self
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_cfd30(void* self);  // 1413cfd30
extern "C" void bnet_Request_AddHeader_49740(char* self, void* unused, void** src);  // 141349740
extern "C" void bnet_Request_AddMaskedResponseField(void* self, const char* s);  // 1413d45f0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(void* self, void* sp, bool flag);  // 1413d48b0
extern "C" void sub_1413d4070();

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_1413cf240(Struct_14134b2f0* self, unsigned long long* session /* src: GUESS (low) */, long long parameter /* src: GUESS (low) */, unsigned long long* callback /* src: GUESS (low) */) {
    unsigned long long urlBuilder[506];
    // splitlocal_fix: retail stack record rsp+0x70..0x91 {v18 +0x0, v19 +0x10, v20 +0x18, v21 +0x20} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v18[0x0 + 0x30];
    using slf_v18_t0 = unsigned long long[2];
    slf_v18_t0& numberText = *reinterpret_cast<slf_v18_t0*>(slf_v18 + 0x0 + 0x0);
    static_assert(sizeof(slf_v18_t0) <= 0x10, "splitlocal_fix: v18 overruns its retail slot");
    using slf_v18_t1 = unsigned long long;
    slf_v18_t1& textLength = *reinterpret_cast<slf_v18_t1*>(slf_v18 + 0x0 + 0x10);
    static_assert(sizeof(slf_v18_t1) <= 0x8, "splitlocal_fix: v19 overruns its retail slot");
    using slf_v18_t2 = unsigned long long;
    slf_v18_t2& textCapacity = *reinterpret_cast<slf_v18_t2*>(slf_v18 + 0x0 + 0x18);
    static_assert(sizeof(slf_v18_t2) <= 0x8, "splitlocal_fix: v20 overruns its retail slot");
    using slf_v18_t3 = unsigned char;
    slf_v18_t3& firstChar = *reinterpret_cast<slf_v18_t3*>(slf_v18 + 0x0 + 0x20);
    static_assert(sizeof(slf_v18_t3) <= 0x1, "splitlocal_fix: v21 overruns its retail slot");
    unsigned long long copy[2];
    void* urlStorage;
    Struct_1413cf240_v8* url;
    unsigned long long unk20;
    unsigned long long sessionBlock;
    volatile long* releasedBlock;

    url = (Struct_1413cf240_v8*)bnet_Url_ctor((char*)urlBuilder, "/entitlements/products/");
    numberText[0] = 0;
    numberText[1] = 0;
    textLength = 0;
    textCapacity = 0;
    firstChar = 0;
    Struct_1413cf240_vs* vs = (Struct_1413cf240_vs*)FixedString_FixedString_Format_9deb0(numberText, "%lli", parameter);
    const char* vsd = vs->vsd;  // string data: heap ptr, or inline buffer at +0x20
    if ((const char*)vs->bufferEnd == vsd)
        vsd = (char*)&vs->inlineBuffer;
    bnet_Url_AppendPath((char*)urlBuilder, vsd);
    if (numberText[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)numberText[0]);
        numberText[0] = 0;
        numberText[1] = 0;
        textLength = 0;
    }
    bnet_Url_AppendPath((char*)urlBuilder, str_combinedEntitlements);
    unk20 = *(unsigned long long*)url;
    if (((unsigned long long*)url)[2] == *(unsigned long long*)url)
        unk20 = (unsigned long long)&url->inlineBuffer;
    bnet_Request_ctor_d39a0(self, 5, (void*)unk20, 0, 0, 1);
    self->unk00 = bnet_Entitlements_ListCombinedRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    self->callback = callback[0];
    self->callbackDeleter = callback[1];
    callback[0] = 0;
    callback[1] = 0;
    self->unk23038 = 0;
    bnet_Request_AddAgentHeader_cfd30(self);
    urlStorage = L"application/json";
    bnet_Request_AddHeader_49740((char*)self, L"Accept", &urlStorage);
    if (urlBuilder[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)urlBuilder[0]);
        urlBuilder[0] = 0;
        urlBuilder[1] = 0;
        urlBuilder[2] = 0;
    }
    self->unk00 = DAT_141b0a628;
    bnet_Request_AddMaskedResponseField(self, "buid");
    bnet_Request_AddMaskedResponseField(self, "email");
    bnet_Request_AddStandardHeaders(self);
    copy[0] = 0;
    copy[1] = 0;
    sessionBlock = session[1];
    if (sessionBlock) {
        _InterlockedIncrement((volatile long*)(sessionBlock + 8));
        sessionBlock = session[1];
    }
    copy[0] = session[0];
    copy[1] = sessionBlock;
    bnet_Request_AddSessionToken(self, copy, false);
    releasedBlock = (volatile long*)session[1];
    if (releasedBlock) {
        if (_InterlockedExchangeAdd(releasedBlock + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(void**)releasedBlock))(releasedBlock);
            if (_InterlockedExchangeAdd(releasedBlock + 3, -1) == 1)
                (*(void (**)(volatile long*))((*(char**)releasedBlock) + 8))(releasedBlock);
        }
    }
    return (char*)self;
}
