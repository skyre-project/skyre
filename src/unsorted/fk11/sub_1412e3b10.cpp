// name: DispatchKeyedTask  // src: GUESS (confidence: low) (looks up a shared ref by key, allocates a 0x23040-byte task, enqueues it, else rejects via sub_1412d)
// sub_1412e3b10: dispatches or rejects a task with shared_ptr/unique_ptr RAII wrappers
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412e3b10_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412e3b10_vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412e3b10_vtbl) == 0x20, "Struct_1412e3b10_vtbl layout");
}

namespace {
// Struct_1412e3b10_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412e3b10_ptr {
    unsigned char _pad_0[0x4C0];
    unsigned long long unk4C0;  // 4C0
};
static_assert(sizeof(Struct_1412e3b10_ptr) == 0x4C8, "Struct_1412e3b10_ptr layout");
}

// Opaque_1412e3b10_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412e3b10_a1;

// Opaque_1412e3b10_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412e3b10_a3;

// Opaque_1412e3b10_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412e3b10_mem;

// Opaque_1412e3b10_res: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412e3b10_res;

namespace {
// Struct_1412e3b10_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e3b10_a4 {
    Struct_1412e3b10_vtbl* unk00;  // 00
};
static_assert(sizeof(Struct_1412e3b10_a4) == 0x8, "Struct_1412e3b10_a4 layout");
}

namespace {
// Struct_1412e3b10_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e3b10_ctx {
    unsigned char _pad_0[0x1A70];
    void* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e3b10_ctx) == 0x1A78, "Struct_1412e3b10_ctx layout");
}

namespace {
struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct alignas(16) SP {
    void* ptr;
    RefBlock* rep;
};

struct Out {
    SP sp;
};

struct Pending {
    char pad;
};

struct Ret {
    void* v;
};

struct UniquePtr {
    Struct_1412e3b10_ptr* ptr;
    void* (*deleter)(void*);

    ~UniquePtr() {
        if (deleter)
            deleter(ptr);
    }
};

struct TaskPtr {
    void* ptr;
    void* (*deleter)(void*);
    void* pad0;
    void* pad1;

    ~TaskPtr() {
        if (deleter)
            deleter(ptr);
        ptr = nullptr;
    }
};

struct SharedHold {
    SP sp;

    ~SharedHold() {
        RefBlock* r = sp.rep;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1)
                    r->vtbl[1](r);
            }
        }
    }
};
}  // namespace

extern "C" void* bnet_DeleteObject_d7480(void* p);  // 1412d7480
extern "C" Ret bnet_MakeOperation_AndQueueCallback_dace0(void* a2, Pending* a3, __int64 aw3);  // 1412dace0
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" void* bnet_UserRegistry_Find(void* out, unsigned long long key);  // 1413050d0
extern "C" bool std_shared_ptr_ReleaseAndTest(void* p);  // 141305bc0
extern "C" void* bnet_Network_StartRequest(void* self, void* out, void* arg);  // 1413485b0
extern "C" void* bnet_Mods_SubscribeContentRequest_ctor(void* self, void* a2, void* query, void* a4);  // 141361ca0

extern "C" void* (*DAT_143356368)(size_t);

extern "C" void* sub_1412e3b10(Opaque_1412e3b10_a1* operation /* src: GUESS (low) */, unsigned long long userId /* src: GUESS (low) */, Opaque_1412e3b10_a3* subscription /* src: GUESS (low) */, Struct_1412e3b10_a4* source /* src: GUESS (low) */) {
    bool ok = bnet_Library_IsRunning();
    Struct_1412e3b10_vtbl* vtbl = source->unk00;
    if (!ok) {
        UniquePtr u;
        Opaque_1412e3b10_res* res = (Opaque_1412e3b10_res*)(*(void* (**)(void**, UniquePtr*))vtbl->unk18)((void**)source, &u);
        bnet_MakeOperation_AndQueueCallback_dace0(operation, (Pending*)0x1000000000006ULL, (__int64)res);
    } else {
        UniquePtr u;
        (*(void (**)(void**, UniquePtr*))vtbl->unk18)((void**)source, &u);
        u.ptr->unk4C0 = userId;

        SharedHold sh;
        bnet_UserRegistry_Find(&sh.sp, userId);

        SP sp_arg = {nullptr, nullptr};
        if (sh.sp.rep)
            _InterlockedIncrement(&sh.sp.rep->uses);
        sp_arg = sh.sp;

        if (!std_shared_ptr_ReleaseAndTest(&sp_arg)) {
            bnet_MakeOperation_AndQueueCallback_dace0(operation, (Pending*)0x3000000000000ULL, (__int64)&u);
        } else {
            Opaque_1412e3b10_mem* mem = (Opaque_1412e3b10_mem*)g_bnet_ModDetails_dtor_pItem(0x23040);
            SP sp_arg2 = {nullptr, nullptr};
            if (sh.sp.rep)
                _InterlockedIncrement(&sh.sp.rep->uses);
            sp_arg2 = sh.sp;

            TaskPtr tp;
            tp.ptr = bnet_Mods_SubscribeContentRequest_ctor(mem, &sp_arg2, subscription, &u);
            tp.deleter = &bnet_DeleteObject_d7480;
            tp.pad0 = nullptr;
            tp.pad1 = nullptr;

            Struct_1412e3b10_ctx* ctx = (Struct_1412e3b10_ctx*)bnet_GetGlobalContext();
            bnet_Network_StartRequest(ctx->network, operation, &tp);
        }
    }
    return operation;
}
