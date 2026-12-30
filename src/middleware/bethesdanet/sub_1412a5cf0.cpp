// name: BSPlatform::Entitlements_List  // src: GUESS (confidence: medium) (writes the text "bnet::Entitlements::List" to the log for the service call it makes)
// sub_1412a5cf0: BSPlatform::BNet::ListEntitlements - issues bnet::Entitlements::List and registers BSAsyncRequest
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412a5cf0_p0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a5cf0_p0 {
    unsigned char _pad_0[0xA];
    unsigned char isInitialized[0x6];  // 0A  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412a5cf0_p0) == 0x10, "Struct_1412a5cf0_p0 layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" unsigned char bnet_Account_IsLoggedIn(void* a);  // 1412904a0
extern "C" void DestroyObject_b1120(void*** a);  // 1412b1120
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" void** BSAsyncRequestBase_ctor(void** self);  // 1412b1fc0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void* sub_141325c60(void* out_req, void* mgr, long long user_id, void* callback);

extern "C" char vtbl_141ad8290[];
extern "C" char vtbl_141ad8310[];
extern "C" char vtbl_141ad8b80[];
extern "C" void* DAT_1433516e0;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct StdFunc {
    char storage[0x38];
    void* impl;

    __forceinline ~StdFunc() {
        void* p = impl;
        if (p) {
            bool not_local = (p != (void*)this);
            (*(void (**)(void*, bool))(*(void***)p + 4))(p, not_local);
            impl = nullptr;
        }
    }
};

struct ReqResult {
    void* vft;
    unsigned long long handle;
    void* sub[3];

    __forceinline ~ReqResult() {
        std_shared_ptr_dtor_84e80(sub);
    }
};

struct CallbackFrame {
    void* vft;
    void* fn_ptr;
    void (*fn_dtor)(void***);
    void* callable_vft;
    char pad0[0x58];
    unsigned long long f_c8;
    __m128i f_d0;
    unsigned long long f_e0;
    unsigned long long f_e8;
    unsigned long long f_f0;
    unsigned long long f_f8;
    char f_100;
    char pad1[0x207];
    unsigned long long f_308;
    char f_310;
    char pad2[0x1ff];
    unsigned long long f_510;
    char f_518;
};

struct AsyncReq {
    void* vft;
    char base_data[0x40];
    StdFunc func;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_1412a5cf0(void* owner /* src: GUESS (medium) */, StdFunc* fnArg /* src: GUESS (medium) */) {
    StdFunc& fn_arg = *fnArg;
    unsigned long long result = ~0ull;

    Struct_1412a5cf0_p0* accountInfo = (Struct_1412a5cf0_p0*)*(void**)owner;
    if (accountInfo && *(unsigned char*)&accountInfo->isInitialized != 0 && bnet_Account_IsLoggedIn(g_BSPlatform_BNetUser)) {
        CallbackFrame cb;
        cb.callable_vft = vtbl_141ad8b80;
        cb.fn_ptr = &cb.callable_vft;
        cb.fn_dtor = &DestroyObject_b1120;
        cb.f_c8 = ~0ull;
        cb.f_d0 = _mm_setzero_si128();
        cb.f_e0 = 0;
        cb.f_e8 = ~0ull;
        cb.f_f8 = 0;
        cb.f_100 = 0;
        cb.f_308 = 0;
        cb.f_310 = 0;
        cb.f_510 = 0;
        cb.f_518 = 0;
        cb.vft = vtbl_141ad8310;

        ReqResult req;
        sub_141325c60(&req, g_BSPlatform_BNetUser, *((int*)owner + 2), &cb);

        void (*inner_dtor)(void*) = (void (*)(void*))((unsigned long long*)&cb.f_d0)[1];
        if (inner_dtor) {
            inner_dtor((void*)((unsigned long long*)&cb.f_d0)[0]);
        }
        ((unsigned long long*)&cb.f_d0)[0] = 0;

        if (cb.fn_dtor) {
            cb.fn_dtor((void***)cb.fn_ptr);
        }
        cb.fn_ptr = nullptr;

        result = req.handle;
        if (result != ~0ull) {
            AsyncReq* areq = (AsyncReq*)AsyncReq::operator new(sizeof(AsyncReq));
            if (areq) {
                ((void* (*)(void*, void*))BSAsyncRequestBase_ctor)(areq, &req);
                areq->vft = vtbl_141ad8290;
                StdFunc* dst = &areq->func;
                dst->impl = nullptr;
                void* src_impl = fn_arg.impl;
                if (src_impl) {
                    if (src_impl == (void*)&fn_arg) {
                        dst->impl = (*(void* (**)(void*, void*))(*(void***)src_impl + 1))(src_impl, dst);
                        void* cur = fn_arg.impl;
                        if (cur) {
                            bool not_local = (cur != (void*)&fn_arg);
                            (*(void (**)(void*, bool))(*(void***)cur + 4))(cur, not_local);
                            fn_arg.impl = nullptr;
                        }
                    } else {
                        dst->impl = src_impl;
                        fn_arg.impl = nullptr;
                    }
                }
            } else {
                areq = nullptr;
            }
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)areq);
            ((void (*)(void*, const char*))BSPlatform_BSAsyncRequestMap_SetRequestName)((void*)result, "bnet::Entitlements::List");
        }
    }

    fn_arg.~StdFunc();
    return result;
}
