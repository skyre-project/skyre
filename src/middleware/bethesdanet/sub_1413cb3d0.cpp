// name: bnet::Account::VerifyAgeTask::VerifyAgeTask  // src: GUESS (confidence: low) (constructor for task/channel object with shared_ptr state initialization)
// sub_1413cb3d0: constructor for task/channel object with shared_ptr state initialization
#include <intrin.h>
#include <new>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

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
    void* unk00;  // 00
    unsigned char _pad_8[0x9];
    unsigned char unk11[0x7];           // 11  src: SHAPE (embedded object: address only)
    void* unk18;                        // 18
    unsigned char _pad_20[0xC0];
    unsigned char unkE0[0x40];          // E0  src: SHAPE (embedded object: address only)
    unsigned char unk120[0x8];          // 120  src: SHAPE (embedded object: address only)
    void* unk128;                       // 128
    unsigned char _pad_130[0x18];
    unsigned char unk148[0x28];         // 148  src: SHAPE (embedded object: address only)
    char* unk170;                       // 170
    void* unk178;                       // 178
    void* unk180;                       // 180
};
static_assert(sizeof(Struct_1413cb3d0_a1) == 0x188, "Struct_1413cb3d0_a1 layout");
}

namespace {
// Struct_1413cb3d0_lock_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413cb3d0_lock_obj {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413cb3d0_lock_obj) == 0x18, "Struct_1413cb3d0_lock_obj layout");
}

namespace {
// Struct_1413cb3d0_sub_120: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of AsyncOperation, field names from there)
struct Struct_1413cb3d0_sub_120 {
    void* vtbl;  // 00
    unsigned char _pad_8[0x8];
    void* proxy;                        // 10
    void* state;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_1413cb3d0_sub_120) == 0x28, "Struct_1413cb3d0_sub_120 layout");
}

namespace {
// Struct_1413cb3d0_sub_e0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413cb3d0_sub_e0 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413cb3d0_sub_e0) == 0x18, "Struct_1413cb3d0_sub_e0 layout");
}

extern "C" void* bnet_CriticalSection_ctor(void* cs);  // 1412ed460
extern "C" void** bnet_Operation_ctor(void** a1, void** a2);  // 141303b60
extern "C" void* std_shared_ptr_shared_ptr_FromAt18(void* a1, void* out_sp);  // 141305a30
extern "C" bool bnet_SharedState_HasObject_AtOffset_0x40(char* a);  // 1413084a0
extern "C" bool sub_141309000(char* a);
extern "C" char* std_vector_ctor_09fe0(char* a);  // 141309fe0
extern "C" void std_vector_dtor_0a340();  // 14130a340
extern "C" void* bnet_AsyncOperation_ctor(void* a1);  // 1413744b0
extern "C" void* bnet_TaskList_ctor(void* a1);  // 141382570
extern "C" char bnet_TaskList_CancelAll(long long* a1);  // 141382c70
extern "C" void __cdecl EHVectorConstructorIterator(
    void* ptr,
    unsigned long long size,
    unsigned long long count,
    void(__cdecl* ctor)(void*),
    void(__cdecl* dtor)(void*));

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
extern "C" void*(__fastcall* DAT_143356368)(size_t);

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

extern "C" void* sub_1413cb3d0(Struct_1413cb3d0_a1* a1, SharedPtr* a2, void** a3, SharedPtr* a4) {
    ScopedArgSharedPtr arg2_guard{a2};

    bnet_TaskList_ctor(a1);
    a1->unk00 = vtbl_141ae8860;
    a1->unk18 = vtbl_141ae88b0;

    Struct_1413cb3d0_sub_e0* sub_e0 = (Struct_1413cb3d0_sub_e0*)&a1->unkE0;
    sub_e0->unk00 = vtbl_141ae8830;
    sub_e0->unk08 = 0;
    EHVectorConstructorIterator(
        &sub_e0->unk10,
        0x18,
        2,
        reinterpret_cast<void(__cdecl*)(void*)>(&std_vector_ctor_09fe0),
        reinterpret_cast<void(__cdecl*)(void*)>(&std_vector_dtor_0a340));

    a1->unk00 = vtbl_141ae88c0;
    a1->unk18 = vtbl_141ae8910;

    Struct_1413cb3d0_sub_120* sub_120 = (Struct_1413cb3d0_sub_120*)&a1->unk120;
    bnet_AsyncOperation_ctor(sub_120);
    sub_120->vtbl = vtbl_141ae8920;
    sub_120->proxy = nullptr;

    Struct_1413cb3d0_lock_obj* lock_obj = (Struct_1413cb3d0_lock_obj*)g_bnet_ModDetails_dtor_pItem(0x38);
    lock_obj->unk08 = 1;
    lock_obj->unk00 = vtbl_141ae87c8;
    bnet_CriticalSection_ctor(&lock_obj->unk10);
    sub_120->state = lock_obj;
    sub_120->unk20 = nullptr;

    a1->unk00 = vtbl_141b09b40;
    a1->unk18 = vtbl_141b09b90;
    sub_120->vtbl = vtbl_141b09ba0;

    SharedPtr copy_a2{nullptr, nullptr};
    RefBlock* rep = a2->rep;
    if (rep) {
        _InterlockedIncrement(&rep->uses);
        rep = a2->rep;
    }
    copy_a2.ptr = a2->ptr;
    copy_a2.rep = rep;
    bnet_Operation_ctor(reinterpret_cast<void**>((char*)&a1->unk148), reinterpret_cast<void**>(&copy_a2));

    a1->unk170 = a4->ptr;
    a1->unk178 = a4->rep;
    a4->ptr = nullptr;
    a4->rep = nullptr;

    a1->unk180 = *a3;
    ((Struct_1413cb3d0_unk170*)a1->unk170)->unk78 = a1->unk128;

    bool need_notify = !sub_141309000(TempSharedPtr((char*)&a1->unk148).sp.ptr) &&
                       !bnet_SharedState_HasObject_AtOffset_0x40(TempSharedPtr((char*)&a1->unk148).sp.ptr);

    if (need_notify) {
        if (!_InterlockedExchange8(reinterpret_cast<volatile char*>((char*)&a1->unk11), 1)) {
            (*(void(__fastcall**)(char*))((Struct_1413cb3d0_unk00*)a1->unk00)->unk20)((char*)a1);
        }
    }

    return a1;
}
