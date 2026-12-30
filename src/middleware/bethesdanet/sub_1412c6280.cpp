// name: BSPlatform::Mods_SubmitMarketplaceContent  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::SubmitMarketplaceContent" to the log for the service call it makes)
// Reconstructs sub_1412c6280: submits marketplace content via bnet::Mods::SubmitMarketplaceContent and registers BSAsyncRequest.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412c6280_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c6280_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c6280_a1) == 0x10, "Struct_1412c6280_a1 layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" void** BSAsyncRequestBase_ctor(void** self, void** a2);  // 1412b1fc0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0
extern "C" void* sub_1412b71c0();
extern "C" void DestroyObject_cbba0(void*** a);  // 1412cbba0
extern "C" char* bnet_Mods_StartReviewContentRequest(char* self, unsigned long long key, const char** contentId, void* factory);  // 1412e7410

extern "C" char vtbl_141ad47d8[];
extern "C" char vtbl_141ad4928[];
extern "C" char vtbl_141ae0520[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {
struct BNetCallResult {
    uint64_t f0;
    uint64_t handle;
    void* vec[3];
    char func_storage[0x38];
    char* func_ptr;
};

struct CallbackObj {
    void* vftable;
    void* callable_ptr;
    void (*deleter)(void***);
    void* callable_vftable;
    void* capture;
    uint64_t pad0[10];
    uint64_t f_60;
    uint64_t pad1;
    uint64_t f_70;
    uint64_t f_78;
    uint64_t pad2;
    uint64_t f_88;
    char f_90;
    char pad3[0x207];
    uint64_t f_298;
    char f_2a0;
    char pad4[0x1ff];
    uint64_t f_4a0;
    char f_4a8;
    char pad5[0x3f];
};

struct ScopeGuard {
    char* p;
    ~ScopeGuard() {
        BSPlatform_ContentId_dtor(p);
    }
};
}

extern "C" unsigned int sub_1412c6280(Struct_1412c6280_a1* a1, char* content /* src: GUESS (low) */) {
    ScopeGuard guard{content};
    int state = 0;
    unsigned int res = 5;

    if (BSPlatform_BSBethesdaPlatform_IsAvailable(a1->platform)) {
        res = 1;
        const char* str = BSPlatform_ContentId_GetText(content);

        CallbackObj cb;
        cb.capture = &res;
        cb.callable_vftable = vtbl_141ae0520;
        state = 6;
        cb.callable_ptr = &cb.callable_vftable;
        cb.deleter = &DestroyObject_cbba0;
        cb.f_60 = 0xFFFFFFFFFFFFFFFFULL;
        cb.f_70 = 0;
        cb.f_78 = 0xFFFFFFFFFFFFFFFFULL;
        cb.f_88 = 0;
        cb.f_90 = 0;
        cb.f_298 = 0;
        cb.f_2a0 = 0;
        cb.f_4a0 = 0;
        cb.f_4a8 = 0;
        cb.vftable = vtbl_141ad4928;

        const char* str_arg = str;
        uint64_t* ctx = (uint64_t*)sub_1412b71c0();

        BNetCallResult call_res;
        bnet_Mods_StartReviewContentRequest((char*)&call_res, *ctx, &str_arg, &cb);

        if (cb.deleter) {
            cb.deleter((void***)cb.callable_ptr);
        }
        cb.callable_ptr = nullptr;

        uint64_t handle = call_res.handle;
        if (handle != 0xFFFFFFFFFFFFFFFFULL) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            void** req = (void**)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
            char* fn_ptr = nullptr;
            if (req) {
                call_res.func_ptr = nullptr;
                state = 7;
                BSAsyncRequestBase_ctor(req, (void**)&call_res);
                *req = vtbl_141ad47d8;
                req[16] = nullptr;
            } else {
                req = nullptr;
                fn_ptr = call_res.func_ptr;
            }
            BSPlatform_BSAsyncRequestMap_Add(handle, (unsigned long long)req);
            if ((state & 1) != 0 && fn_ptr != nullptr) {
                bool not_inline = (fn_ptr != call_res.func_storage);
                (*(void (**)(char*, bool))(*(uint64_t*)fn_ptr + 0x20))(fn_ptr, not_inline);
            }
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)handle, "bnet::Mods::SubmitMarketplaceContent", 0, 0);
            BSPlatform_BSAsyncRequestMap_Wait(handle);
        }
        std_shared_ptr_dtor_84e80(call_res.vec);
    }

    return res;
}
