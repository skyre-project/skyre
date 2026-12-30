// name: BSPlatform::BSCreationClubManager::GetWalletBalanceAsync  // src: FO4_PDB (BSPlatform::BSCreationClubManager::GetWalletBalanceAsync, string sim 0.71)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412a6360: bnet::VCCS::Wallet::GetBalance wrapper
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412a6360_aCallback: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a6360_aCallback {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a6360_aCallback) == 0x40, "Struct_1412a6360_aCallback layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" unsigned char bnet_Account_IsLoggedIn(void* a);  // 1412904a0
extern "C" void** BSPlatform_BSAsyncRequest_ctor_ab690(void** a1, void* owner, char* source);  // 1412ab690
extern "C" void DestroyObject_b1190(void*** a);  // 1412b1190
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" unsigned long long GetGlobal_b4b40();  // 1412b4b40
extern "C" void* sub_141310da0(void* out_res, void* ctx, unsigned long long parameter, void* cb);

extern "C" char vtbl_141ad83f0[];
extern "C" char vtbl_141ad8c20[];
extern "C" void* DAT_1433516e0;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {
struct ResultObj {
    uint64_t f0;
    uint64_t handle;
    void* tail[3];
    ~ResultObj() {
        std_shared_ptr_dtor_84e80(tail);
    }
};

struct CallbackObj {
    void* vtbl;
    void* callable_ptr;
    void (*deleter)(void***);
    void* callable_vtbl;
    uint64_t pad1[11];
    uint64_t f_c8;
    void* f_d0;
    void (*f_d8)(void*);
    uint64_t f_e0;
    uint64_t f_e8;
    uint64_t f_f0;
    uint64_t f_f8;
    uint8_t f_100;
    uint8_t pad2[0x207];
    uint64_t f_308;
    uint8_t f_310;
    uint8_t pad3[0x1FF];
    uint64_t f_510;
    uint8_t f_518;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_1412a6360(void** owner /* src: GUESS (medium) */, Struct_1412a6360_aCallback* aCallback /* name src: FO4_PDB */) {
    unsigned long long handle = 0xFFFFFFFFFFFFFFFFULL;
    if (*owner && *((unsigned char*)*owner + 0xA) && bnet_Account_IsLoggedIn(g_BSPlatform_BNetUser)) {
        CallbackObj cb;
        cb.callable_vtbl = vtbl_141ad8c20;
        cb.callable_ptr = &cb.callable_vtbl;
        cb.deleter = DestroyObject_b1190;
        cb.f_c8 = 0xFFFFFFFFFFFFFFFFULL;
        cb.f_d0 = nullptr;
        cb.f_d8 = nullptr;
        cb.f_e0 = 0;
        cb.f_e8 = 0xFFFFFFFFFFFFFFFFULL;
        cb.f_f8 = 0;
        cb.f_100 = 0;
        cb.f_308 = 0;
        cb.f_310 = 0;
        cb.f_510 = 0;
        cb.f_518 = 0;
        cb.vtbl = vtbl_141ad83f0;

        unsigned long long parameter = GetGlobal_b4b40();
        ResultObj res;
        sub_141310da0(&res, g_BSPlatform_BNetUser, parameter, &cb);

        if (cb.f_d8) {
            cb.f_d8(cb.f_d0);
        }
        cb.f_d0 = nullptr;
        if (cb.deleter) {
            cb.deleter((void***)cb.callable_ptr);
        }
        cb.callable_ptr = nullptr;

        handle = res.handle;
        if (handle != 0xFFFFFFFFFFFFFFFFULL) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            void* mem = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
            void** asyncRequest = nullptr;
            if (mem) {
                asyncRequest = BSPlatform_BSAsyncRequest_ctor_ab690((void**)mem, &res, (char*)aCallback);
            }
            BSPlatform_BSAsyncRequestMap_Add(handle, (unsigned long long)asyncRequest);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)handle, "bnet::VCCS::Wallet::GetBalance", 0, 0);
        }
    }
    void* unk38 = aCallback->callable;
    if (unk38) {
        (*(void (**)(void*, bool))(*(uint64_t*)unk38 + 0x20))(unk38, unk38 != (void*)aCallback);
        aCallback->callable = nullptr;
    }
    return handle;
}
