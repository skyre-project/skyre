// BSPlatform__BSUserContentSearcherAgent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSUserContentSearcherAgent.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPlatform__BSUserContentSearcherAgent.cpp.
#include "types/MemoryManager.h"
#include "types/BSPlatform__BSUserContentSearcherAgent.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool BSPlatform_BSBethesdaPlatform_IsAvailable(void* self);  // 141252f90
extern "C" void* bnet_Mods_SearchParams_ctor(void* object);  // 141281300
extern "C" void bnet_SearchParams_dtor(void* self);  // 141282420
extern "C" void* bnet_Optional_value_841e0(void* a1);  // 1412841e0
extern "C" void std_shared_ptr_dtor_84e80(void* self);  // 141284e80
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, void* b);  // 1412b2ab0
extern "C" void sub_1412b71c0();
extern "C" long long bnet_Mods_SearchPlayerContent(void* self, long long key, void* filter, void* factory);  // 1412e6950
extern "C" void* BSPlatform_BSAsyncRequest_ctor_34960(void* self, void* a2, void* src);  // 141334960
extern "C" void DestroyObject_3b7b0(void*** a);  // 14133b7b0
extern "C" long long bnet_Mods_SearchParams_SetDefaults(void* self);  // 14133d920
extern "C" void* vtbl_141ad18c8[];
extern "C" void* vtbl_141aefce0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct IncomingFuncGuard {
    char* p;
    ~IncomingFuncGuard() {
        void* impl = *(void**)(p + 0x38);
        if (impl) {
            void** vt = *(void***)impl;
            ((void(__fastcall*)(void*, bool))vt[4])(impl, impl != (void*)p);
            *(void**)(p + 0x38) = nullptr;
        }
    }
};

struct RequestObj {
    int f0;
    char f4;
    char pad5[3];
    int f8;
    char fc;
    char padD[0x29b];
    uint16_t f2a8;
    char pad2aa[0xae];
    uint16_t f358;
    char pad35a[0x326];

    RequestObj() { bnet_Mods_SearchParams_ctor(this); }
    ~RequestObj() { bnet_SearchParams_dtor(this); }
};

struct ResponseTuple {
    uint64_t f0;
    int64_t handle;
    void* extra[3];
    ~ResponseTuple() { std_shared_ptr_dtor_84e80(extra); }
};

struct CallbackObj {
    void** vptr;
    void* fn_ptr;
    void (*fn_dtor)(void***);
    void* callable_storage[12];
    uint64_t f78;
    void* sub_ptr;
    void (*sub_dtor)(void*);
    uint64_t f90;
    uint64_t f98;
    uint64_t fa0;
    uint64_t fa8;
    char fb0;
    char pad_b1[0x207];
    uint64_t f2b8;
    char f2c0;
    char pad_2c1[0x1ff];
    uint64_t f4c0;
    char f4c8;
    char pad_4c9[7];
};

struct TaskNode {
    char data[0x88];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    TaskNode(void* resp, char* cb) {
        BSPlatform_BSAsyncRequest_ctor_34960(this, resp, cb);
    }
};
}

// sub_14132b5d0  name: bnet::Mods::SearchPlayerContent  // src: GUESS (confidence: medium) (dispatches named request, registers response handler on returned task handle)
// Dispatches bnet::Mods::SearchPlayerContent and registers the response handler on the returned task handle.
long long BSPlatform__BSUserContentSearcherAgent::SearchPlayerContent_14132b5d0(char* context /* src: GUESS (medium) */) {
    SKD_FN(14132b5d0);
    IncomingFuncGuard in_guard{context};  // src: GUESS (medium) (guard clears slot +0x38 of context on exit)
    long long result = -1;  // src: GUESS (medium) (task handle, -1 means failure)

    if (BSPlatform_BSBethesdaPlatform_IsAvailable(this->bethesdaPlatform)) {
        RequestObj req;  // src: GUESS (medium) (request payload for the search)
        bnet_Mods_SearchParams_SetDefaults(&req);

        if (*((uint8_t*)&req.f358 + 1)) {
            *(uint8_t*)bnet_Optional_value_841e0(&req.f358) = 1;
        } else {
            req.f358 = 0x101;
        }

        req.f0 = 1;
        if (!req.f4) {
            req.f4 = 1;
        }
        req.f8 = 1;
        if (!req.fc) {
            req.fc = 1;
        }

        if (*((uint8_t*)&req.f2a8 + 1)) {
            *(uint8_t*)bnet_Optional_value_841e0(&req.f2a8) = 1;
        } else {
            req.f2a8 = 0x101;
        }

        CallbackObj cb;  // src: GUESS (medium) (response callback object)
        cb.callable_storage[0] = vtbl_141aefce0;
        cb.fn_ptr = cb.callable_storage;
        cb.fn_dtor = DestroyObject_3b7b0;
        cb.f78 = ~0ULL;
        cb.sub_ptr = nullptr;
        cb.sub_dtor = nullptr;
        cb.f90 = 0;
        cb.f98 = ~0ULL;
        cb.fa8 = 0;
        cb.fb0 = 0;
        cb.f2b8 = 0;
        cb.f2c0 = 0;
        cb.f4c0 = 0;
        cb.f4c8 = 0;
        cb.vptr = vtbl_141ad18c8;

        s64* ctx = ((long long* (*)())sub_1412b71c0)();  // src: GUESS (low) (service context singleton)
        ResponseTuple resp;  // src: GUESS (medium) (response tuple, handle at +8)
        bnet_Mods_SearchPlayerContent(&resp, *ctx, &req, &cb.vptr);

        if (cb.sub_dtor) {
            cb.sub_dtor(cb.sub_ptr);
        }
        cb.sub_ptr = nullptr;

        if (cb.fn_dtor) {
            cb.fn_dtor((void***)cb.fn_ptr);
        }
        cb.fn_ptr = nullptr;

        result = resp.handle;
        if (result != -1) {
            TaskNode* node = new TaskNode(&resp, context);  // src: GUESS (medium) (task node owning the response handler)
            BSPlatform_BSAsyncRequestMap_Add(result, node);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::SearchPlayerContent", 0, 0);
        }
    }

    return result;
}
