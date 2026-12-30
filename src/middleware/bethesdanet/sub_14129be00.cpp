// name: BSPlatform::Mods_GetCuratedList_14129be00  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::GetCuratedList" to the log for the service call it makes)
// Reconstructs sub_14129be00: bnet::Mods::GetCuratedList async request dispatch
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void* bnet_Buffer_Close_6dff0(void** self);  // 14126dff0
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void DestroyObject_9f260(void*** a);  // 14129f260
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" void** BSAsyncRequestBase_ctor(void** self);  // 1412b1fc0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void* bnet_Mods_StartGetCuratedListRequest(void* out, void* req, void* cb);  // 1412e2510

extern "C" void* vtbl_141ad16e8[];
extern "C" void* vtbl_141ad5758[];
extern "C" void* vtbl_141ad5888[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct StdFunc {
    uint64_t storage[7];
    void** impl;

    __forceinline void Reset() {
        void** c = impl;
        if (c) {
            bool not_local = ((void*)c != (void*)this);
            (*(void (**)(void**, bool))((char*)*c + 0x20))(c, not_local);
            impl = nullptr;
        }
    }
};

struct FuncGuard {
    StdFunc* f;
    __forceinline FuncGuard(StdFunc* p) : f(p) {}
    __forceinline ~FuncGuard() { f->Reset(); }
};

struct Request {
    uint64_t vtable_or_arg;
    void* f08;
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;
};

struct RequestGuard {
    Request* r;
    __forceinline RequestGuard(Request* p) : r(p) {}
    __forceinline ~RequestGuard() { bnet_Buffer_Close_6dff0(&r->f08); }
};

struct ResultObj {
    uint64_t f00;
    uint64_t id;
    void* inner[3];
};

struct ResultGuard {
    ResultObj* res;
    __forceinline ResultGuard(ResultObj* p) : res(p) {}
    __forceinline ~ResultGuard() { std_shared_ptr_dtor_84e80(res->inner); }
};

struct CallbackFrame {
    void* vtable;
    void*** callable_ptr;
    void (*deleter)(void***);
    void* callable_vtbl;
    uint64_t pad0[11];
    uint64_t f60;
    void* fn_arg;
    void (*fn_ptr)(void*);
    uint64_t f78;
    uint64_t f80;
    uint64_t f88;
    uint64_t f90;
    char s1[0x208];
    uint64_t f2a0;
    char s2[0x200];
    uint64_t f4a8;
    char s3[8];
};

}  // namespace

extern "C" uint64_t sub_14129be00(void* a1, uint64_t request /* src: GUESS (low) */, StdFunc* callback /* src: GUESS (low) */) {
    (void)a1;
    FuncGuard fg(callback);
    uint64_t id = 0xFFFFFFFFFFFFFFFFULL;

    if (request) {
        Request req;
        req.f08 = nullptr;
        req.f10 = 0;
        req.f18 = 0;
        req.f20 = 0;
        req.vtable_or_arg = request;
        RequestGuard rg(&req);

        CallbackFrame cb;
        cb.callable_vtbl = vtbl_141ad5888;
        cb.callable_ptr = (void***)(&cb.callable_vtbl);
        cb.deleter = &DestroyObject_9f260;
        cb.f60 = 0xFFFFFFFFFFFFFFFFULL;
        cb.fn_arg = nullptr;
        cb.fn_ptr = nullptr;
        cb.f78 = 0;
        cb.f80 = 0xFFFFFFFFFFFFFFFFULL;
        cb.f88 = 0;
        cb.f90 = 0;
        cb.s1[0] = 0;
        cb.f2a0 = 0;
        cb.s2[0] = 0;
        cb.f4a8 = 0;
        cb.s3[0] = 0;
        cb.vtable = vtbl_141ad5758;

        ResultObj res;
        bnet_Mods_StartGetCuratedListRequest(&res, &req, &cb);
        ResultGuard res_g(&res);

        if (cb.fn_ptr) {
            cb.fn_ptr(cb.fn_arg);
        }
        cb.fn_arg = nullptr;

        if (cb.deleter) {
            cb.deleter(cb.callable_ptr);
        }
        cb.callable_ptr = nullptr;

        id = res.id;
        if (id != 0xFFFFFFFFFFFFFFFFULL) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            void** mem = (void**)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
            if (mem) {
                ((void* (*)(void**, ResultObj*)) & BSAsyncRequestBase_ctor)(mem, &res);
                *mem = vtbl_141ad16e8;
                StdFunc* dst = (StdFunc*)(mem + 9);
                dst->impl = nullptr;
                void** c = callback->impl;
                if (c) {
                    if ((void*)c != (void*)callback) {
                        dst->impl = c;
                        callback->impl = nullptr;
                    } else {
                        dst->impl = (void**)((*(void*** (**)(void**, StdFunc*))((char*)*c + 0x8))(c, dst));
                        void** c2 = callback->impl;
                        if (c2) {
                            bool not_local = ((void*)c2 != (void*)callback);
                            (*(void (**)(void**, bool))((char*)*c2 + 0x20))(c2, not_local);
                            callback->impl = nullptr;
                        }
                    }
                }
            } else {
                mem = nullptr;
            }
            BSPlatform_BSAsyncRequestMap_Add(id, (unsigned long long)mem);
            ((void (*)(void*, const char*))&BSPlatform_BSAsyncRequestMap_SetRequestName)((void*)id, "bnet::Mods::GetCuratedList");
        }
    }

    return id;
}
