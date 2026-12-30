// name: bnet::Mods::ListAuthoredContent  // src: GUESS (confidence: medium) (builds a callback capturing self, dispatches via sub_1412e6950, logs the same debug name string)
// sub_14133c8a0: bnet::Mods::ListAuthoredContent callback setup and dispatch
#include <intrin.h>
#include <stdint.h>

// Opaque_14133c8a0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14133c8a0_p;

// Opaque_14133c8a0_ret: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14133c8a0_ret;

namespace {
// Struct_14133c8a0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133c8a0_ctx {
    void* client;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14133c8a0_ctx) == 0x8, "Struct_14133c8a0_ctx layout");
}

extern "C" void std_shared_ptr_dtor_84e80(void* self);  // 141284e80
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" void sub_1412b71c0();
extern "C" long long bnet_Mods_SearchPlayerContent(void* self, long long key, void* filter, void* factory);  // 1412e6950
extern "C" void DestroyObject_3b870(void*** a);  // 14133b870

extern "C" char vtbl_141ad18c8[];
extern "C" char vtbl_141af00a0[];

namespace {

struct RefCtrl {
    void (**vtbl)(RefCtrl*);
    volatile long uses;
    volatile long weaks;
};

struct ArgGuard {
    void* ptr;
    RefCtrl* ctrl;
    ~ArgGuard() {
        RefCtrl* c = ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(&c->uses, -1) == 1) {
                c->vtbl[0](c);
                if (_InterlockedExchangeAdd(&c->weaks, -1) == 1) {
                    c->vtbl[1](c);
                }
            }
        }
    }
};

struct ResultFrame {
    void* pad0;
    void* val;
    void* cleanup;
    void* pad1;
    void* pad2;
};

struct CallbackFrame {
    char* vtbl;
    void* callablePtr;
    void (*destroy1)(void***);
    void* callableVtbl;
    void* capPtr;
    RefCtrl* capCtrl;
    char pad0[0x48];
    uint64_t f_m18;
    void* innerPtr;
    void (*destroy2)(void*);
    uint64_t f_0;
    uint64_t f_8;
    uint64_t f_10;
    uint64_t f_18;
    char f_20[0x208];
    uint64_t f_228;
    char f_230[0x200];
    uint64_t f_430;
    char f_438[0x208];
};

}  // namespace

extern "C" void* sub_14133c8a0(ArgGuard* handle /* src: GUESS (low) */) {
    RefCtrl* c = handle->ctrl;
    if (c) {
        _InterlockedIncrement(&c->uses);
        c = handle->ctrl;
    }
    Opaque_14133c8a0_p* p = (Opaque_14133c8a0_p*)handle->ptr;

    CallbackFrame cb;
    cb.callablePtr = nullptr;
    cb.destroy1 = nullptr;
    cb.capPtr = p;
    cb.capCtrl = c;
    cb.callableVtbl = vtbl_141af00a0;
    cb.callablePtr = &cb.callableVtbl;
    cb.destroy1 = &DestroyObject_3b870;
    cb.f_m18 = 0xFFFFFFFFFFFFFFFFULL;
    cb.innerPtr = nullptr;
    cb.destroy2 = nullptr;
    cb.f_0 = 0;
    cb.f_8 = 0xFFFFFFFFFFFFFFFFULL;
    cb.f_18 = 0;
    cb.f_20[0] = 0;
    cb.f_228 = 0;
    cb.f_230[0] = 0;
    cb.f_430 = 0;
    cb.f_438[0] = 0;
    cb.vtbl = vtbl_141ad18c8;

    typedef long long** (*GetCtxFn)();
    Struct_14133c8a0_ctx* ctx = (Struct_14133c8a0_ctx*)((GetCtxFn)&sub_1412b71c0)();

    ResultFrame res;
    bnet_Mods_SearchPlayerContent(&res, (long long)ctx->client, (void*)((long long)p + 0x48), &cb.vtbl);

    if (cb.destroy2) {
        cb.destroy2(cb.innerPtr);
    }
    cb.innerPtr = nullptr;

    if (cb.destroy1) {
        cb.destroy1((void***)cb.callablePtr);
    }
    cb.callablePtr = nullptr;

    Opaque_14133c8a0_ret* ret = (Opaque_14133c8a0_ret*)res.val;
    BSPlatform_BSAsyncRequestMap_SetRequestName(ret, "bnet::Mods::ListAuthoredContent", 0, 0);
    std_shared_ptr_dtor_84e80(&res.cleanup);

    handle->~ArgGuard();
    return ret;
}
