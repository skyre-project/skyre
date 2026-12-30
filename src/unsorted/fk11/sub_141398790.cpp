// name: BNetHttpClient::SendRequest  // src: GUESS (confidence: low) (builds a 0x1D0-byte request with an HttpResponseInfo callback, stores result under a lock, then disp)
// sub_141398790: builds bnet HttpResponseInfo callback, stores request under SRWLock, and dispatches it
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141398790_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141398790_a3 {
    unsigned char _pad_0[0x78];
    unsigned char task[0x8];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141398790_a3) == 0x88, "Struct_141398790_a3 layout");
}

// Opaque_141398790_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141398790_mem;

// Opaque_141398790_v9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141398790_v9;

namespace {
// Struct_141398790_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141398790_a1 {
    unsigned char _pad_0[0x20];
    void* disp;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141398790_a1) == 0x28, "Struct_141398790_a1 layout");
}

namespace {
// Struct_141398790_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141398790_a2 {
    unsigned long long ptrValue;           // 00  src: GUESS (low)
    unsigned long long refControl;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141398790_a2) == 0x10, "Struct_141398790_a2 layout");
}

extern "C" void bnet_SharedMutex_lock(void*);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock(void*);  // 141382250
extern "C" void* bnet_DeleteObject_8be10(void* p);  // 14138be10
extern "C" void DestroyObject_98700(void*** a);  // 141398700
extern "C" void* bnet_RetryRequestTask_ctor(void* task, void* session, unsigned long long count, void* priority, void* callback);  // 141421260

extern "C" void* vtbl_141ad4928[];
extern "C" void* vtbl_141b00cf8[];
extern "C" void* (*DAT_143356368)(size_t);

namespace {

struct CallbackFrame {
    void* vtbl;                         // +0x000 (rbp-0x60)
    void* target;                       // +0x008 (rbp-0x58)
    void (*dtor)(void***);              // +0x010 (rbp-0x50)
    void* inner_vtbl;                   // +0x018 (rbp-0x48)
    uint64_t ptr0;                      // +0x020 (rbp-0x40)
    volatile long* ref_ctrl;            // +0x028 (rbp-0x38)
    char pad_030[0x48];                 // +0x030 .. +0x077 (rbp-0x30 .. rbp+0x17)
    uint64_t f_078;                     // +0x078 (rbp+0x18)
    uint64_t f_080;                     // +0x080 (rbp+0x20)
    uint64_t f_088;                     // +0x088 (rbp+0x28)
    uint64_t f_090;                     // +0x090 (rbp+0x30)
    uint64_t f_098;                     // +0x098 (rbp+0x38)
    uint64_t f_0a0;                     // +0x0a0 (rbp+0x40)
    char f_0a8;                         // +0x0a8 (rbp+0x48)
    char pad_0a9[0x207];                // +0x0a9 .. +0x2af
    uint64_t f_2b0;                     // +0x2b0 (rbp+0x250)
    char f_2b8;                         // +0x2b8 (rbp+0x258)
    char pad_2b9[0x1ff];                // +0x2b9 .. +0x4b7
    uint64_t f_4b8;                     // +0x4b8 (rbp+0x458)
    char f_4c0;                         // +0x4c0 (rbp+0x460)
    char pad_4c1[0x17];                 // +0x4c1 .. +0x4d7
};

struct LockGuard {
    void* lock;
    __forceinline LockGuard(void* l) : lock(l) {
        if (lock) {
            reinterpret_cast<void (*)(void*)>(&bnet_SharedMutex_lock)(lock);
        }
    }
    __forceinline ~LockGuard() {
        if (lock) {
            reinterpret_cast<void (*)(void*)>(&bnet_SharedMutex_unlock)(lock);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" uint64_t sub_141398790(Struct_141398790_a1* owner /* src: GUESS (low) */, Struct_141398790_a2* source /* src: GUESS (low) */, Struct_141398790_a3* holder /* src: GUESS (low) */) {
    volatile long* refCtrl = reinterpret_cast<volatile long*>(source->refControl);
    if (refCtrl) {
        _InterlockedIncrement(refCtrl + 3);
        refCtrl = reinterpret_cast<volatile long*>(source->refControl);
    }
    uint64_t ptrValue = source->ptrValue;
    if (refCtrl) {
        _InterlockedIncrement(refCtrl + 3);
    }

    u64 unusedOut = 0;
    Opaque_141398790_mem* mem = (Opaque_141398790_mem*)g_bnet_ModDetails_dtor_pItem(0x1D0);

    CallbackFrame cb;
    cb.inner_vtbl = vtbl_141b00cf8;
    cb.ptr0 = ptrValue;
    cb.ref_ctrl = refCtrl;
    cb.target = &cb.inner_vtbl;
    cb.dtor = &DestroyObject_98700;
    cb.f_078 = ~0ULL;
    cb.f_088 = 0;
    cb.f_090 = ~0ULL;
    cb.f_0a0 = 0;
    cb.f_0a8 = 0;
    cb.f_2b0 = 0;
    cb.f_2b8 = 0;
    cb.f_4b8 = 0;
    cb.f_4c0 = 0;
    cb.vtbl = vtbl_141ad4928;

    Opaque_141398790_v9* task = (Opaque_141398790_v9*)bnet_RetryRequestTask_ctor(mem, source, ~1ULL, &unusedOut, &cb);
    if (cb.dtor) {
        cb.dtor(reinterpret_cast<void***>(cb.target));
    }

    {
        LockGuard guard((char*)&holder->lock);
        *(void**)&holder->task = task;
    }

    void* callbackPair[2];
    callbackPair[0] = task;
    callbackPair[1] = reinterpret_cast<void*>(&bnet_DeleteObject_8be10);

    void* disp = owner->disp;
    uint64_t result = (*reinterpret_cast<uint64_t (**)(void*, void**)>(*reinterpret_cast<void**>(disp)))(disp, callbackPair);

    if (refCtrl) {
        if (_InterlockedExchangeAdd(refCtrl + 3, -1) == 1) {
            void* vtbl = *reinterpret_cast<void**>(const_cast<long*>(refCtrl));
            return (*reinterpret_cast<uint64_t (**)(volatile long*)>(static_cast<char*>(vtbl) + 8))(refCtrl);
        }
    }
    return result;
}
