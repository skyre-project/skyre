// BSPlatform__BSUserContentSearcherAgent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSUserContentSearcherAgent.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BSPlatform__BSUserContentSearcherAgent.cpp.
#include "types/MemoryManager.h"
#include "types/BSPlatform__BSUserContentSearcherAgent.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSPlatform__BSAsyncRequestBase;
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool BSPlatform_BSBethesdaPlatform_IsAvailable(void* self);  // 141252f90
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" char* BSPlatform_ContentId_GetText(void* a);  // 14125b070
extern "C" void std_shared_ptr_dtor_84e80(void* self);  // 141284e80
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" BSPlatform__BSAsyncRequestBase* BSAsyncRequestBase_ctor(BSPlatform__BSAsyncRequestBase* self, void* a2);  // 1412b1fc0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, void* b);  // 1412b2ab0
extern "C" unsigned long long sub_1412b4b20();
extern "C" void sub_1412b71c0();
extern "C" void* sub_1412e1820(void* out, unsigned long long user, const void* parameters, const void* source);
extern "C" void DestroyObject_3b7c0(void*** a);  // 14133b7c0
extern "C" char vtbl_141adfd28[];
extern "C" char vtbl_141adfda8[];
extern "C" char vtbl_141af0230[];
extern "C" MemoryManager DAT_14369a810;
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

struct StrArg {
    char pad[0x20];

    __forceinline ~StrArg() {
        BSPlatform_ContentId_dtor(this);
    }
};

struct GetCollParams {
    char* f0;
    uint64_t f8;
    char f10;
    char pad[7];
};

struct RequestResult {
    uint64_t f0;
    int64_t handle;
    void* v20[3];

    __forceinline ~RequestResult() {
        std_shared_ptr_dtor_84e80(v20);
    }
};

struct CallbackObj {
    void* vtbl;
    void* callablePtr;
    void (*deleter)(void***);
    void* callableVtbl;
    uint64_t pad_88[11];
    uint64_t f_e0;
    __m128i f_e8;
    uint64_t f_f8;
    uint64_t f_100;
    uint64_t f_108;
    uint64_t f_110;
    char f_118;
    char pad_119[0x207];
    uint64_t f_320;
    char f_328;
    char pad_329[0x1ff];
    uint64_t f_528;
    char f_530;
    char pad_531[7];
};

struct AsyncReq {
    void* vtbl;
    char pad_8[0x40];
    StdFunc func;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline AsyncReq(void** req, StdFunc* a3) {
        BSAsyncRequestBase_ctor((BSPlatform__BSAsyncRequestBase*)this, req);
        vtbl = vtbl_141adfd28;
        StdFunc* r14 = &func;
        r14->impl = nullptr;
        void* v9 = a3->impl;
        if (v9) {
            if (v9 != (void*)a3) {
                r14->impl = v9;
                a3->impl = nullptr;
            } else {
                r14->impl = (*(void* (**)(void*, void*))(*(void***)v9 + 1))(v9, r14);
                void* v11 = a3->impl;
                if (v11) {
                    bool notSelf = (v11 != (void*)a3);
                    (*(void (**)(void*, bool))(*(void***)v11 + 4))(v11, notSelf);
                    a3->impl = nullptr;
                }
            }
        }
    }
};

}

// sub_14132e340  name: bnet::Mods::GetCollection  // src: GUESS (confidence: medium) (log string passed to sub_1412b1d50)
// Reconstructs sub_14132e340: bnet::Mods::GetCollection async request wrapper
int64_t BSPlatform__BSUserContentSearcherAgent::GetCollection(void* arg__p, void* callback__p) {
    SKD_FN(14132e340);
    StrArg* arg /* src: GUESS (medium) */ = (StrArg*)arg__p;
    StdFunc* callback /* src: GUESS (medium) */ = (StdFunc*)callback__p;
    int64_t result = -1;  // src: GUESS (medium) (returned request handle, -1 = failed)
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(this->bethesdaPlatform)) {
        GetCollParams params;  // src: GUESS (medium) (collection request arguments)
        _mm_storeu_si128((__m128i*)&params, _mm_setzero_si128());
        params.f10 = 1;
        params.f0 = BSPlatform_ContentId_GetText(arg);
        params.f8 = sub_1412b4b20();

        CallbackObj cb;  // src: GUESS (medium) (completion callback object)
        cb.callableVtbl = vtbl_141af0230;
        cb.callablePtr = &cb.callableVtbl;
        cb.deleter = DestroyObject_3b7c0;
        cb.f_e0 = ~0ULL;
        _mm_storeu_si128(&cb.f_e8, _mm_setzero_si128());
        cb.f_f8 = 0;
        cb.f_100 = ~0ULL;
        cb.f_110 = 0;
        cb.f_118 = 0;
        cb.f_320 = 0;
        cb.f_328 = 0;
        cb.f_528 = 0;
        cb.f_530 = 0;
        cb.vtbl = vtbl_141adfda8;

        typedef uint64_t* (*GetCtxFn)();
        u64* ctx = ((GetCtxFn)sub_1412b71c0)();  // src: GUESS (low) (service context lookup)

        RequestResult req;  // src: GUESS (medium) (request out-param)
        sub_1412e1820(&req, *ctx, &params, &cb);

        uint64_t e8_lo = ((uint64_t*)&cb.f_e8)[0];  // src: GUESS (low) (first half of f_e8)
        void (*e8_hi)(uint64_t) = (void (*)(uint64_t))((uint64_t*)&cb.f_e8)[1];  // src: GUESS (low) (second half of f_e8, callable)
        if (e8_hi)
            e8_hi(e8_lo);
        ((uint64_t*)&cb.f_e8)[0] = 0;

        if (cb.deleter)
            cb.deleter((void***)cb.callablePtr);
        cb.callablePtr = nullptr;

        result = req.handle;
        if (result != -1) {
            AsyncReq* asyncReq = new AsyncReq((void**)&req, callback);  // src: GUESS (medium) (heap-allocated async request)
            BSPlatform_BSAsyncRequestMap_Add(result, asyncReq);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::GetCollection", 0, 0);
        }
    }
    arg->~StrArg();
    callback->~StdFunc();
    return result;
}
