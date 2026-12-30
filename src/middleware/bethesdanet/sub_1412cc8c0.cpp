// name: BSPlatform::Mods_ListCategories  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::ListCategories" to the log for the service call it makes)
// Reconstructs sub_1412cc8c0: invokes bnet::Mods::ListCategories and attaches a BSAsyncRequest callback.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412cc8c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cc8c0_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long requestId;           // 18  src: GUESS (medium)
    unsigned int status;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1412cc8c0_a1) == 0x28, "Struct_1412cc8c0_a1 layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" void** BSAsyncRequestBase_ctor(void** self, void** a2);  // 1412b1fc0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" unsigned long long sub_1412b4b20();
extern "C" void DestroyObject_ceb90(void*** a);  // 1412ceb90
extern "C" long long bnet_Mods_StartListCategories(long long self, long long a2, long long* callback);  // 1412e37a0

extern "C" char vtbl_141ad47d8[];
extern "C" char vtbl_141ae0d08[];
extern "C" char vtbl_141ae0db8[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {
struct Arg2Struct {
    uint64_t f0;
    uint64_t f8;
    char f10;
};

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
    void* uptr_ptr;
    void (*uptr_del)(void*);
    uint64_t f_78;
    uint64_t f_80;
    uint64_t pad1;
    uint64_t f_90;
    char f_98;
    char pad2[0x207];
    uint64_t f_2a0;
    char f_2a8;
    char pad3[0x1ff];
    uint64_t f_4a8;
    char f_4b0;
    char pad4[0x3f];
};

struct ResultVecGuard {
    void** vec;
    ~ResultVecGuard() {
        std_shared_ptr_dtor_84e80(vec);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1412cc8c0(Struct_1412cc8c0_a1* self /* src: GUESS (medium) */) {
    int state = 0;
    Arg2Struct requestArgs;
    requestArgs.f0 = 0;
    requestArgs.f10 = 0;
    requestArgs.f0 = sub_1412b4b20();

    CallbackObj cb;
    cb.capture = self;
    cb.callable_vftable = vtbl_141ae0db8;
    state = 6;
    cb.callable_ptr = &cb.callable_vftable;
    cb.deleter = &DestroyObject_ceb90;
    cb.f_60 = 0xFFFFFFFFFFFFFFFFULL;
    cb.uptr_ptr = nullptr;
    cb.uptr_del = nullptr;
    cb.f_78 = 0;
    cb.f_80 = 0xFFFFFFFFFFFFFFFFULL;
    cb.f_90 = 0;
    cb.f_98 = 0;
    cb.f_2a0 = 0;
    cb.f_2a8 = 0;
    cb.f_4a8 = 0;
    cb.f_4b0 = 0;
    cb.vftable = vtbl_141ae0d08;

    BNetCallResult call_res;
    bnet_Mods_StartListCategories((long long)&call_res, (long long)&requestArgs, (long long*)&cb);

    ResultVecGuard guard{call_res.vec};

    if (cb.uptr_del) {
        cb.uptr_del(cb.uptr_ptr);
    }
    cb.uptr_ptr = nullptr;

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
        self->status = 0x2F;
        BSPlatform_BSAsyncRequestMap_SetRequestName((void*)handle, "bnet::Mods::ListCategories", 0, 0);
    } else {
        self->status = 2;
    }

    self->requestId = handle;
    return handle != 0xFFFFFFFFFFFFFFFFULL;
}
