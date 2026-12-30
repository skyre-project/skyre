// name: BSPlatform::Account_RetrieveExternalAccount_1412a4eb0  // src: GUESS (confidence: medium) (writes the text "bnet::Account::RetrieveExternalAccount" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412a4eb0: bnet::Account linking async request wrapper
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);  // 141299a70
extern "C" void** BSPlatform_MakeSteamAuthInfo(char* a1, void** authOut);  // 1412a6b80
extern "C" void DestroyObject_b11e0(void*** a);  // 1412b11e0
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void* sub_141323210(void* rcx, void* rdx, void* r8, void* r9);

extern "C" char vtbl_141ad8068[];
extern "C" char vtbl_141ad89f0[];
extern "C" void* DAT_1433516e0;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct StdFuncArgGuard {
    uint64_t a2;
    __forceinline ~StdFuncArgGuard() {
        uint64_t v9 = *(uint64_t*)(a2 + 0x38);
        if (v9) {
            bool dl = (v9 != a2);
            (*(void(__fastcall**)(uint64_t, bool))(*(uint64_t*)v9 + 0x20))(v9, dl);
            *(uint64_t*)(a2 + 0x38) = 0;
        }
    }
};

struct SharedPtrPair {
    void* ptr;
    volatile long* ref;
    __forceinline SharedPtrPair(char* a1) {
        BSPlatform_MakeSteamAuthInfo(a1, &ptr);
    }
    __forceinline ~SharedPtrPair() {
        volatile long* v8 = ref;
        if (v8) {
            if (_InterlockedExchangeAdd(v8 + 2, -1) == 1) {
                (**(void(__fastcall***)(volatile long*))v8)(v8);
                if (_InterlockedExchangeAdd(v8 + 3, -1) == 1) {
                    (*(void(__fastcall**)(volatile long*))(*(uint64_t*)v8 + 8))(v8);
                }
            }
        }
    }
};

struct ReqResult {
    uint64_t pad0;
    uint64_t handle;
    void* cleanup[3];
    __forceinline ~ReqResult() {
        std_shared_ptr_dtor_84e80(cleanup);
    }
};

struct CallbackFrame {
    void* vtbl;
    void* fn_arg;
    void(__fastcall* fn_ptr)(void*);
    void* callable_vtbl;
    char* a1;
    uint64_t pad_88[11];
    uint64_t field_d8;
    void* inner_arg;
    void(__fastcall* inner_fn)(void*);
    uint64_t field_f0;
    uint64_t field_f8;
    uint64_t field_100;
    uint64_t field_108;
    char field_110;
    char pad_111[0x207];
    uint64_t field_318;
    char field_320;
    char pad_321[0x1ff];
    uint64_t field_520;
    char field_528;
    char pad_529[7];
};

}  // namespace

extern "C" uint64_t sub_1412a4eb0(char* owner /* src: GUESS (medium) */, uint64_t src /* src: GUESS (medium) */) {
    StdFuncArgGuard arg_guard{src};
    uint64_t handle = 0xFFFFFFFFFFFFFFFFULL;
    SharedPtrPair sp(owner);
    if (sp.ptr) {
        CallbackFrame cb;
        cb.a1 = owner;
        cb.callable_vtbl = vtbl_141ad89f0;
        cb.fn_arg = &cb.callable_vtbl;
        cb.fn_ptr = (void(__fastcall*)(void*))DestroyObject_b11e0;
        cb.field_d8 = 0xFFFFFFFFFFFFFFFFULL;
        cb.inner_arg = nullptr;
        cb.inner_fn = nullptr;
        cb.field_f0 = 0;
        cb.field_f8 = 0xFFFFFFFFFFFFFFFFULL;
        cb.field_108 = 0;
        cb.field_110 = 0;
        cb.field_318 = 0;
        cb.field_320 = 0;
        cb.field_520 = 0;
        cb.field_528 = 0;
        cb.vtbl = vtbl_141ad8068;

        ReqResult req;
        sub_141323210(&req, g_BSPlatform_BNetUser, sp.ptr, &cb);

        if (cb.inner_fn) {
            cb.inner_fn(cb.inner_arg);
        }
        cb.inner_arg = nullptr;
        if (cb.fn_ptr) {
            cb.fn_ptr(cb.fn_arg);
        }
        cb.fn_arg = nullptr;

        handle = req.handle;
        if (handle != 0xFFFFFFFFFFFFFFFFULL) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            void** memory = (void**)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
            void** asyncRequest;
            if (memory) {
                asyncRequest = BSPlatform_BSAsyncRequest_ctor_99a70(memory, &req, (void**)src);
            } else {
                asyncRequest = nullptr;
            }
            BSPlatform_BSAsyncRequestMap_Add(handle, (unsigned long long)asyncRequest);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)handle, "bnet::Account::RetrieveExternalAccount", 0, 0);
        }
    }
    return handle;
}
