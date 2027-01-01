// BSAnimationGraphManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAnimationGraphManager.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSAnimationGraphManager.cpp.
#include "types/_nested.h"
#include "types/BSAnimationGraphManager.h"
#include <intrin.h>
#include <new>
#include "field_vcall_array_lock_bit_helpers.h"

namespace {
// Struct_140bc00b0_Obj_d: the fields this code uses; src: SHAPE (13 accesses, class not known)
struct Struct_140bc00b0_Obj_d {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x10];          // 40
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x1C];
    unsigned char unk70[0x30];          // 70
    unsigned long long unkA0;           // A0
    unsigned long long unkA8;           // A8
    unsigned int index;                 // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc00b0_Obj_d) == 0xB8, "Struct_140bc00b0_Obj_d layout");
}

namespace {
// Struct_140bc00b0_arrdata_arr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bc00b0_arrdata_arr {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140bc00b0_arrdata_arr) == 0x10, "Struct_140bc00b0_arrdata_arr layout");
}

extern "C" {
void BSTArrayHeapAllocator_ctor(void*);
void BSTArrayBase_ctor(void*);
void BSTArrayHeapAllocator_dtor(void*);
void sub_1402f8030(void*);
void BSTSmartPointerArray_dtor_57160(void*);
void BSTSmallSharedArray_Clear_Thunk(void*);
void RefCountedPtrArray_dtor(void*);
void BSAnimationGraphManager_ctor_ebd90(void*, void*, unsigned);
void DestroyElementArrayAndReleaseRef(void*);
void BSAnimationGraphVariableCache_SetAnimationGraph(void*, void*);
void BSTSmallArray_NiPointer8_Assign(void*, void*);
void BSAutoLock_BSSpinLock_ctor(void*, void*);
void BSTEventSource_BSAnimationGraphEvent_UnregisterSink(void*, void*);
void BSTEventSource_BSAnimationGraphEvent_RegisterSink(void*, void*);
extern char vtbl_141a05798[];
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
}
namespace {
typedef unsigned long long u64;

struct Base {
    char d[0x10];  // src: GUESS (medium) -- raw storage, accessed via D()/Q() macros
    __forceinline Base() {
        *(unsigned*)(d + 8) = 0;
        *(void**)d = vtbl_141a05798;
    }
    __forceinline ~Base() { sub_1402f8030(this); }
};
struct A {
    char d[0x10];  // src: GUESS (medium) -- raw storage
    __forceinline A() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~A() { BSTArrayHeapAllocator_dtor(this); }
};
struct B {
    char d[8];  // src: GUESS (medium) -- raw storage
    __forceinline B() { BSTArrayBase_ctor(this); }
};
struct P10 : A {
    B b;
    __forceinline P10() {}
    __forceinline ~P10() { BSTSmartPointerArray_dtor_57160(this); }
};
struct M40 {
    char d[0x18];  // src: GUESS (medium) -- raw storage
    __forceinline M40() {
        *(unsigned*)&((clib::BSTArray<void>*)d)->data = 0x80000000;
        BSTArrayBase_ctor(&((clib::BSTArray<void>*)d)->size);
    }
    __forceinline ~M40() { BSTSmallSharedArray_Clear_Thunk(this); }
};
struct P58 : A {
    B b;
    __forceinline P58() {}
    __forceinline ~P58() { RefCountedPtrArray_dtor(this); }
};
struct M70 {
    char d[0x30];  // src: GUESS (medium) -- raw storage
    __forceinline M70(void* ctxPtr /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */) { BSAnimationGraphManager_ctor_ebd90(this, ctxPtr, flags); }
    __forceinline ~M70() { DestroyElementArrayAndReleaseRef(this); }
};
struct Guard {
    volatile int* p;  // src: GUESS (medium) -- lock word pointer
    __forceinline Guard(void* lk /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(&p, lk); }
    __forceinline ~Guard() {
        volatile int* v = p;  // src: GUESS (medium) -- lock word
        if (v) {
            _mm_lfence();
            if ((unsigned)v[0] == GetCurrentThreadId()) {
                if (v[1] == 1) {
                    v[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&v[1], 0, 1);
                } else
                    _InterlockedDecrement((volatile long*)&v[1]);
            }
        }
    }
};
__forceinline char* arrdata(Struct_140bc00b0_arrdata_arr* arr /* src: GUESS (medium) -- array header: inline or heap pointer */) {
    return *(int*)arr < 0 ? (char*)&arr->unk08 : *(char**)&arr->unk08;
}

struct Obj : Base {
    P10 m10;
    P10 m28;
    M40 m40;
    P58 m58;
    M70 m70;
    unsigned char unkA0[0x18];  // +A0
    __forceinline Obj(void* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */)
        : m70(this->unkA0, flags) {
        Struct_140bc00b0_Obj_d* d = (Struct_140bc00b0_Obj_d*)this;  // src: GUESS (medium) -- base address for the offset macros
        d->unkA0 = 0;
        d->unkA8 = 0;
        d->index = 0;
        BSTSmallArray_NiPointer8_Assign(ctx, d->unk40);
        unsigned index = d->index;  // src: GUESS (medium) -- element index into the 0x40 array
        Guard g(&d->unkA0);  // src: GUESS (medium) -- scope guard for the lock at +0xa0
        if (index < d->unk50) {
            BSTEventSource_BSAnimationGraphEvent_UnregisterSink(((char**)(arrdata((Struct_140bc00b0_arrdata_arr*)d->unk40)))[d->index] + 0x68, this);
            BSTEventSource_BSAnimationGraphEvent_RegisterSink(((char**)(arrdata((Struct_140bc00b0_arrdata_arr*)d->unk40)))[index] + 0x68, this);
            BSAnimationGraphVariableCache_SetAnimationGraph(d->unk70, arrdata((Struct_140bc00b0_arrdata_arr*)d->unk40) + 8ull * index);
            d->index = index;
        }
    }
    static void* operator new(size_t, void* p) { return p; }
};
}
// sub_140bc3c30: call sub_140bc0280(this); if (flags & 1) sub_1415a743c(this, 0xb8); return this.
struct Mgr;
extern "C" void BSAnimationGraphManager_dtor_c0280(void* m);  // 140bc0280
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_140bebd90_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bebd90_owner;
extern "C" char* sub_140bec6b0(void*, unsigned int);

// sub_140bc00b0  name: BSAnimationGraphManager::BSAnimationGraphManager  // src: FO4_PDB (??0BSAnimationGraphManager@@QEAA@AEBV?$BSTObjectArena@V?$BSTSmartPointer@VBShkbAnimationGraph@@UBSTSmartPointerIntrusiveRefCount@@@@UBSTObjectArenaScrapAlloc@@$0CA@@@H@Z, matched within its source file (tools: small pool), confidence: medium: score 15.5, gap 12.2)
// sub_140bc00b0 -- BSAnimationGraphManager constructor
BSAnimationGraphManager* BSAnimationGraphManager::Construct_140bc00b0(void* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */) {
    SKD_FN(140bc00b0);
    Obj* self = (Obj*)this;
    __assume(self);
    new (self) Obj(ctx, flags);
    return (BSAnimationGraphManager*)self;
}

// sub_140bc3c30  name: BSAnimationGraphManager::~BSAnimationGraphManager  // src: COMMONLIB (vtable slot 0x0: ~BSAnimationGraphManager() override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140bc3c30: call sub_140bc0280(this); if (flags & 1) sub_1415a743c(this, 0xb8); return this.
void* BSAnimationGraphManager::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140bc3c30);
    Mgr* object = (Mgr*)this;
    BSAnimationGraphManager_dtor_c0280(object);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(object, 0xb8);
    return object;
}

// sub_140bebd90  name: BSAnimationGraphManager::BSAnimationGraphManager  // src: GUESS (confidence: high) (returns self after base init sub_140bec6b0, stores owner at +0x18, zeroes +0x20 and bumpedChannels)
// sub_140bebd90 -- ctor: base init sub_140bec6b0(self, n), owner pointer at +0x18, two zeroed qwords at +0x20/+0x28.
BSAnimationGraphManager* BSAnimationGraphManager::Construct_140bebd90(void* owner__p, unsigned n /* src: GUESS (low) */) {
    SKD_FN(140bebd90);
    Opaque_140bebd90_owner* owner /* src: GUESS (medium) */ = (Opaque_140bebd90_owner*)owner__p;
    sub_140bec6b0(this, n);
    *(void**)&this->boundChannels.capacity = owner;  // +0x18 falls inside boundChannels, so keep the raw store
    *(long long*)&this->boundChannels.size = 0;
    this->bumpedChannels.data = nullptr;
    return this;
}
