// name: BSPlatform::Mods_GetCuratedList_14129c170  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::GetCuratedList" to the log for the service call it makes)
// sub_14129c170: initiates bnet::Mods::GetCuratedList async request and attaches a std::function callback
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void* bnet_Buffer_Close_6dff0(void** a1);  // 14126dff0
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void DestroyObject_9f270(void*** a);  // 14129f270
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" void** BSAsyncRequestBase_ctor(void** self, void* req);  // 1412b1fc0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void** sub_1412b71c0();
extern "C" void* sub_1412e2ad0(void* out_ret, void* client, void* req, void* cb);

extern "C" char vtbl_141ad1848[];
extern "C" char vtbl_141ad5758[];
extern "C" char vtbl_141ad5838[];
extern "C" char DAT_14369a810[];
extern "C" volatile int DAT_14369ac98;

namespace {

struct StdFunc {
    char pad[0x38];
    void* impl;

    ~StdFunc() {
        void* p = impl;
        if (p) {
            bool not_local = (p != (void*)this);
            (*(void (**)(void*, bool))(*(uintptr_t*)p + 0x20))(p, not_local);
            impl = nullptr;
        }
    }
};

struct ReqParams {
    uint64_t a2;
    void* v20;
    uint64_t v21_lo;
    uint64_t v21_hi;
    uint64_t v22;

    ~ReqParams() {
        bnet_Buffer_Close_6dff0(&v20);
    }
};

struct RetObj {
    uint64_t v16;
    uint64_t v17;
    void* v18[3];

    ~RetObj() {
        std_shared_ptr_dtor_84e80(v18);
    }
};

struct CallbackObj {
    void* vftable;
    void*** v24;
    void (*v25)(void***);
    void* v26_0;
    uint64_t v26_1;
    uint64_t v26_rest[10];
    uint64_t v26_12;
    void* v27_lo;
    void (*v27_hi)(void*);
    uint64_t v28;
    uint64_t v29;
    uint64_t pad_60;
    uint64_t v30;
    char v31;
    char pad_71[0x207];
    uint64_t v32;
    char v33;
    char pad_281[0x1ff];
    uint64_t v34;
    char v35;
    char pad_489[7];

    ~CallbackObj() {
        if (v27_hi) {
            v27_hi(v27_lo);
        }
        v27_lo = nullptr;
        if (v25) {
            v25(v24);
        }
        v24 = nullptr;
    }
};

}  // namespace

extern "C" uint64_t sub_14129c170(char** a1, uint64_t a2, StdFunc* a3) {
StdFuncGuard:
    uint64_t v5 = 0xFFFFFFFFFFFFFFFFULL;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(*a1)) {
        ReqParams req;
        req.v20 = nullptr;
        req.v21_lo = 0;
        req.v21_hi = 0;
        req.v22 = 0;
        req.a2 = a2;

        RetObj ret;
        {
            CallbackObj cb;
            cb.v26_1 = a2;
            cb.v26_0 = vtbl_141ad5838;
            cb.v24 = (void***)&cb.v26_0;
            cb.v25 = DestroyObject_9f270;
            cb.v26_12 = 0xFFFFFFFFFFFFFFFFULL;
            cb.v27_lo = nullptr;
            cb.v27_hi = nullptr;
            cb.v28 = 0;
            cb.v29 = 0xFFFFFFFFFFFFFFFFULL;
            cb.v30 = 0;
            cb.v31 = 0;
            cb.v32 = 0;
            cb.v33 = 0;
            cb.v34 = 0;
            cb.v35 = 0;
            cb.vftable = vtbl_141ad5758;

            void** client = sub_1412b71c0();
            sub_1412e2ad0(&ret, *client, &req, &cb);
        }

        v5 = ret.v17;
        if (v5 != 0xFFFFFFFFFFFFFFFFULL) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            void** v10 = (void**)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
            if (v10) {
                BSAsyncRequestBase_ctor(v10, &ret);
                *v10 = vtbl_141ad1848;
                void** fn_dst = v10 + 9;
                fn_dst[7] = nullptr;
                void* impl = a3->impl;
                if (impl) {
                    if (impl != (void*)a3) {
                        fn_dst[7] = impl;
                        a3->impl = nullptr;
                    } else {
                        fn_dst[7] = (*(void* (**)(void*, void**))(*(uintptr_t*)impl + 0x8))(impl, fn_dst);
                        void* impl2 = a3->impl;
                        if (impl2) {
                            bool not_local = (impl2 != (void*)a3);
                            (*(void (**)(void*, bool))(*(uintptr_t*)impl2 + 0x20))(impl2, not_local);
                            a3->impl = nullptr;
                        }
                    }
                }
            } else {
                v10 = nullptr;
            }
            BSPlatform_BSAsyncRequestMap_Add(v5, (unsigned long long)v10);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)v5, "bnet::Mods::GetCuratedList", 0, 0);
        }
    }

    void* impl = a3->impl;
    if (impl) {
        bool not_local = (impl != (void*)a3);
        (*(void (**)(void*, bool))(*(uintptr_t*)impl + 0x20))(impl, not_local);
        a3->impl = nullptr;
    }
    return v5;
}
