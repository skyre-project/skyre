// name: BSPlatform::Mods_SearchPlayerContent_14132cdc0  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::SearchPlayerContent" to the log for the service call it makes)
// Dispatches a preset bnet::Mods::SearchPlayerContent query via sub_1412e5dd0 and attaches the response handler.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14132cdc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132cdc0_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132cdc0_a1) == 0x10, "Struct_14132cdc0_a1 layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void bnet_Mods_SearchParams_ctor(void* object);  // 141281300
extern "C" void bnet_SearchParams_dtor(void* self);  // 141282420
extern "C" void* bnet_Optional_value_841e0(char* a1);  // 1412841e0
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void* bnet_Mods_StartContentSearchRequest(void* a1, void* filter, void* factory);  // 1412e5dd0
extern "C" void** BSPlatform_BSAsyncRequest_ctor_34960(void** self, void* a2, char* src);  // 141334960
extern "C" void DestroyObject_3b850(void*** a);  // 14133b850
extern "C" long long bnet_Mods_SearchParams_SetDefaults(char* self);  // 14133d920

extern "C" void* vtbl_141ad18c8[];
extern "C" void* vtbl_141aefd80[];
extern "C" char DAT_14369a810[];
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
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    TaskNode(void* resp, char* cb) {
        BSPlatform_BSAsyncRequest_ctor_34960((void**)this, resp, cb);
    }
};
}  // namespace

extern "C" long long sub_14132cdc0(Struct_14132cdc0_a1* self /* src: GUESS (medium) */, char* onResult /* src: GUESS (low) */) {
    IncomingFuncGuard in_guard{onResult};
    long long result = -1;

    if (BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform)) {
        RequestObj req;
        bnet_Mods_SearchParams_SetDefaults((char*)&req);

        if (*((uint8_t*)&req.f358 + 1)) {
            *(uint8_t*)bnet_Optional_value_841e0((char*)&req.f358) = 1;
        } else {
            req.f358 = 0x101;
        }

        req.f0 = 12;
        if (!req.f4) {
            req.f4 = 1;
        }
        req.f8 = 2;
        if (!req.fc) {
            req.fc = 1;
        }

        if (*((uint8_t*)&req.f2a8 + 1)) {
            *(uint8_t*)bnet_Optional_value_841e0((char*)&req.f2a8) = 1;
        } else {
            req.f2a8 = 0x101;
        }

        CallbackObj cb;
        cb.callable_storage[1] = self;
        cb.callable_storage[0] = vtbl_141aefd80;
        cb.fn_ptr = cb.callable_storage;
        cb.fn_dtor = DestroyObject_3b850;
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

        ResponseTuple resp;
        bnet_Mods_StartContentSearchRequest(&resp, &req, &cb.vptr);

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
            TaskNode* node = new TaskNode(&resp, onResult);
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)node);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::SearchPlayerContent", 0, 0);
        }
    }

    return result;
}
