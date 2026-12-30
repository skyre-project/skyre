// ConcreteDelayFunctorFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteDelayFunctorFactory.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/ConcreteDelayFunctorFactory.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a33690_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a33690_unk00 {
    unsigned char vtbl[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a33690_unk00) == 0x8, "Struct_140a33690_unk00 layout");
}

namespace {
// Struct_140a513c0_functor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a513c0_functor {
    unsigned char _pad_0[0x8];
    long long refCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140a513c0_functor) == 0x20, "Struct_140a513c0_functor layout");
}

namespace {
// Struct_140a09090_newObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a09090_newObj {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long refCount;                    // 08  src: GUESS (medium)
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    long long unk20;                    // 20
};
static_assert(sizeof(Struct_140a09090_newObj) == 0x28, "Struct_140a09090_newObj layout");
}

namespace {
// Struct_140a09260_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a09260_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long refCount;                    // 08  src: GUESS (medium)
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140a09260_functor) == 0x20, "Struct_140a09260_functor layout");
}

namespace {
// Struct_140a28dc0_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a28dc0_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long refCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    long long unk38;                    // 38
    long long unk40;                    // 40
    char unk48;                         // 48
    unsigned char _pad_49[0x7];
};
static_assert(sizeof(Struct_140a28dc0_functor) == 0x50, "Struct_140a28dc0_functor layout");
}

namespace {
// Struct_140a321c0_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a321c0_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long refCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
};
static_assert(sizeof(Struct_140a321c0_functor) == 0x28, "Struct_140a321c0_functor layout");
}

namespace {
// Struct_140a33690_castFunctor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a33690_castFunctor {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long refCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long unk18;                    // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140a33690_castFunctor) == 0x30, "Struct_140a33690_castFunctor layout");
}

namespace {
// Struct_140a4fa90_newObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a4fa90_newObj {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long refCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    int unk18;                          // 18
    char unk1C;                         // 1C
    unsigned char _pad_1D[0x3];
    long long unk20;  // 20
};
static_assert(sizeof(Struct_140a4fa90_newObj) == 0x28, "Struct_140a4fa90_newObj layout");
}

namespace {
// Struct_140a4fc60_newObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a4fc60_newObj {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long refCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140a4fc60_newObj) == 0x30, "Struct_140a4fc60_newObj layout");
}

namespace {
// Struct_140a4fe30_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a4fe30_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* refCount;                        // 08  src: GUESS (medium)
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned short unk30;               // 30
    unsigned char _pad_32[0x6];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140a4fe30_functor) == 0x40, "Struct_140a4fe30_functor layout");
}

namespace {
// Struct_140a501c0_alloc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a501c0_alloc {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long refCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140a501c0_alloc) == 0x20, "Struct_140a501c0_alloc layout");
}

namespace {
// Struct_140a50390_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a50390_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long refCount;                    // 08  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    int unk14;                          // 14
    char unk18;                         // 18
    unsigned char _pad_19[0x7];
    long long unk20;  // 20
};
static_assert(sizeof(Struct_140a50390_functor) == 0x28, "Struct_140a50390_functor layout");
}

namespace {
// Struct_140a50570_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a50570_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* refCount;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    int unk14;                          // 14
    char unk18;                         // 18
    unsigned char _pad_19[0x7];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140a50570_functor) == 0x28, "Struct_140a50570_functor layout");
}

namespace {
// Struct_140a50e60_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a50e60_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long refCount;                    // 08  src: GUESS (medium)
    int unk10;                          // 10
    unsigned char _pad_14[0xC];
    long long unk20;  // 20
};
static_assert(sizeof(Struct_140a50e60_obj) == 0x28, "Struct_140a50e60_obj layout");
}

namespace {
// Struct_140a51020_newObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a51020_newObj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long refCount;           // 08  src: GUESS (medium)
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140a51020_newObj) == 0x28, "Struct_140a51020_newObj layout");
}

namespace {
// Struct_140a511f0_newObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a511f0_newObj {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long refCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140a511f0_newObj) == 0x30, "Struct_140a511f0_newObj layout");
}

namespace {
// Struct_140a519b0_newObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a519b0_newObj {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long refCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long unk18;                    // 18
    char unk20;                         // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140a519b0_newObj) == 0x28, "Struct_140a519b0_newObj layout");
}

namespace {
// Struct_140a51c50_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a51c50_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* refCount;                        // 08  src: GUESS (medium)
    int unk10;                          // 10
    int scale;                          // 14  src: GUESS (medium)
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140a51c50_functor) == 0x20, "Struct_140a51c50_functor layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1419937b8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i) throw(...);  // 1409b29d0
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a) throw(...);  // 1409b28f0
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" char DAT_1419937f8[];
extern "C" char DAT_141993c58[];
extern "C" char DAT_141993c98[];
extern "C" char DAT_141993cb8[];
extern "C" char DAT_141993cf8[];
extern "C" char vtbl_14199e7f8[];
extern "C" char DAT_14199e838[];
extern "C" char DAT_1419a29e0[];
extern "C" char DAT_1419a2a20[];
extern "C" char DAT_1419a2ec0[];
extern "C" char DAT_1419a2f00[];
extern "C" char DAT_1419a3c20[];
extern "C" char DAT_1419a7f48[];
extern "C" char DAT_1419a7f88[];
extern "C" char DAT_1419a7fa8[];
extern "C" char DAT_1419a7fe8[];
extern "C" char DAT_1419a8008[];
namespace {
struct EhGuard {
    ~EhGuard() {}
};
}
extern "C" char DAT_1419a8048[];
extern "C" char DAT_1419a8068[];
extern "C" char DAT_1419a80a8[];
extern "C" char DAT_1419a80c8[];
extern "C" char DAT_1419a8108[];
extern "C" char DAT_1419a8128[];
extern "C" char DAT_1419a8168[];
extern "C" char DAT_1419a8188[];
extern "C" char DAT_1419a81c8[];
extern "C" char DAT_1419a81e8[];
extern "C" char DAT_1419a8228[];
extern "C" char DAT_1419a8248[];
extern "C" char DAT_1419a8288[];
extern "C" char DAT_1419a82a8[];
extern "C" char DAT_1419a82e8[];
extern "C" char DAT_1419a8308[];
extern "C" char DAT_1419a8348[];
extern "C" char DAT_1419a8368[];
extern "C" char DAT_1419a83a8[];
extern "C" char DAT_1419a83c8[];
extern "C" char DAT_1419a8408[];
extern "C" char DAT_1419a8428[];
extern "C" char DAT_1419a8468[];
extern "C" char DAT_1419a8488[];
extern "C" char DAT_1419a84c8[];
extern "C" char DAT_1419a84e8[];
extern "C" char DAT_1419a8558[];
extern "C" char DAT_1419a8e90[];
extern "C" char DAT_1419a8f30[];
extern "C" char DAT_1419a8f50[];
extern "C" char DAT_1419a8fb0[];

// sub_140a09090  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::AttachAshPileFunctor,14>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
long long ConcreteDelayFunctorFactory::Create_AttachAshPileFunctor(long long* slot /* src: GUESS (medium) */) {
    SKD_FN(140a09090);
    long long ret;  // src: GUESS (medium)
    Struct_140a09090_newObj* newObj;  // src: GUESS (high)
    Struct_140a09090_newObj* oldObj;  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ret = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (low)
    newObj = (Struct_140a09090_newObj*)ret;
    if (newObj) {
        ret = 0;
        newObj->refCount = 0;
        newObj->vtbl = SkyrimScript_AttachAshPileFunctor_vftable;
        newObj->unk10 = 0;
        newObj->unk18 = 0;
        newObj->unk20 = 0;
        _InterlockedIncrement((volatile long*)&newObj->refCount);  // +8 is the refcount
    } else {
        newObj = 0;
    }
    oldObj = (Struct_140a09090_newObj*)*slot;
    if (newObj != oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->refCount);  // new ref for the slot
        *slot = (long long)newObj;
        if (oldObj) {
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1);  // drop slot's old ref
            if ((int)ret == 1)
                ret = (*(long long (**)(void*, int))(oldObj->vtbl))(oldObj, 1);  // last ref: destroy
        }
    }
    if (newObj) {
        if (_InterlockedExchangeAdd((volatile long*)&newObj->refCount, -1) == 1)  // release local ref
            return (*(long long (**)(void*, int))(newObj->vtbl))(newObj, 1);
    }
    return ret;  // src: GUESS (low)
}

namespace {
// the functor's id is unregistered when this scope ends
struct Unregister_140a09180 {
    ~Unregister_140a09180() { SkyrimScript_DelayFunctorFactory_UnregisterFactory(0xE); }
};
// the block is freed when this scope ends, if the deleting flag is set
struct FreeBlock_140a09180 {
    void* self;
    unsigned int flags;
    ~FreeBlock_140a09180() {
        if ((flags & 1) != 0)
            operator_delete_sized(self, 8);
    }
};
}

// sub_140a09180  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::AttachAshPileFunctor,14>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140a09180: sets AttachAshPileFunctor delay-factory vtable, calls helpers, optional free (flag&1) with size 8.
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_AttachAshPileFunctor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a09180);
    *((void**)this) = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_AttachAshPileFunctor_14_vftable;
    {
        Unregister_140a09180 unregister;
    }
    SkyrimScript_DelayFunctorFactory_dtor((void**)this);  // src: GUESS (low)
    {
        FreeBlock_140a09180 freeBlock{this, flags};
    }
    return this;  // src: GUESS (low)
}

// sub_140a09260  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::ResurrectFunctor,21>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
// Allocates a ResurrectFunctor (refcounted), swaps it into *slot with refcount handoff, releases old/local refs.
__int64 ConcreteDelayFunctorFactory::Create_ResurrectFunctor(__int64* slot /* src: GUESS (medium) (holder swapped with new functor) */) {
    SKD_FN(140a09260);
    __int64 ret;  // src: GUESS (medium) (return value carried through)
    Struct_140a09260_functor* functor;  // src: GUESS (medium) (newly allocated ResurrectFunctor)
    __int64 oldFunctor;  // src: GUESS (high) (previous value of *slot)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ret = (__int64)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (low)
    functor = (Struct_140a09260_functor*)ret;
    if (ret) {
        ret = 0;
        functor->refCount = 0;
        functor->vtbl = SkyrimScript_ResurrectFunctor_vftable;
        functor->unk10 = 0;
        functor->unk18 = 0;
        _InterlockedIncrement((volatile long*)&functor->refCount);
    } else {
        functor = 0;
    }
    oldFunctor = *slot;
    if ((__int64)functor != oldFunctor) {
        if (functor)
            _InterlockedIncrement((volatile long*)&functor->refCount);
        *slot = (__int64)functor;
        if (oldFunctor) {
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)(oldFunctor + 8), -1);
            if ((int)ret == 1)
                ret = (*(__int64 (**)(void*, int))(*(char**)oldFunctor))((void*)oldFunctor, 1);
        }
    }
    if (functor) {
        // Drop the local reference; destroy if we held the last one.
        if (_InterlockedExchangeAdd((volatile long*)&functor->refCount, -1) == 1)
            return (*(__int64 (**)(void*, int))(functor->vtbl))(functor, 1);
    }
    return ret;  // src: GUESS (low)
}

namespace {
// sets the vptr on construction; the factory's base destructor runs when the scope ends, after the unregister call
struct FactoryDtorScope_140a09340 {
    ConcreteDelayFunctorFactory* self;
    explicit FactoryDtorScope_140a09340(ConcreteDelayFunctorFactory* obj) : self(obj) {
        *((void**)self) = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ResurrectFunctor_21_vftable;
    }
    ~FactoryDtorScope_140a09340() {
        SkyrimScript_DelayFunctorFactory_dtor((void**)self);
    }
};
}

// sub_140a09340  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::ResurrectFunctor,21>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140a09340: ResurrectFunctor-style delayed-functor dtor; sets vptr, calls helpers, optional sized free (size 8).
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_ResurrectFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140a09340);
    {
        FactoryDtorScope_140a09340 scope(this);
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x15);
    }
    if (flags & 1)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_140a09420  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::MoveToPackLocFunctor,10>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
// MoveToPackLocFunctor holder: lazy-init, alloc 0x20 functor, swap into *holder with refcount release.
long long ConcreteDelayFunctorFactory::Create_MoveToPackLocFunctor(char** holder /* src: GUESS (medium) */) {
    SKD_FN(140a09420);
    long long status;  // src: GUESS (medium)
    Struct_140a09260_functor* functor;  // src: GUESS (medium)
    Struct_140a09260_functor* oldFunctor;  // src: GUESS (medium)
    // lazy one-time init of the memory manager
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    functor = (Struct_140a09260_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);
    if (functor) {
        status = 0;
        // refcount at +8, vtable at +0
        functor->refCount = 0;
        functor->vtbl = SkyrimScript_MoveToPackLocFunctor_vftable;
        functor->unk10 = 0;
        functor->unk18 = 0;
        _InterlockedIncrement((volatile long*)&functor->refCount);
    } else {
        functor = 0;
    }
    oldFunctor = (Struct_140a09260_functor*)*holder;
    if (functor != oldFunctor) {
        if (functor)
            _InterlockedIncrement((volatile long*)&functor->refCount);
        *holder = (char*)functor;
        // release the previous functor, destroy it when the last ref drops
        if (oldFunctor) {
            status = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldFunctor->refCount, -1);
            if ((int)status == 1)
                status = (*(long long (**)(void*, int))(oldFunctor->vtbl))(oldFunctor, 1);
        }
    }
    if (functor) {
        if (_InterlockedExchangeAdd((volatile long*)&functor->refCount, -1) == 1)
            return (*(long long (**)(void*, int))(functor->vtbl))(functor, 1);
    }
    return status;  // src: GUESS (low)
}

namespace {
// the base-class destructor: the factory's own destructor, reached from the derived part like a destructor chain
struct DtorBase140a09500 {
    ~DtorBase140a09500() {
        SkyrimScript_DelayFunctorFactory_dtor((void**)this);  // src: GUESS (low)
    }
};
// the derived part: vptr first, then unregister the factory id 0xA
struct DtorBody140a09500 : DtorBase140a09500 {
    ~DtorBody140a09500() {
        *(void**)this = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_MoveToPackLocFunctor_10_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0xA);
    }
};
}

// sub_140a09500  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::MoveToPackLocFunctor,10>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Scalar-style ctor/dtor shim for ConcreteDelayFunctorFactory<MoveToPackLoc>: sets vptr, calls helpers, optional free.
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_MoveToPackLocFunctor(unsigned int freeFlag /* src: GUESS (low) */) noexcept {
    SKD_FN(140a09500);
    ((DtorBody140a09500*)this)->~DtorBody140a09500();
    // bit 0 of the flag selects the optional free path (size 8)
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140a28dc0  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::AddRemoveConstraintFunctor,15>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
// sub_140a28dc0: lazily allocate AddRemoveConstraintFunctor (0x50 bytes), swap into *a2 with refcount handoff.
long long ConcreteDelayFunctorFactory::Create_AddRemoveConstraintFunctor(long long* slot /* src: GUESS (medium) */) {
    SKD_FN(140a28dc0);
    long long result;  // src: GUESS (medium)
    Struct_140a28dc0_functor* functor;  // src: GUESS (high)
    long long oldFunctor;  // src: GUESS (high)
    // one-time init of the memory manager guard
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    functor = (Struct_140a28dc0_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);
    if (functor) {
        result = 0;
        functor->refCount = 0;
        functor->vtbl = vtbl_14199e7f8;
        functor->unk28 = 0;
        functor->unk10 = 0;
        functor->unk18 = 0;
        functor->unk30 = 0;
        functor->unk20 = 0;
        functor->unk38 = 0;
        functor->unk40 = 0;
        functor->unk48 = 0;
        _InterlockedIncrement((volatile long*)&functor->refCount);
    } else {
        functor = 0;
    }
    // swap the new functor into the slot, handing over one reference
    oldFunctor = *slot;
    if ((long long)functor != oldFunctor) {
        if (functor)
            _InterlockedIncrement((volatile long*)&functor->refCount);
        *slot = (long long)functor;
        if (oldFunctor) {
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)(oldFunctor + 0x8), -1);
            if ((int)result == 1)
                result = (*(long long (**)(void*, int))(*(char**)oldFunctor))((void*)oldFunctor, 1);
        }
    }
    // drop the local reference; destroy if it was the last one
    if (functor) {
        if (_InterlockedExchangeAdd((volatile long*)&functor->refCount, -1) == 1)
            return (*(long long (**)(void*, int))(functor->vtbl))(functor, 1);
    }
    return result;
}

// sub_140a28ec0  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::AddRemoveConstraintFunctor,15>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140a28ec0: ConcreteDelayFunctorFactory<AddRemoveConstraintFunctor,15> ctor-dtor; frees if a2&1.
namespace {
// the derived destructor body (vptr, unregister) runs first; this base destructor then releases the object
struct DelayFunctorBase_140a28ec0 {
    ~DelayFunctorBase_140a28ec0() throw(...) {
        SkyrimScript_DelayFunctorFactory_dtor((void**)this);  // src: GUESS (low)
    }
};
struct DelayFunctorBody_140a28ec0 : DelayFunctorBase_140a28ec0 {
    ~DelayFunctorBody_140a28ec0() throw(...) {
        *(void**)this = SkyrimScript_SkyrimScript_AddRemoveConstraintFunctor_15_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0xF);
    }
};
}

// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_AddRemoveConstraintFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140a28ec0);
    ((DelayFunctorBody_140a28ec0*)this)->~DelayFunctorBody_140a28ec0();
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140a321c0  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::ScrollCastFunctor,23>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
// sub_140a321c0: lazy-init ScrollCastFunctor (0x28 bytes) and swap into *a2 with refcount handoff.
long long ConcreteDelayFunctorFactory::Create_ScrollCastFunctor(long long* slot /* src: GUESS (medium) */) {
    SKD_FN(140a321c0);
    long long ret;  // src: GUESS (low)
    Struct_140a321c0_functor* functor;  // src: GUESS (medium)
    Struct_140a321c0_functor* oldFunctor;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    functor = (Struct_140a321c0_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
    if (functor) {
        ret = 0;
        functor->refCount = 0;
        functor->vtbl = SkyrimScript_ScrollCastFunctor_vftable;
        functor->unk10 = 0;
        functor->unk18 = 0;
        functor->unk20 = 0;
        _InterlockedIncrement((volatile long*)&functor->refCount);
    } else {
        functor = 0;
    }
    oldFunctor = (Struct_140a321c0_functor*)*slot;
    if (functor != oldFunctor) {
        // take a reference for the new object, then release the old one held by *slot
        if (functor)
            _InterlockedIncrement((volatile long*)&functor->refCount);
        *slot = (long long)functor;
        if (oldFunctor) {
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldFunctor->refCount, -1);
            if ((int)ret == 1)
                ret = (*(long long (**)(void*, int))oldFunctor->vtbl)(oldFunctor, 1);
        }
    }
    if (functor) {
        // drop the local reference taken above
        if (_InterlockedExchangeAdd((volatile long*)&functor->refCount, -1) == 1)
            return (*(long long (**)(void*, int))functor->vtbl)(functor, 1);
    }
    return ret;  // src: GUESS (low)
}

namespace {
// the base destructor of the factory, inlined into the scalar deleting destructor
struct DtorBase140a322b0 {
    ~DtorBase140a322b0() {
        SkyrimScript_DelayFunctorFactory_dtor((void**)this);
    }
};
// the ScrollCastFunctor destructor: vptr set, factory unregistered, then the base destructor runs
struct DtorBody140a322b0 : DtorBase140a322b0 {
    ~DtorBody140a322b0() {
        *((void**)this) = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ScrollCastFunctor_23_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x17);
    }
};
}

// sub_140a322b0  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::ScrollCastFunctor,23>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140a322b0: scalar deleting dtor for ScrollCastFunctor delayed-functor (vptr set, base dtor, optional sized delete).
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_ScrollCastFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140a322b0);
    ((DtorBody140a322b0*)this)->~DtorBody140a322b0();
    // bit 0 of the deleting-dtor flags: free the object with size 8 after the destructor chain
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140a33690  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::CastFunctor,22>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
// sub_140a33690: allocate CastFunctor (0x30), swap into *a2 with refcount handling, release temp.
long long ConcreteDelayFunctorFactory::Create_CastFunctor(long long* slot /* src: GUESS (medium) */) {
    SKD_FN(140a33690);
    long long retval;  // src: GUESS (medium)
    Struct_140a33690_castFunctor* castFunctor;  // src: GUESS (medium)
    long long oldFunctor;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::GetThreadScrapHeap: allocate 0x30-byte object
    retval = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (low)
    castFunctor = (Struct_140a33690_castFunctor*)retval;
    if (retval) {
        retval = 0;
        castFunctor->refCount = 0;
        castFunctor->vtbl = SkyrimScript_CastFunctor_vftable;
        castFunctor->unk10 = 0;
        castFunctor->unk18 = 0;
        castFunctor->unk20 = 0;
        castFunctor->unk28 = 0;
        _InterlockedIncrement((volatile long*)&castFunctor->refCount);
    } else {
        castFunctor = 0;
    }
    oldFunctor = *slot;
    if ((long long)castFunctor != *slot) {
        // take a reference on the new object before swapping it into the slot
        if (castFunctor)
            _InterlockedIncrement((volatile long*)&castFunctor->refCount);
        *slot = (long long)castFunctor;
        if (oldFunctor) {
            retval = (unsigned int)_InterlockedExchangeAdd((volatile long*)(oldFunctor + 8), 0xFFFFFFFF);
            if ((int)retval == 1)
                retval = (*(long long (**)(long long, long long))(*(char**)oldFunctor + 0))(oldFunctor, 1);
        }
    }
    // drop the temporary reference; destroy if last
    if (castFunctor) {
        if (_InterlockedExchangeAdd((volatile long*)&castFunctor->refCount, 0xFFFFFFFF) == 1)
            return (*(long long (**)(long long, long long))((Struct_140a33690_unk00*)castFunctor->vtbl)->vtbl)((long long)castFunctor, 1);
    }
    return retval;  // src: GUESS (low)
}

namespace {
// the base destructor, run after the derived part: the base class destructor on this
struct DtorBase_140a33780 {
    ~DtorBase_140a33780() {
        SkyrimScript_DelayFunctorFactory_dtor((void**)this);  // src: GUESS (low)
    }
};
// the derived part: vptr first, then unregister id 0x16
struct DtorBody_140a33780 : DtorBase_140a33780 {
    ~DtorBody_140a33780() {
        *((void**)this) = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_CastFunctor_22_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x16);
    }
};
}

// sub_140a33780  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::CastFunctor,22>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Vtable-setting ctor thunk: init vptr, call base routines, optional sized delete when a2&1.
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_CastFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140a33780);
    ((DtorBody_140a33780*)this)->~DtorBody_140a33780();
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

namespace {
// the scope of the scalar deleting destructor: the vptr is set on entry, the factory is unregistered while the
// scope is alive, and the base destructor runs when the scope ends
struct DelayFactoryDtorScope_140a36030 {
    ConcreteDelayFunctorFactory* self;
    explicit DelayFactoryDtorScope_140a36030(ConcreteDelayFunctorFactory* obj) : self(obj) {
        *((void**)self) = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SendPlayerToJailFunctor_19_vftable;
    }
    ~DelayFactoryDtorScope_140a36030() throw(...) {
        SkyrimScript_DelayFunctorFactory_dtor((void**)self);  // src: GUESS (low)
    }
};
}

// sub_140a36030  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::SendPlayerToJailFunctor,19>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_SendPlayerToJailFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140a36030);
    {
        DelayFactoryDtorScope_140a36030 scope(this);
        // the factory is unregistered while the scope is alive; the scope's destructor runs the base destructor
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x13);
    }
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140a4fa90  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::AddItemFunctor,20>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
__int64 ConcreteDelayFunctorFactory::Create_AddItemFunctor(__int64* refSlot /* src: GUESS (medium) (holds refcounted pointer) */) {
    SKD_FN(140a4fa90);
    __int64 result;
    Struct_140a4fa90_newObj* newObj;  // src: GUESS (medium) (freshly allocated 0x28-byte object)
    __int64 oldObj;  // src: GUESS (medium) (previous pointer in *refSlot)
    // lazy one-time init of the memory manager
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    result = (__int64)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
    newObj = (Struct_140a4fa90_newObj*)result;
    if (newObj) {
        result = 0;
        newObj->refCount = 0;  // refcount
        newObj->vtbl = SkyrimScript_AddItemFunctor_vftable;  // vtable
        newObj->unk10 = 0;
        newObj->unk18 = 0;
        newObj->unk1C = 0;
        newObj->unk20 = 0;
        _InterlockedIncrement((volatile long*)&newObj->refCount);
    } else {
        newObj = 0;
    }
    oldObj = *refSlot;
    // swap the slot to the new object; adjust refcounts so the slot owns one reference
    if ((__int64)newObj != oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->refCount);
        *refSlot = (__int64)newObj;
        if (oldObj) {
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)(oldObj + 0x8), -1);
            if ((int)result == 1)
                result = (*(__int64 (**)(void*, int))(*(char**)oldObj))((void*)oldObj, 1);
        }
    }
    // drop the local reference; destroy if it was the last one
    if (newObj) {
        if (_InterlockedExchangeAdd((volatile long*)&newObj->refCount, -1) == 1)
            return (*(__int64 (**)(void*, int))(newObj->vtbl))(newObj, 1);
    }
    return result;
}

namespace {
// the functor's id is unregistered when this scope ends
struct UnregisterScope140a4fb80 {
    ~UnregisterScope140a4fb80() {
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x14);
    }
};
// the block is freed when this scope ends, if the deleting flag is set
struct FreeBlockScope140a4fb80 {
    ConcreteDelayFunctorFactory* self;
    unsigned int flags;
    ~FreeBlockScope140a4fb80() {
        if ((flags & 1) != 0)
            operator_delete_sized(self, 8);
    }
};
}

// sub_140a4fb80  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::AddItemFunctor,20>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_AddItemFunctor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a4fb80);
    *((void**)this) = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_AddItemFunctor_20_vftable;
    {
        UnregisterScope140a4fb80 unregister;
    }
    SkyrimScript_DelayFunctorFactory_dtor((void**)this);  // src: GUESS (low)
    {
        FreeBlockScope140a4fb80 freeBlock{this, flags};
    }
    return this;  // src: GUESS (low)
}

// sub_140a4fc60  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::RemoveItemFunctor,24>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtables of the classes with this slot have it there)
// sub_140a4fc60: allocate RemoveItemFunctor (0x30 bytes), swap into *a2 with refcount handling.
__int64 ConcreteDelayFunctorFactory::Create(__int64* slot /* src: GUESS (medium) */) {
    SKD_FN(140a4fc60);
    __int64 retval;  // src: GUESS (medium)
    Struct_140a4fc60_newObj* newObj;  // src: GUESS (medium)
    Struct_140a4fc60_newObj* oldObj;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    retval = (__int64)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (low)
    newObj = (Struct_140a4fc60_newObj*)retval;
    if (newObj) {
        retval = 0;
        newObj->refCount = 0;
        newObj->vtbl = SkyrimScript_RemoveItemFunctor_vftable;
        newObj->unk10 = 0;
        newObj->unk18 = 0;
        newObj->unk20 = 0;
        newObj->unk28 = 0;
        _InterlockedIncrement((volatile long*)&newObj->refCount);
    } else {
        newObj = 0;
    }
    oldObj = (Struct_140a4fc60_newObj*)*(char**)slot;
    if (newObj != oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->refCount);
        *(char**)slot = (char*)newObj;
        if (oldObj) {
            retval = (unsigned)_InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1);
            if ((int)retval == 1)
                retval = (*(__int64 (**)(void*, int))(oldObj->vtbl))(oldObj, 1);
        }
    }
    if (newObj) {
        if (_InterlockedExchangeAdd((volatile long*)&newObj->refCount, -1) == 1)
            return (*(__int64 (**)(void*, int))(newObj->vtbl))(newObj, 1);
    }
    return retval;  // src: GUESS (low)
}

namespace {
// the functor's id is unregistered when this scope ends
struct Unregister_140a4fd50 {
    ~Unregister_140a4fd50() { SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x18); }
};
// the block is freed when this scope ends, if the deleting flag is set
struct FreeBlock_140a4fd50 {
    void* self;
    unsigned int flags;
    ~FreeBlock_140a4fd50() {
        if ((flags & 1) != 0)
            operator_delete_sized(self, 8);
    }
};
}

// sub_140a4fd50  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::RemoveItemFunctor,24>::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of SkyrimScript::DelayFunctorFactory; 1 of 1 other sourced functions in this slot have the name)
// sub_140a4fd50: scalar deleting dtor (vptr set, dtor body, optional free of this when a2&1)
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_RemoveItemFunctor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a4fd50);
    *((void**)this) = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_RemoveItemFunctor_24_vftable;
    {
        Unregister_140a4fd50 unregister;
    }
    SkyrimScript_DelayFunctorFactory_dtor((void**)this);  // src: GUESS (low)
    {
        FreeBlock_140a4fd50 freeBlock{this, flags};
    }
    return this;  // src: GUESS (low)
}

// sub_140a4fe30  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::MoveToFunctor,0>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
// sub_140a4fe30: allocate MoveToFunctor (0x40 bytes), swap it into *a2 with refcount handling
void ConcreteDelayFunctorFactory::Create_MoveToFunctor(void** slot /* src: GUESS (medium) */) {
    SKD_FN(140a4fe30);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_140a4fe30_functor* functor = (Struct_140a4fe30_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium)
    if (functor) {
        // +0x08 is the refcount, +0x00 the vtable
        functor->refCount = 0;
        functor->vtbl = SkyrimScript_MoveToFunctor_vftable;
        functor->unk10 = 0;
        functor->unk18 = 0;
        functor->unk20 = 0;
        functor->unk28 = 0;
        functor->unk30 = 0;
        functor->unk38 = 0;
        _InterlockedIncrement((volatile long*)&functor->refCount);
    } else {
        functor = 0;
    }
    Struct_140a4fe30_functor* oldFunctor = (Struct_140a4fe30_functor*)slot[0];  // src: GUESS (medium)
    if (functor != oldFunctor) {
        if (functor)
            _InterlockedIncrement((volatile long*)&functor->refCount);
        slot[0] = functor;
        if (oldFunctor) {
            // drop the reference held by the slot; destroy on last release
            if (_InterlockedExchangeAdd((volatile long*)&oldFunctor->refCount, -1) == 1)
                ((PolymorphicObject*)oldFunctor)->DeletingDtor(1);
        }
    }
    if (functor) {
        // release the local reference
        if (_InterlockedExchangeAdd((volatile long*)&functor->refCount, -1) == 1)
            ((PolymorphicObject*)functor)->DeletingDtor(1);
    }
}

namespace {
// the factory's destructor: sets the vtable and unregisters the factory; the base destructor runs afterwards
struct DtorBase_140a4ff20 {
    ~DtorBase_140a4ff20() throw(...) {
        SkyrimScript_DelayFunctorFactory_dtor((void**)this);
    }
};
struct DtorBody_140a4ff20 : DtorBase_140a4ff20 {
    ~DtorBody_140a4ff20() throw(...) {
        *(char**)this = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_MoveToFunctor_0_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0);
    }
};
}

// sub_140a4ff20  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::MoveToFunctor,0>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140a4ff20: MoveToFunctor-style object dtor; sets vtable, runs base cleanups, optional sized delete (flags&1).
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_MoveToFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140a4ff20);
    ((DtorBody_140a4ff20*)this)->~DtorBody_140a4ff20();
    // flags bit 0 requests the sized delete path
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140a50000  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::MoveToOwnEditorLocFunctor,1>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
__int64 ConcreteDelayFunctorFactory::Create_MoveToOwnEditorLocFunctor(char** slot /* src: GUESS (high) */) {
    SKD_FN(140a50000);
    __int64 status;  // src: GUESS (medium)
    Struct_140a09260_functor* functor;  // src: GUESS (medium)
    Struct_140a09260_functor* oldFunctor;  // src: GUESS (medium)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    status = (__int64)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (low)
    functor = (Struct_140a09260_functor*)status;
    if (functor) {
        status = 0;
        functor->refCount = 0;
        functor->vtbl = SkyrimScript_MoveToOwnEditorLocFunctor_vftable;
        functor->unk10 = 0;
        functor->unk18 = 0;
        _InterlockedIncrement((volatile long*)&functor->refCount);
    } else {
        functor = 0;
    }
    oldFunctor = (Struct_140a09260_functor*)*slot;
    if (functor != oldFunctor) {
        if (functor)
            _InterlockedIncrement((volatile long*)&functor->refCount);
        *slot = (char*)functor;
        if (oldFunctor) {
            status = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldFunctor->refCount, -1);
            if ((int)status == 1)
                status = (*(__int64 (**)(void*, __int64))(oldFunctor->vtbl))(oldFunctor, 1);
        }
    }
    if (functor) {
        if (_InterlockedExchangeAdd((volatile long*)&functor->refCount, -1) == 1)
            return (*(__int64 (**)(void*, __int64))(functor->vtbl))(functor, 1);
    }
    return status;  // src: GUESS (low)
}

namespace {
// the base part of the destructor chain: the factory's destructor runs after the derived part
struct DelayFunctorDtorBase_140a500e0 {
    ~DelayFunctorDtorBase_140a500e0() {
        SkyrimScript_DelayFunctorFactory_dtor((void**)this);
    }
};
// the derived part: the vtable is set first, then the factory is unregistered; the base destructor follows
struct DelayFunctorDtorBody_140a500e0 : DelayFunctorDtorBase_140a500e0 {
    ~DelayFunctorDtorBody_140a500e0() {
        *(void**)this = SkyrimScript_SkyrimScript_MoveToOwnEditorLocFunctor_1_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(1);
    }
};
}

// sub_140a500e0  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::MoveToOwnEditorLocFunctor,1>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// scalar deleting destructor: destructor chain of the class and its base, optional sized delete.
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_MoveToOwnEditorLocFunctor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140a500e0);
    ((DelayFunctorDtorBody_140a500e0*)this)->~DelayFunctorDtorBody_140a500e0();
    // bit 0 requests a sized delete of the object (8 bytes)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140a501c0  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::DamageObjectFunctor,2>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
long long ConcreteDelayFunctorFactory::Create_DamageObjectFunctor(long long* outRef /* src: GUESS (medium) */) {
    SKD_FN(140a501c0);
    long long lastRefCount;  // src: GUESS (low)
    Struct_140a501c0_alloc* newObj;  // src: GUESS (medium)
    Struct_140a501c0_alloc* oldObj;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a501c0_alloc* alloc = (Struct_140a501c0_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    newObj = alloc;
    if (alloc) {
        lastRefCount = 0;
        alloc->refCount = 0;
        alloc->vtbl = SkyrimScript_DamageObjectFunctor_vftable;
        alloc->unk10 = 0;
        alloc->unk18 = 0;
        _InterlockedIncrement((volatile long*)&alloc->refCount);
    } else {
        newObj = 0;
    }
    oldObj = (Struct_140a501c0_alloc*)*outRef;
    if (newObj != oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->refCount);
        *outRef = (long long)newObj;
        if (oldObj) {
            // Drop the reference held on the old object; destroy it when the count hits zero.
            lastRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1);
            if ((int)lastRefCount == 1)
                ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        }
    }
    if (newObj) {
        // Release the local reference taken on the new object.
        if (_InterlockedExchangeAdd((volatile long*)&newObj->refCount, -1) == 1)
            ((PolymorphicObject*)newObj)->DeletingDtor(1);
    }
    return lastRefCount;  // src: GUESS (low)
}

namespace {
// the functor's base teardown: runs last, after the derived part
struct DtorBase140a502a0 {
    ~DtorBase140a502a0() {
        SkyrimScript_DelayFunctorFactory_dtor((void**)this);  // src: GUESS (low)
    }
};
// the derived part: vptr set, then the functor unregisters itself
struct DtorBody140a502a0 : DtorBase140a502a0 {
    ~DtorBody140a502a0() {
        *((void**)this) = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DamageObjectFunctor_2_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(2);
    }
};
}

// sub_140a502a0  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::DamageObjectFunctor,2>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Functor-object destructor: resets vptr, runs base teardown helpers, conditionally frees (size 8).
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_DamageObjectFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140a502a0);
    ((DtorBody140a502a0*)this)->~DtorBody140a502a0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140a50390  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::EnableFunctor,3>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
// sub_140a50390: allocate EnableFunctor (0x28 bytes) via MM, swap into *a2 with refcount handling, release old.
__int64 ConcreteDelayFunctorFactory::Create_EnableFunctor(void** slot /* src: GUESS (medium) */) {
    SKD_FN(140a50390);
    __int64 ret;  // src: GUESS (medium) (return value, reused as status)
    Struct_140a50390_functor* functor;  // src: GUESS (medium) (newly allocated EnableFunctor)
    Struct_140a50390_functor* oldFunctor;  // src: GUESS (medium) (previous value of *slot)
    // one-time init of the memory manager guarded by a state flag
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ret = (__int64)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (low)
    functor = (Struct_140a50390_functor*)ret;
    if (ret) {
        ret = 0;
        functor->refCount = 0;
        functor->vtbl = SkyrimScript_EnableFunctor_vftable;
        functor->unk14 = 0;
        functor->unk18 = 0;
        functor->unk20 = 0;
        // refcount at +0x8 held by the slot reference
        _InterlockedIncrement((volatile long*)&functor->refCount);
    } else {
        functor = 0;
    }
    oldFunctor = (Struct_140a50390_functor*)*slot;
    if (functor != oldFunctor) {
        if (functor)
            _InterlockedIncrement((volatile long*)&functor->refCount);
        *slot = functor;
        if (oldFunctor) {
            // drop the slot's reference on the old functor; destroy when it hits zero
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldFunctor->refCount, 0xFFFFFFFF);
            if ((int)ret == 1)
                ret = (*(__int64 (**)(void*, int))(oldFunctor->vtbl))(oldFunctor, 1);
        }
    }
    if (functor) {
        // release the local reference taken above
        if (_InterlockedExchangeAdd((volatile long*)&functor->refCount, 0xFFFFFFFF) == 1)
            return (*(__int64 (**)(void*, int))(functor->vtbl))(functor, 1);
    }
    return ret;  // src: GUESS (low)
}

namespace {
// the derived part of the destructor: vptr first, then the factory id is unregistered
struct DtorBody140a50480 : DtorBase140a09500 {
    ~DtorBody140a50480() {
        *(void**)this = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_EnableFunctor_3_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(3);
    }
};
}

// sub_140a50480  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::EnableFunctor,3>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140a50480: EnableFunctor delayed-functor ctor (vptr store, 2 helper calls, optional sized free when a2&1); returns this.
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_EnableFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140a50480);
    ((DtorBody140a50480*)this)->~DtorBody140a50480();
    // bit 0 of the flag frees the object
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140a50570  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::DisableFunctor,4>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
__int64 ConcreteDelayFunctorFactory::Create_DisableFunctor(__int64* slot /* src: GUESS (high) */) {
    SKD_FN(140a50570);
    __int64 ret;  // src: GUESS (medium)
    Struct_140a50570_functor* functor;  // src: GUESS (medium)
    Struct_140a50570_functor* oldFunctor;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ret = (__int64)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28ULL, 0u, false);  // src: GUESS (low)
    functor = (Struct_140a50570_functor*)ret;
    if (ret) {
        ret = 0;
        functor->refCount = 0;
        functor->vtbl = SkyrimScript_DisableFunctor_vftable;
        functor->unk14 = 0;
        functor->unk18 = 0;
        functor->unk20 = 0;
        _InterlockedIncrement((volatile long*)&functor->refCount);
    } else {
        functor = 0;
    }
    oldFunctor = (Struct_140a50570_functor*)*slot;
    if (functor != oldFunctor) {
        if (functor)
            _InterlockedIncrement((volatile long*)&functor->refCount);
        *slot = (__int64)functor;
        if (oldFunctor) {
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldFunctor->refCount, -1);
            if ((int)ret == 1)
                ret = (*(__int64 (**)(void*, int))(oldFunctor->vtbl))(oldFunctor, 1);
        }
    }
    if (functor) {
        if (_InterlockedExchangeAdd((volatile long*)&functor->refCount, -1) == 1)
            return (*(__int64 (**)(void*, int))(functor->vtbl))(functor, 1);
    }
    return ret;  // src: GUESS (low)
}

namespace {
// the derived part of the destructor: vptr first, then the factory id is unregistered
struct DtorBody140a50660 : DtorBase140a09500 {
    ~DtorBody140a50660() {
        *(void**)this = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DisableFunctor_4_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(4);
    }
};
}

// sub_140a50660  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::DisableFunctor,4>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Scalar deleting dtor for ConcreteDelayFunctorFactory<DisableFunctor,4>: vtable store, base cleanup, optional sized free.
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_DisableFunctor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140a50660);
    ((DtorBody140a50660*)this)->~DtorBody140a50660();
    // bit 0 of the flag frees the object
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140a50740  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::DeleteFunctor,5>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
// sub_140a50740: lazy-init MM singleton, alloc 0x20-byte DeleteFunctor, swap into *a2 with refcount handoff.
long long ConcreteDelayFunctorFactory::Create_DeleteFunctor(void** slot /* src: GUESS (medium) */) {
    SKD_FN(140a50740);
    long long result;  // src: GUESS (medium)
    Struct_140a09260_functor* deleter;  // src: GUESS (medium)
    Struct_140a09260_functor* prevHolder;  // src: GUESS (medium)
    (void)((void*)this);
    // one-time init of the MM singleton (state 2 means ready)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    deleter = (Struct_140a09260_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);
    if (deleter) {
        result = 0;
        deleter->refCount = 0;
        deleter->vtbl = SkyrimScript_DeleteFunctor_vftable;
        deleter->unk10 = 0;
        deleter->unk18 = 0;
        _InterlockedIncrement((volatile long*)&deleter->refCount);
    } else {
        deleter = 0;
    }
    prevHolder = (Struct_140a09260_functor*)*slot;
    if (deleter != prevHolder) {
        // take a reference for the slot, then release the previous holder
        if (deleter)
            _InterlockedIncrement((volatile long*)&deleter->refCount);
        *slot = deleter;
        if (prevHolder) {
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&prevHolder->refCount, -1);
            if ((int)result == 1)
                result = (*(long long (**)(void*, int))(prevHolder->vtbl))(prevHolder, 1);
        }
    }
    // drop the local reference; destroy if it was the last one
    if (deleter) {
        if (_InterlockedExchangeAdd((volatile long*)&deleter->refCount, -1) == 1)
            return (*(long long (**)(void*, int))(deleter->vtbl))(deleter, 1);
    }
    return result;  // src: GUESS (low)
}

namespace {
// the derived part of the destructor: vptr first, then the factory id is unregistered
struct DtorBody140a50820 : DtorBase140a09500 {
    ~DtorBody140a50820() {
        *(void**)this = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DeleteFunctor_5_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(5);
    }
};
}

// sub_140a50820  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::DeleteFunctor,5>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Scalar-deleting wrapper for SkyrimScript ConcreteDelayFunctorFactory<DeleteFunctor,5>: set vtbl, base teardown, optional free(this,8).
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_DeleteFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140a50820);
    ((DtorBody140a50820*)this)->~DtorBody140a50820();
    // bit 0 of the flag frees the object
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140a50900  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::NonLatentDeleteFunctor,9>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
void ConcreteDelayFunctorFactory::Create_NonLatentDeleteFunctor(void** slot /* src: GUESS (medium) */) {
    SKD_FN(140a50900);
    (void)((void*)this);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a09260_functor* functor = (Struct_140a09260_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (functor) {
        functor->refCount = 0;
        functor->unk10 = 0;
        functor->unk18 = 0;
        functor->vtbl = SkyrimScript_NonLatentDeleteFunctor_vftable;
        _InterlockedIncrement((volatile long*)&functor->refCount);
    } else {
        functor = 0;
    }
    Struct_140a09260_functor* prev = (Struct_140a09260_functor*)*slot;  // src: GUESS (medium)
    if (functor != prev) {
        if (functor)
            _InterlockedIncrement((volatile long*)&functor->refCount);
        *slot = functor;
        if (prev) {
            // Drop the old reference; destroy when it was the last one.
            if (_InterlockedExchangeAdd((volatile long*)&prev->refCount, -1) == 1)
                ((PolymorphicObject*)prev)->DeletingDtor(1);
        }
    }
    if (functor) {
        // Release the local reference taken above.
        if (_InterlockedExchangeAdd((volatile long*)&functor->refCount, -1) == 1)
            ((PolymorphicObject*)functor)->DeletingDtor(1);
    }
}

namespace {
// the derived part of the destructor: vptr first, then the factory id is unregistered
struct DtorBody140a509e0 : DtorBase140a09500 {
    ~DtorBody140a509e0() {
        *(void**)this = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_NonLatentDeleteFunctor_9_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(9);
    }
};
}

// sub_140a509e0  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::NonLatentDeleteFunctor,9>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Scalar deleting thunk for ConcreteDelayFunctorFactory<NonLatentDeleteFunctor,9>: set vptr, cleanup, optional free.
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_NonLatentDeleteFunctor(unsigned int flags /* src: GUESS (medium) (bit 0 selects the deleting path) */) noexcept {
    SKD_FN(140a509e0);
    ((DtorBody140a509e0*)this)->~DtorBody140a509e0();
    // bit 0 of the flag frees the object
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140a50ac0  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::SetPositionFunctor,6>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
// sub_140a50ac0: allocate SetPositionFunctor (0x28 bytes), swap into *slot with refcount handling
long long ConcreteDelayFunctorFactory::Create_SetPositionFunctor(void** slot /* src: GUESS (medium) */) {
    SKD_FN(140a50ac0);
    long long ret;  // src: GUESS (medium) (return value of the allocation path)
    Struct_140a321c0_functor* functor;  // src: GUESS (medium) (new SetPositionFunctor, 0x28 bytes)
    Struct_140a321c0_functor* oldFunctor;  // src: GUESS (medium) (previous value of *slot)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    ret = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (low)
    functor = (Struct_140a321c0_functor*)ret;
    if (ret) {
        ret = 0;
        functor->refCount = 0;
        functor->vtbl = SkyrimScript_SetPositionFunctor_vftable;
        functor->unk10 = 0;
        functor->unk18 = 0;
        functor->unk20 = 0;
        _InterlockedIncrement((volatile long*)&functor->refCount);
    } else {
        functor = 0;
    }
    oldFunctor = (Struct_140a321c0_functor*)*slot;
    if (functor != oldFunctor) {
        if (functor)
            _InterlockedIncrement((volatile long*)&functor->refCount);
        *slot = functor;
        if (oldFunctor) {
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldFunctor->refCount, -1);
            if ((int)ret == 1)
                ret = (*(long long (**)(void*, int))(oldFunctor->vtbl))(oldFunctor, 1);
        }
    }
    if (functor) {
        // last reference dropped: destroy the functor
        if (_InterlockedExchangeAdd((volatile long*)&functor->refCount, -1) == 1)
            return (*(long long (**)(void*, int))(functor->vtbl))(functor, 1);
    }
    return ret;  // src: GUESS (low)
}

namespace {
// the derived part of the destructor: vptr first, then the factory id is unregistered
struct DtorBody140a50bb0 : DtorBase140a09500 {
    ~DtorBody140a50bb0() {
        *(void**)this = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetPositionFunctor_6_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(6);
    }
};
}

// sub_140a50bb0  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::SetPositionFunctor,6>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140a50bb0: SetPositionFunctor scalar dtor/ctor; sets vtable, tears down base, optionally deletes (flag&1).
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_SetPositionFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140a50bb0);
    ((DtorBody140a50bb0*)this)->~DtorBody140a50bb0();
    // bit 0 of the flag frees the object
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140a50c90  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::SetAngleFunctor,7>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
// Allocates a SetAngleFunctor (0x28 bytes, refcount-initialised) and swaps it into *a2 with refcount handling.
long long ConcreteDelayFunctorFactory::Create_SetAngleFunctor(void** functorSlot /* src: GUESS (medium) */) {
    SKD_FN(140a50c90);
    long long ret = 0;  // src: GUESS (medium)
    Struct_140a321c0_functor* newFunctor;  // src: GUESS (medium)
    Struct_140a321c0_functor* oldFunctor;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    newFunctor = (Struct_140a321c0_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);
    if (newFunctor) {
        ret = 0;
        newFunctor->refCount = 0;
        newFunctor->vtbl = SkyrimScript_SetAngleFunctor_vftable;
        newFunctor->unk10 = 0;
        newFunctor->unk18 = 0;
        newFunctor->unk20 = 0;
        _InterlockedIncrement((volatile long*)&newFunctor->refCount);
    } else {
        newFunctor = 0;
    }
    oldFunctor = (Struct_140a321c0_functor*)*functorSlot;
    if (newFunctor != oldFunctor) {
        // take a reference for the slot, then release the old functor
        if (newFunctor)
            _InterlockedIncrement((volatile long*)&newFunctor->refCount);
        *functorSlot = newFunctor;
        if (oldFunctor) {
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldFunctor->refCount, -1);
            if ((long)ret == 1)
                ret = (*(long long (**)(void*, int))(oldFunctor->vtbl))(oldFunctor, 1);
        }
    }
    // drop the local reference taken above
    if (newFunctor) {
        if (_InterlockedExchangeAdd((volatile long*)&newFunctor->refCount, -1) == 1)
            return (*(long long (**)(void*, int))(newFunctor->vtbl))(newFunctor, 1);
    }
    return ret;  // src: GUESS (low)
}

namespace {
// the derived part of the destructor: vptr first, then the factory id is unregistered
struct DtorBody140a50d80 : DtorBase140a09500 {
    ~DtorBody140a50d80() {
        *(void**)this = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetAngleFunctor_7_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(7);
    }
};
}

// sub_140a50d80  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::SetAngleFunctor,7>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140a50d80: SetAngleFunctor-style delayed functor ctor/scalar-delete; sets vptr, cleans up, conditionally frees (size 8).
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_SetAngleFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140a50d80);
    ((DtorBody140a50d80*)this)->~DtorBody140a50d80();
    // bit 0 of the flag frees the object
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140a50e60  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::DropObjectFunctor,12>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
// DropObjectFunctor allocate (0x28 bytes via MM) + swap into *a2 with refcount release.
__int64 ConcreteDelayFunctorFactory::Create_DropObjectFunctor(__int64* slot /* src: GUESS (medium) */) {
    SKD_FN(140a50e60);
    __int64 ret;  // src: GUESS (low)
    Struct_140a50e60_obj* obj;  // src: GUESS (medium)
    Struct_140a50e60_obj* oldObj;  // src: GUESS (medium)
    // Lazily initialise the memory manager once (state 2 = ready).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ret = (__int64)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (low)
    obj = (Struct_140a50e60_obj*)ret;
    if (ret) {
        ret = 0;
        obj->refCount = 0;  // refcount
        obj->vtbl = SkyrimScript_DropObjectFunctor_vftable;  // vtable
        obj->unk10 = 0;
        obj->unk20 = 0;
        _InterlockedIncrement((volatile long*)&obj->refCount);
    } else {
        obj = 0;
    }
    oldObj = (Struct_140a50e60_obj*)*slot;
    if (obj != oldObj) {
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->refCount);
        *slot = (__int64)obj;
        if (oldObj) {
            // Release the previous holder; destroy it when the last reference goes.
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldObj->refCount, 0xFFFFFFFF);
            if ((int)ret == 1)
                ret = (*(__int64 (**)(void*, int))(oldObj->vtbl))(oldObj, 1);
        }
    }
    if (obj) {
        // Drop the local reference taken above.
        if (_InterlockedExchangeAdd((volatile long*)&obj->refCount, 0xFFFFFFFF) == 1)
            return (*(__int64 (**)(void*, int))(obj->vtbl))(obj, 1);
    }
    return ret;  // src: GUESS (low)
}

namespace {
// the derived part of the destructor: vptr first, then the factory id is unregistered
struct DtorBody140a50f40 : DtorBase140a09500 {
    ~DtorBody140a50f40() {
        *(void**)this = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DropObjectFunctor_12_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0xC);
    }
};
}

// sub_140a50f40  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::DropObjectFunctor,12>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140a50f40: scalar deleting dtor for ConcreteDelayFunctorFactory<DropObjectFunctor,12>; sets vptr, tears down, frees if a2&1.
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_DropObjectFunctor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140a50f40);
    ((DtorBody140a50f40*)this)->~DtorBody140a50f40();
    // bit 0 of the flag frees the object
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140a51020  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::ForceAddRemoveRagdollFunctor,16>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
// sub_140a51020: create ForceAddRemoveRagdollFunctor (0x28 bytes), swap into *slot with refcount release of old value.
unsigned long long ConcreteDelayFunctorFactory::Create_ForceAddRemoveRagdollFunctor(char** slot /* src: GUESS (medium) */) {
    SKD_FN(140a51020);
    unsigned long long result;  // src: GUESS (medium)
    Struct_140a51020_newObj* newObj;  // src: GUESS (medium)
    Struct_140a51020_newObj* oldObj;  // src: GUESS (medium)
    // lazily initialise the memory manager once (state 2 = done)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    result = (unsigned long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
    newObj = (Struct_140a51020_newObj*)result;
    if (result) {
        result = 0;
        newObj->refCount = 0;
        newObj->vtbl = SkyrimScript_ForceAddRemoveRagdollFunctor_vftable;
        newObj->unk10 = 0;
        newObj->unk18 = 0;
        newObj->unk20 = 0;
        _InterlockedIncrement((volatile long*)&newObj->refCount);
    } else {
        newObj = 0;
    }
    oldObj = (Struct_140a51020_newObj*)slot[0];
    if (newObj != oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->refCount);
        slot[0] = (char*)newObj;
        // release the previous holder; destroy it when the count drops to zero
        if (oldObj) {
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldObj->refCount, 0xFFFFFFFF);
            if ((int)result == 1)
                result = (*(unsigned long long (**)(void*, long long))(oldObj->vtbl))(oldObj, 1);
        }
    }
    if (newObj) {
        if (_InterlockedExchangeAdd((volatile long*)&newObj->refCount, 0xFFFFFFFF) == 1)
            return (*(unsigned long long (**)(void*, long long))(newObj->vtbl))(newObj, 1);
    }
    return result;
}

namespace {
// the derived part of the destructor: vptr first, then the factory id is unregistered
struct DtorBody140a51110 : DtorBase140a09500 {
    ~DtorBody140a51110() {
        *(void**)this = SkyrimScript_SkyrimScript_ForceAddRemoveRagdollFunctor_16_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x10);
    }
};
}

// sub_140a51110  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::ForceAddRemoveRagdollFunctor,16>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Scalar deleting dtor for ConcreteDelayFunctorFactory<ForceAddRemoveRagdollFunctor,16>; frees this if a2&1.
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_ForceAddRemoveRagdollFunctor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140a51110);
    ((DtorBody140a51110*)this)->~DtorBody140a51110();
    // bit 0 of the flag frees the object
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140a511f0  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::ApplyHavokImpulseFunctor,17>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
long long ConcreteDelayFunctorFactory::Create_ApplyHavokImpulseFunctor(char** outHandle /* src: GUESS (medium) */) {
    SKD_FN(140a511f0);
    long long ret;  // src: GUESS (medium)
    Struct_140a511f0_newObj* newObj;  // src: GUESS (medium)
    Struct_140a511f0_newObj* oldObj;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ret = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (low)
    newObj = (Struct_140a511f0_newObj*)ret;
    if (ret) {
        ret = 0;
        // refcount at +0x8 starts at 1; vtable at +0x0
        newObj->refCount = 0;
        newObj->vtbl = SkyrimScript_ApplyHavokImpulseFunctor_vftable;
        newObj->unk10 = 0;
        newObj->unk18 = 0;
        newObj->unk28 = 0;
        _InterlockedIncrement((volatile long*)&newObj->refCount);
    } else {
        newObj = 0;
    }
    oldObj = (Struct_140a511f0_newObj*)*outHandle;
    if (newObj != oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->refCount);
        *outHandle = (char*)newObj;
        if (oldObj) {
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1);
            if ((int)ret == 1)
                ret = (*(long long (**)(void*, int))(oldObj->vtbl))(oldObj, 1);
        }
    }
    if (newObj) {
        if (_InterlockedExchangeAdd((volatile long*)&newObj->refCount, -1) == 1)
            return (*(long long (**)(void*, int))(newObj->vtbl))(newObj, 1);
    }
    return ret;  // src: GUESS (low)
}

namespace {
// the derived part of the destructor: vptr first, then the factory id is unregistered
struct DtorBody140a512e0 : DtorBase140a09500 {
    ~DtorBody140a512e0() {
        *(void**)this = SkyrimScript_SkyrimScript_ApplyHavokImpulseFunctor_17_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(17);
    }
};
}

// sub_140a512e0  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::ApplyHavokImpulseFunctor,17>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Sets the vptr of ConcreteDelayFunctor<ApplyHavokImpulseFunctor,17>, runs base teardown, optionally frees (size 8).
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_ApplyHavokImpulseFunctor(unsigned int freeFlag /* src: GUESS (medium) */) noexcept {
    SKD_FN(140a512e0);
    ((DtorBody140a512e0*)this)->~DtorBody140a512e0();
    // bit 0 of the flag frees the object
    if (freeFlag & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140a513c0  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::ResetFunctor,18>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
// Lazily creates a ResetFunctor (0x20 bytes, refcounted) and swaps it into *a2, releasing the previous holder.
__int64 ConcreteDelayFunctorFactory::Create_ResetFunctor(__int64* slot /* src: GUESS (medium) */) {
    SKD_FN(140a513c0);
    __int64 ret;  // src: GUESS (medium)
    Struct_140a513c0_functor* functor;  // src: GUESS (medium)
    __int64 prev;  // src: GUESS (medium)
    // One-time init guard for the allocator (2 = initialised).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    functor = (Struct_140a513c0_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);
    if (functor) {
        ret = 0;
        functor->refCount = 0;
        *(void**)functor = SkyrimScript_ResetFunctor_vftable;
        functor->unk10 = 0;
        functor->unk18 = 0;
        _InterlockedIncrement((volatile long*)&functor->refCount);
    } else {
        functor = 0;
    }
    prev = *slot;
    if ((__int64)functor != *slot) {
        if (functor)
            _InterlockedIncrement((volatile long*)&functor->refCount);
        *slot = (__int64)functor;
        if (prev) {
            // Release the previous holder; destroy it when the last reference drops.
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)(prev + 8), 0xFFFFFFFF);
            if ((int)ret == 1)
                ret = (**(__int64(__fastcall***)(__int64, __int64))prev)(prev, 1);
        }
    }
    if (functor) {
        // Drop the local reference; free if it was the last one.
        if (_InterlockedExchangeAdd((volatile long*)&functor->refCount, 0xFFFFFFFF) == 1)
            return (**(__int64(__fastcall***)(__int64, __int64))functor)((__int64)functor, 1);
    }
    return ret;  // src: GUESS (low)
}

namespace {
// the derived part of the destructor: vptr first, then the factory id is unregistered
struct DtorBody140a514a0 : DtorBase140a09500 {
    ~DtorBody140a514a0() {
        *(void**)this = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ResetFunctor_18_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x12);
    }
};
}

// sub_140a514a0  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::ResetFunctor,18>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140a514a0: ResetFunctor-style ctor/dtor wrapper; sets vtable, runs base teardown, conditionally frees (size 8).
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_ResetFunctor(unsigned int flags /* src: GUESS (low) */) noexcept {
    SKD_FN(140a514a0);
    ((DtorBody140a514a0*)this)->~DtorBody140a514a0();
    // bit 0 of the flag frees the object
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140a51690  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::TetherFunctor,13>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
long long ConcreteDelayFunctorFactory::Create_TetherFunctor(long long* slot /* src: GUESS (medium) */) {
    SKD_FN(140a51690);
    long long result = 0;
    Struct_140a501c0_alloc* functor;  // src: GUESS (medium)
    Struct_140a501c0_alloc* oldFunctor;  // src: GUESS (medium)
    (void)((long long)this);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    functor = (Struct_140a501c0_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);
    if (functor) {
        result = 0;
        functor->refCount = 0;
        functor->vtbl = SkyrimScript_TetherFunctor_vftable;
        functor->unk10 = 0;
        functor->unk18 = 0;
        _InterlockedIncrement((volatile long*)&functor->refCount);
    } else {
        functor = 0;
    }
    oldFunctor = (Struct_140a501c0_alloc*)*(char**)slot;
    if (functor != oldFunctor) {
        if (functor)
            _InterlockedIncrement((volatile long*)&functor->refCount);
        *(char**)slot = (char*)functor;
        if (oldFunctor) {
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldFunctor->refCount, -1);
            if ((int)result == 1)
                ((PolymorphicObject*)oldFunctor)->DeletingDtor(1);
        }
    }
    if (functor) {
        if (_InterlockedExchangeAdd((volatile long*)&functor->refCount, -1) == 1)
            ((PolymorphicObject*)functor)->DeletingDtor(1);
    }
    return result;
}

namespace {
// the derived part of the destructor: vptr first, then the factory id is unregistered
struct DtorBody140a51770 : DtorBase140a09500 {
    ~DtorBody140a51770() {
        *(void**)this = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_TetherFunctor_13_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(13);
    }
};
}

// sub_140a51770  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::TetherFunctor,13>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Scalar deleting dtor of TetherFunctor: set vptr, base teardown, optional free(this, 8); returns this.
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_TetherFunctor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140a51770);
    ((DtorBody140a51770*)this)->~DtorBody140a51770();
    // bit 0 of the flag frees the object
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140a519b0  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::SetMotionTypeFunctor,8>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
long long ConcreteDelayFunctorFactory::Create_SetMotionTypeFunctor(long long* slot /* src: GUESS (medium) */) {
    SKD_FN(140a519b0);
    long long ret;
    Struct_140a519b0_newObj* newObj;  // src: GUESS (medium) new allocation, refcount starts at 1
    long long oldObj;  // src: GUESS (medium) previous value held in *slot
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ret = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (low)
    newObj = (Struct_140a519b0_newObj*)ret;
    if (newObj) {
        ret = 0;
        newObj->refCount = 0;
        newObj->vtbl = SkyrimScript_SetMotionTypeFunctor_vftable;  // vtable of SetMotionTypeFunctor
        newObj->unk10 = 0;
        newObj->unk18 = 0;
        newObj->unk20 = 0;
        _InterlockedIncrement((volatile long*)&newObj->refCount);
    } else {
        newObj = 0;
    }
    oldObj = *slot;
    if ((long long)newObj != oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->refCount);
        *slot = (long long)newObj;
        if (oldObj) {
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)(oldObj + 0x8), -1);
            if ((int)ret == 1)
                ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        }
    }
    if (newObj) {
        if (_InterlockedExchangeAdd((volatile long*)&newObj->refCount, -1) == 1)
            ((PolymorphicObject*)newObj)->DeletingDtor(1);
    }
    return ret;  // src: GUESS (low)
}

namespace {
// the derived part of the destructor: vptr first, then the factory id is unregistered
struct DtorBody140a51aa0 : DtorBase140a09500 {
    ~DtorBody140a51aa0() {
        *(void**)this = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetMotionTypeFunctor_8_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(8);
    }
};
}

// sub_140a51aa0  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::SetMotionTypeFunctor,8>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140a51aa0: scalar deleting dtor for SetMotionTypeFunctor delay-functor (vtbl 0x1419a8f30), frees 8-byte object when a2&1
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_SetMotionTypeFunctor(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(140a51aa0);
    ((DtorBody140a51aa0*)this)->~DtorBody140a51aa0();
    // bit 0 of the flag frees the object
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140a51c50  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::SetScaleFunctor,11>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
// sub_140a51c50: allocate+init SetScaleFunctor, swap into *a2 with refcount release of old value
long long ConcreteDelayFunctorFactory::Create_SetScaleFunctor(void** slot /* src: GUESS (medium) */) {
    SKD_FN(140a51c50);
    long long result;  // src: GUESS (low) return value and scratch for interlocked/release results
    Struct_140a51c50_functor* functor;  // src: GUESS (medium) new SetScaleFunctor, or null if allocation failed
    Struct_140a51c50_functor* oldFunctor;  // src: GUESS (medium) value previously held in *slot
    // one-time init guard for the memory manager
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    result = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);
    functor = (Struct_140a51c50_functor*)result;
    if (result) {
        result = 0;
        functor->refCount = 0;
        functor->vtbl = SkyrimScript_SetScaleFunctor_vftable;
        functor->unk10 = 0;
        functor->scale = 0x3F800000;
        functor->unk18 = 0;
        _InterlockedIncrement((volatile long*)&functor->refCount);
    } else {
        functor = 0;
    }
    oldFunctor = (Struct_140a51c50_functor*)*slot;
    if (functor != oldFunctor) {
        if (functor)
            _InterlockedIncrement((volatile long*)&functor->refCount);
        *slot = functor;
        // release the previous functor's reference
        if (oldFunctor) {
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldFunctor->refCount, -1);
            if ((int)result == 1)
                result = (*(long long (**)(void*, int))((Struct_140a33690_unk00*)oldFunctor->vtbl)->vtbl)(oldFunctor, 1);
        }
    }
    // drop the local reference taken above
    if (functor) {
        if (_InterlockedExchangeAdd((volatile long*)&functor->refCount, -1) == 1)
            return (*(long long (**)(void*, int))((Struct_140a33690_unk00*)functor->vtbl)->vtbl)(functor, 1);
    }
    return result;
}

namespace {
// the derived part of the destructor: vptr first, then the factory id is unregistered
struct DtorBody140a51d40 : DtorBase140a09500 {
    ~DtorBody140a51d40() {
        *(void**)this = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetScaleFunctor_11_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0xB);
    }
};
}

// sub_140a51d40  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::SetScaleFunctor,11>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140a51d40: SetScaleFunctor delay-functor ctor (vptr store, base init, optional sized free when flag&1)
// body: MUDCRAB (leaves/DelayFactoryDtor.cpp)
ConcreteDelayFunctorFactory* ConcreteDelayFunctorFactory::DeletingDtor_SetScaleFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140a51d40);
    ((DtorBody140a51d40*)this)->~DtorBody140a51d40();
    // bit 0 of the flag frees the object
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}
