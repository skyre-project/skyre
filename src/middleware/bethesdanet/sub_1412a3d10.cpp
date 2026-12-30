// name: BSPlatform::Account_ExternalAuthenticate  // src: GUESS (confidence: medium) (writes the text "bnet::Account::ExternalAuthenticate" to the log for the service call it makes)
// sub_1412a3d10 — bnet::Account::ExternalAuthenticate request launcher
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);  // 141299a70
extern "C" void** BSPlatform_MakeSteamAuthInfo(char* a1, void** authOut);  // 1412a6b80
extern "C" void bnet_DocumentStatus_ctor_abc90(void* self);  // 1412abc90
extern "C" void DestroyObject_b1180(void*** a);  // 1412b1180
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void* bnet_Account_StartExternalAuthenticate(void* out, void* ctx, void* ptr, void* cb);  // 141321280
extern "C" void* sub_141323400(void* out, void* ctx, void* cb);

extern "C" void* vtbl_141ad4928;
extern "C" void* vtbl_141ad7d80;
extern "C" void* vtbl_141ad8860;
extern "C" void* DAT_1433516e0;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct SharedPtrPair {
    void* ptr;
    volatile long* ctrl;

    __forceinline ~SharedPtrPair() {
        volatile long* c = ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(c + 2, -1) == 1) {
                (**(void (***)(volatile long*))c)(c);
                if (_InterlockedExchangeAdd(c + 3, -1) == 1) {
                    (*(void (**)(volatile long*))(*(uintptr_t*)c + 8))(c);
                }
            }
        }
    }
};

struct InFuncCleanup {
    char* base;
    __forceinline ~InFuncCleanup() {
        void* p = *(void**)(base + 0x38);
        if (p) {
            bool ne = (p != (void*)base);
            (*(void (**)(void*, bool))(*(uintptr_t*)p + 0x20))(p, ne);
            *(void**)(base + 0x38) = nullptr;
        }
    }
};

struct FutureResult {
    uint64_t pad0;
    uint64_t handle;
    void* cleanup[3];

    __forceinline ~FutureResult() {
        std_shared_ptr_dtor_84e80(cleanup);
    }
};

struct HttpCallback {
    void* vtbl;
    void* fn_data;
    void (*fn_dtor)(void*);
    char pad_18[0x60];
    uint64_t f_78;
    uint64_t f_80;
    uint64_t f_88;
    uint64_t f_90;
    uint64_t f_98;
    uint64_t f_a0;
    uint8_t f_a8;
    char pad_a9[0x207];
    uint64_t f_2b0;
    uint8_t f_2b8;
    char pad_2b9[0x1ff];
    uint64_t f_4b8;
    uint8_t f_4c0;
    char pad_4c1[7];

    __forceinline ~HttpCallback() {
        if (fn_dtor) {
            fn_dtor(fn_data);
        }
    }
};

struct AuthCallback {
    void* vtbl;
    void* fn1_data;
    void (*fn1_dtor)(void***);
    void* callable[12];
    uint64_t f_78;
    void* fn2_data;
    void (*fn2_dtor)(void*);
    uint64_t f_90;
    char sub_obj[0x1950];
    uint64_t f_19e8;
    uint8_t f_19f0;
    char pad_19f1[7];

    __forceinline ~AuthCallback() {
        if (fn2_dtor) {
            fn2_dtor(fn2_data);
        }
        fn2_data = nullptr;
        if (fn1_dtor) {
            fn1_dtor((void***)fn1_data);
        }
        fn1_data = nullptr;
    }
};

struct AuthContinuation {
    char data[0x88];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline AuthContinuation(void* fut, void** fn) {
        BSPlatform_BSAsyncRequest_ctor_99a70((void**)this, fut, fn);
    }
};

}  // namespace

extern "C" unsigned long long sub_1412a3d10(char* credentials /* src: GUESS (low) */, void** onResult /* src: GUESS (low) */) {
    InFuncCleanup in_guard{(char*)onResult};
    uint64_t result = ~0ULL;

    SharedPtrPair sp;
    BSPlatform_MakeSteamAuthInfo(credentials, &sp.ptr);

    if (sp.ptr) {
        {
            HttpCallback cb1;
            cb1.fn_data = nullptr;
            cb1.fn_dtor = nullptr;
            cb1.f_78 = ~0ULL;
            cb1.f_88 = 0;
            cb1.f_90 = ~0ULL;
            cb1.f_a0 = 0;
            cb1.f_a8 = 0;
            cb1.f_2b0 = 0;
            cb1.f_2b8 = 0;
            cb1.f_4b8 = 0;
            cb1.f_4c0 = 0;
            cb1.vtbl = &vtbl_141ad4928;

            FutureResult fut1;
            sub_141323400(&fut1, g_BSPlatform_BNetUser, &cb1);
        }

        FutureResult fut2;
        {
            AuthCallback cb2;
            cb2.callable[1] = credentials;
            cb2.callable[0] = &vtbl_141ad8860;
            cb2.fn1_data = &cb2.callable[0];
            cb2.fn1_dtor = &DestroyObject_b1180;
            cb2.f_78 = ~0ULL;
            cb2.fn2_data = nullptr;
            cb2.fn2_dtor = nullptr;
            cb2.f_90 = 0;
            bnet_DocumentStatus_ctor_abc90(cb2.sub_obj);
            cb2.f_19e8 = 0;
            cb2.f_19f0 = 0;
            cb2.vtbl = &vtbl_141ad7d80;

            bnet_Account_StartExternalAuthenticate(&fut2, g_BSPlatform_BNetUser, sp.ptr, &cb2);
        }

        result = fut2.handle;
        if (result != ~0ULL) {
            AuthContinuation* cont = new AuthContinuation(&fut2, onResult);
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)cont);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Account::ExternalAuthenticate", 0, 0);
        }
    }

    return result;
}
