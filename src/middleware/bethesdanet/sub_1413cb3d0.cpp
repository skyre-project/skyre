// name: bnet::Account::VerifyAgeTask::VerifyAgeTask  // src: GUESS (confidence: low) (constructor for task/channel object with shared_ptr state initialization)
// sub_1413cb3d0: constructor for task/channel object with shared_ptr state initialization
#include <intrin.h>
#include <new>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "bnet_b_async_operation.h"

namespace {
// Struct_1413cb3d0_unk170: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413cb3d0_unk170 {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
};
static_assert(sizeof(Struct_1413cb3d0_unk170) == 0x80, "Struct_1413cb3d0_unk170 layout");
}

namespace {
// Struct_1413cb3d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413cb3d0_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413cb3d0_unk00) == 0x28, "Struct_1413cb3d0_unk00 layout");
}

namespace {
// Struct_1413cb3d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413cb3d0_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x9];
    unsigned char isNotified[0x7];           // 11  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* secondVtbl;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0xC0];
    unsigned char jobQueue[0x40];          // E0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char asyncOperation[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk128;                       // 128
    unsigned char _pad_130[0x18];
    unsigned char operation[0x28];         // 148  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* unk170;                       // 170
    void* rep;                       // 178  src: GUESS (medium)
    void* unk180;                       // 180
};
static_assert(sizeof(Struct_1413cb3d0_a1) == 0x188, "Struct_1413cb3d0_a1 layout");
}

namespace {
// Struct_1413cb3d0_lock_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413cb3d0_lock_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413cb3d0_lock_obj) == 0x18, "Struct_1413cb3d0_lock_obj layout");
}

// AsyncOperation in sub_1413cb3d0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1413cb3d0_sub_e0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413cb3d0_sub_e0 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char queues[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413cb3d0_sub_e0) == 0x18, "Struct_1413cb3d0_sub_e0 layout");
}

extern "C" void* bnet_CriticalSection_ctor(void* cs) throw(...);  // 1412ed460
extern "C" void** bnet_Operation_ctor(void** self, void** session) throw(...);  // 141303b60
extern "C" void* std_shared_ptr_shared_ptr_FromAt18(void* self, void* out_sp) throw(...);  // 141305a30
extern "C" bool bnet_SharedState_HasObject_AtOffset_0x40(char* a) throw(...);  // 1413084a0
extern "C" bool sub_141309000(char* a) throw(...);
extern "C" char* std_vector_ctor_09fe0(char* a) throw(...);  // 141309fe0
extern "C" void std_vector_dtor_0a340() throw(...);  // 14130a340
extern "C" void* bnet_AsyncOperation_ctor(void* self) throw(...);  // 1413744b0
extern "C" void* bnet_TaskList_ctor(void* self) throw(...);  // 141382570
extern "C" char bnet_TaskList_CancelAll(long long* self) throw(...);  // 141382c70
extern "C" void __cdecl EHVectorConstructorIterator(
    void* ptr,
    unsigned long long size,
    unsigned long long count,
    void(__cdecl* ctor)(void*),
    void(__cdecl* dtor)(void*)) throw(...);

extern "C" char vtbl_141ae87c8[];
extern "C" char vtbl_141ae8830[];
extern "C" char vtbl_141ae8860[];
extern "C" char vtbl_141ae88b0[];
extern "C" char vtbl_141ae88c0[];
extern "C" char vtbl_141ae8910[];
extern "C" char vtbl_141ae8920[];
extern "C" char vtbl_141b09b40[];
extern "C" char vtbl_141b09b90[];
extern "C" char vtbl_141b09ba0[];
extern "C" void*(__fastcall* DAT_143356368)(size_t) throw(...);

namespace {

struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SharedPtr {
    char* ptr;
    RefBlock* rep;
};

__forceinline void ReleaseRefBlock(RefBlock* rep) noexcept {
    if (rep) {
        if (_InterlockedExchangeAdd(&rep->uses, -1) == 1) {
            rep->vtbl[0](rep);
            if (_InterlockedExchangeAdd(&rep->weaks, -1) == 1) {
                rep->vtbl[1](rep);
            }
        }
    }
}

struct ScopedArgSharedPtr {
    SharedPtr* sp;
    __forceinline ~ScopedArgSharedPtr() noexcept {
        ReleaseRefBlock(sp->rep);
    }
};

struct TempSharedPtr {
    SharedPtr sp;
    __forceinline TempSharedPtr(void* src) {
        std_shared_ptr_shared_ptr_FromAt18(src, &sp);
    }
    __forceinline ~TempSharedPtr() noexcept {
        ReleaseRefBlock(sp.rep);
    }
};

}  // namespace

extern "C" void* sub_1413cb3d0(Struct_1413cb3d0_a1* self /* src: GUESS (medium) */, SharedPtr* pair /* src: GUESS (low) */, void** a3, SharedPtr* source /* src: GUESS (medium) */) throw(...) {
    ScopedArgSharedPtr arg2_guard{pair};

    bnet_TaskList_ctor(self);
    self->vtbl = vtbl_141ae8860;
    self->secondVtbl = vtbl_141ae88b0;

    Struct_1413cb3d0_sub_e0* sub_e0 = (Struct_1413cb3d0_sub_e0*)&self->jobQueue;
    sub_e0->vtbl = vtbl_141ae8830;
    sub_e0->count = 0;
    EHVectorConstructorIterator(
        &sub_e0->queues,
        0x18,
        2,
        reinterpret_cast<void(__cdecl*)(void*)>(&std_vector_ctor_09fe0),
        reinterpret_cast<void(__cdecl*)(void*)>(&std_vector_dtor_0a340));

    self->vtbl = vtbl_141ae88c0;
    self->secondVtbl = vtbl_141ae8910;

    bnet::AsyncOperation* sub_120 = (bnet::AsyncOperation*)&self->asyncOperation;
    bnet_AsyncOperation_ctor(sub_120);
    sub_120->vtbl = vtbl_141ae8920;
    sub_120->proxy = nullptr;

    Struct_1413cb3d0_lock_obj* lock_obj = (Struct_1413cb3d0_lock_obj*)g_bnet_ModDetails_dtor_pItem(0x38);
    lock_obj->refCount = 1;
    lock_obj->vtbl = vtbl_141ae87c8;
    bnet_CriticalSection_ctor(&lock_obj->lock);
    sub_120->state = (bnet::AsyncOperationState*)lock_obj;
    sub_120->unk20 = nullptr;

    self->vtbl = vtbl_141b09b40;
    self->secondVtbl = vtbl_141b09b90;
    sub_120->vtbl = vtbl_141b09ba0;

    SharedPtr copy_a2{nullptr, nullptr};
    RefBlock* rep = pair->rep;
    if (rep) {
        _InterlockedIncrement(&rep->uses);
        rep = pair->rep;
    }
    copy_a2.ptr = pair->ptr;
    copy_a2.rep = rep;
    bnet_Operation_ctor(reinterpret_cast<void**>((char*)&self->operation), reinterpret_cast<void**>(&copy_a2));

    self->unk170 = source->ptr;
    self->rep = source->rep;
    source->ptr = nullptr;
    source->rep = nullptr;

    self->unk180 = *a3;
    ((Struct_1413cb3d0_unk170*)self->unk170)->unk78 = self->unk128;

    bool need_notify = !sub_141309000(TempSharedPtr((char*)&self->operation).sp.ptr) &&
                       !bnet_SharedState_HasObject_AtOffset_0x40(TempSharedPtr((char*)&self->operation).sp.ptr);

    if (need_notify) {
        if (!_InterlockedExchange8(reinterpret_cast<volatile char*>((char*)&self->isNotified), 1)) {
            (*(void(__fastcall**)(char*))((Struct_1413cb3d0_unk00*)self->vtbl)->unk20)((char*)self);
        }
    }

    return self;
}
