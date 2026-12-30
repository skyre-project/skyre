// name: BSPlatform::Account_IsAccountLinkable  // src: GUESS (confidence: medium) (writes the text "bnet::Account::IsAccountLinkable" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412a4c90: bnet::Account::IsAccountLinkable async request wrapper
#include "types/MemoryManager.h"
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" unsigned char bnet_Account_IsLoggedIn(void* a);  // 1412904a0
extern "C" void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);  // 141299a70
extern "C" void DestroyObject_b1130(void*** a);  // 1412b1130
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" unsigned int sub_1412b4e70();
extern "C" void* bnet_Account_IsAccountLinkable(void* rcx, void* rdx, unsigned int r8, void* r9);  // 141323030

extern "C" char vtbl_141ad7fb0[];
extern "C" char vtbl_141ad89a0[];
extern "C" void* DAT_1433516e0;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct StdFuncArgGuard {
    uint64_t a2;
    __forceinline ~StdFuncArgGuard() {
        uint64_t v8 = *(uint64_t*)(a2 + 0x38);
        if (v8) {
            bool dl = (v8 != a2);
            (*(void(__fastcall**)(uint64_t, bool))(*(uint64_t*)v8 + 0x20))(v8, dl);
            *(uint64_t*)(a2 + 0x38) = 0;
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
    uint64_t pad_70[11];
    uint64_t field_c8;
    uint64_t field_d0;
    uint64_t field_d8;
    uint64_t field_e0;
    uint64_t field_e8;
    uint64_t field_f0;
    char field_f8;
    char pad_f9[0x207];
    uint64_t field_300;
    char field_308;
    char pad_309[0x1ff];
    uint64_t field_508;
    char field_510;
    char pad_511[7];
};

}  // namespace

extern "C" uint64_t sub_1412a4c90(uint64_t* owner /* src: GUESS (medium) */, uint64_t src /* src: GUESS (medium) */) {
    StdFuncArgGuard arg_guard{src};
    uint64_t handle = 0xFFFFFFFFFFFFFFFFULL;
    if (*owner && *(uint8_t*)(*owner + 0xA) && bnet_Account_IsLoggedIn(g_BSPlatform_BNetUser)) {
        CallbackFrame cb;
        cb.callable_vtbl = vtbl_141ad89a0;
        cb.fn_arg = &cb.callable_vtbl;
        cb.fn_ptr = (void(__fastcall*)(void*))DestroyObject_b1130;
        cb.field_c8 = 0xFFFFFFFFFFFFFFFFULL;
        cb.field_d8 = 0;
        cb.field_e0 = 0xFFFFFFFFFFFFFFFFULL;
        cb.field_f0 = 0;
        cb.field_f8 = 0;
        cb.field_300 = 0;
        cb.field_308 = 0;
        cb.field_508 = 0;
        cb.field_510 = 0;
        cb.vtbl = vtbl_141ad7fb0;

        unsigned int externalAccountKind = sub_1412b4e70();
        ReqResult req;
        bnet_Account_IsAccountLinkable(&req, g_BSPlatform_BNetUser, externalAccountKind, &cb);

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
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)handle, "bnet::Account::IsAccountLinkable", 0, 0);
        }
    }
    return handle;
}
