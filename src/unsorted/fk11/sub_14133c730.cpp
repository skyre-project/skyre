// name: ListAuthoredContent  // src: GUESS (confidence: medium) (builds a callback, dispatches via sub_1412e3380, and logs the bnet::Mods::ListAuthoredContent string)
// sub_14133c730: sets up and dispatches bnet::Mods::ListAuthoredContent callback
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_14133c730_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133c730_obj {
    unsigned char _pad_0[0x48];
    unsigned char requestData[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14133c730_obj) == 0x50, "Struct_14133c730_obj layout");
}

// Opaque_14133c730_res: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14133c730_res;

namespace {
// Struct_14133c730_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133c730_ctx {
    void* network;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14133c730_ctx) == 0x8, "Struct_14133c730_ctx layout");
}

namespace {
// Struct_14133c730_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14133c730_a1 {
    void* owner;                        // 00  src: GUESS (low)
    void* ownerControl;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14133c730_a1) == 0x10, "Struct_14133c730_a1 layout");
}

extern "C" void std_shared_ptr_dtor_84e80(void* self);  // 141284e80
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" void sub_1412b71c0();
extern "C" void DestroyObject_3b7a0(void*** a);  // 14133b7a0
extern "C" void* sub_1412e3380(void* out, void* ctx, void* req, const void* cb);

extern "C" void* vtbl_141ad18c8;
extern "C" void* vtbl_141aefc40;

namespace {

struct SharedCtrl {
    void (**vtbl)(SharedCtrl*);
    volatile long uses;
    volatile long weaks;
};

struct SharedOwnerGuard {
    SharedCtrl** slot;
    ~SharedOwnerGuard() {
        SharedCtrl* c = *slot;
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

struct ResultCleanupGuard {
    void** p;
    ~ResultCleanupGuard() {
        std_shared_ptr_dtor_84e80(p);
    }
};

struct OutPair {
    void* a;
    void* b;
    void* c;
    void* d;
    void* e;
};

struct CallbackFrame {
    void* vtbl;
    void* fn_ptr;
    void (*fn_dtor)(void***);
    void* callable_vtbl;
    void* cap_obj;
    SharedCtrl* cap_ctrl;
    uint64_t pad_a0[9];
    uint64_t f_e8;
    void* sub_fn_ptr;
    void (*sub_fn_dtor)(void*);
    uint64_t f_100;
    uint64_t f_108;
    uint64_t f_110;
    uint64_t f_118;
    char buf1[0x208];
    uint64_t f_328;
    char buf2[0x200];
    uint64_t f_530;
    char buf3[0x10];
};

}  // namespace

extern "C" void* sub_14133c730(Struct_14133c730_a1* holder /* src: GUESS (low) */) {
    SharedOwnerGuard owner_guard{reinterpret_cast<SharedCtrl**>((void**)&holder->ownerControl)};

    SharedCtrl* ctrl = reinterpret_cast<SharedCtrl*>(holder->ownerControl);
    if (ctrl) {
        _InterlockedIncrement(&ctrl->uses);
        ctrl = reinterpret_cast<SharedCtrl*>(holder->ownerControl);
    }
    Struct_14133c730_obj* obj = (Struct_14133c730_obj*)holder->owner;

    CallbackFrame cb;
    cb.cap_obj = obj;
    cb.cap_ctrl = ctrl;
    cb.callable_vtbl = &vtbl_141aefc40;
    cb.fn_ptr = &cb.callable_vtbl;
    cb.fn_dtor = &DestroyObject_3b7a0;
    cb.f_e8 = ~0ULL;
    cb.sub_fn_ptr = nullptr;
    cb.sub_fn_dtor = nullptr;
    cb.f_100 = 0;
    cb.f_108 = ~0ULL;
    cb.f_118 = 0;
    cb.buf1[0] = 0;
    cb.f_328 = 0;
    cb.buf2[0] = 0;
    cb.f_530 = 0;
    cb.buf3[0] = 0;
    cb.vtbl = &vtbl_141ad18c8;

    OutPair out;
    auto get_ctx = reinterpret_cast<void** (*)()>(&sub_1412b71c0);
    Struct_14133c730_ctx* ctx = (Struct_14133c730_ctx*)get_ctx();
    sub_1412e3380(&out, ctx->network, &obj->requestData, &cb);

    if (cb.sub_fn_dtor) {
        cb.sub_fn_dtor(cb.sub_fn_ptr);
    }
    cb.sub_fn_ptr = nullptr;

    if (cb.fn_dtor) {
        cb.fn_dtor(reinterpret_cast<void***>(cb.fn_ptr));
    }
    cb.fn_ptr = nullptr;

    Opaque_14133c730_res* res = (Opaque_14133c730_res*)out.b;
    {
        ResultCleanupGuard res_guard{&out.c};
        BSPlatform_BSAsyncRequestMap_SetRequestName(res, "bnet::Mods::ListAuthoredContent", 0, 0);
    }
    return res;
}
