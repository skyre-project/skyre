// name: BSPlatform::Mods_SearchDefaultBundles  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::SearchDefaultBundles" to the log for the service call it makes)
// Reconstructs sub_14132d020: bnet::Mods::SearchDefaultBundles async request wrapper
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14132d020_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132d020_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132d020_a1) == 0x10, "Struct_14132d020_a1 layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void* bnet_Optional_value_841e0(char* a1);  // 1412841e0
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" __int64 BSPlatform_GetUserLanguage();  // 1412b4d00
extern "C" void** BSPlatform_BSAsyncRequest_ctor_34960(void** self, void* a2, char* src);  // 141334960
extern "C" void bnet_Mods_SearchBundlesParams_dtor(char* self);  // 141336f00
extern "C" void DestroyObject_3b840(void*** a);  // 14133b840
extern "C" long long bnet_Mods_SearchParams_SetDefaults(char* self);  // 14133d920
extern "C" void bnet_Mods_SearchBundlesParams_ctor(void* a1);  // 1413356d0
extern "C" void* bnet_Mods_StartSearchBundles(void* out, unsigned int language, void* a3, void* factory);  // 1412e5910

extern "C" char vtbl_141aef698[];
extern "C" char vtbl_141aefdd0[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct StdFunc {
    char pad[0x38];
    void* impl;

    __forceinline ~StdFunc() {
        void* p = impl;
        if (p) {
            bool notSelf = (p != (void*)this);
            (*(void (**)(void*, bool))(*(void***)p + 4))(p, notSelf);
            impl = nullptr;
        }
    }
};

struct SearchParams {
    int f0;
    char f4;
    char pad5[3];
    int f8;
    char fc;
    char padd[0x29b];
    union {
        uint16_t w2a8;
        struct {
            uint8_t b2a8;
            uint8_t b2a9;
        };
    };
    char pad2aa[0x396];

    __forceinline SearchParams() {
        bnet_Mods_SearchBundlesParams_ctor(this);
    }
    __forceinline ~SearchParams() {
        bnet_Mods_SearchBundlesParams_dtor((char*)this);
    }
};

struct RequestResult {
    uint64_t f0;
    int64_t handle;
    void* v12[3];

    __forceinline ~RequestResult() {
        std_shared_ptr_dtor_84e80(v12);
    }
};

struct CallbackObj {
    void* vtbl;
    void* callablePtr;
    void (*deleter)(void***);
    void* callableVtbl;
    uint64_t pad_70[11];
    uint64_t f_c8;
    __m128i f_d0;
    uint64_t f_e0;
    uint64_t f_e8;
    uint64_t f_f0;
    uint64_t f_f8;
    char f_100;
    char pad_101[0x207];
    uint64_t f_308;
    char f_310;
    char pad_311[0x1ff];
    uint64_t f_510;
    char f_518;
    char pad_519[7];
};

struct AsyncReqAlloc {
    char data[0x88];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline AsyncReqAlloc(void* res, char* fn) {
        BSPlatform_BSAsyncRequest_ctor_34960((void**)this, res, fn);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int64_t sub_14132d020(Struct_14132d020_a1* self /* src: GUESS (medium) */, StdFunc* callback /* src: GUESS (medium) */) {
    int64_t result = -1;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform)) {
        SearchParams params;
        bnet_Mods_SearchParams_SetDefaults((char*)&params);
        params.f0 = 0xC;
        if (!params.f4)
            params.f4 = 1;
        params.f8 = 2;
        if (!params.fc)
            params.fc = 1;
        if (params.b2a9)
            *(char*)bnet_Optional_value_841e0((char*)&params.w2a8) = 1;
        else
            params.w2a8 = 0x101;

        CallbackObj cb;
        cb.callableVtbl = vtbl_141aefdd0;
        cb.callablePtr = &cb.callableVtbl;
        cb.deleter = DestroyObject_3b840;
        cb.f_c8 = ~0ULL;
        _mm_storeu_si128(&cb.f_d0, _mm_setzero_si128());
        cb.f_e0 = 0;
        cb.f_e8 = ~0ULL;
        cb.f_f8 = 0;
        cb.f_100 = 0;
        cb.f_308 = 0;
        cb.f_310 = 0;
        cb.f_510 = 0;
        cb.f_518 = 0;
        cb.vtbl = vtbl_141aef698;

        RequestResult req;
        unsigned int userLanguage = BSPlatform_GetUserLanguage();
        bnet_Mods_StartSearchBundles(&req, userLanguage, &params, &cb);

        uint64_t d0_lo = ((uint64_t*)&cb.f_d0)[0];
        void (*d0_hi)(uint64_t) = (void (*)(uint64_t))((uint64_t*)&cb.f_d0)[1];
        if (d0_hi)
            d0_hi(d0_lo);
        ((uint64_t*)&cb.f_d0)[0] = 0;

        if (cb.deleter)
            cb.deleter((void***)cb.callablePtr);
        cb.callablePtr = nullptr;

        result = req.handle;
        if (result != -1) {
            void* asyncRequest = new AsyncReqAlloc(&req, (char*)callback);
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)asyncRequest);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::SearchDefaultBundles", 0, 0);
        }
    }
    callback->~StdFunc();
    return result;
}
