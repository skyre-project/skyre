// IAnimationGraphManagerHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IAnimationGraphManagerHolder.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with IAnimationGraphManagerHolder.cpp.
#include "mem_context.h"
#include "mem_context.h"
#include "polymorphic_object.h"
#include "types/RagdollSystemUtils__SetRagdollGraphSyncFunctor.h"
#include "types/IAnimationGraphManagerHolder.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "mem_tag_ref_rwlock_spin_guards.h"
#include "global_names.h"  // global names
#include "types/Struct_1406b7c40_a1_el.h"
#include "array_element.h"

namespace {
// Struct_1406b7c40_holderPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b7c40_holderPtr {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406b7c40_holderPtr) == 0x10, "Struct_1406b7c40_holderPtr layout");
}

namespace {
// Struct_1406b7f70_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b7f70_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406b7f70_refObj) == 0x10, "Struct_1406b7f70_refObj layout");
}

namespace {
// Struct_1406b8080_holderObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b8080_holderObj {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406b8080_holderObj) == 0x10, "Struct_1406b8080_holderObj layout");
}

namespace {
// Struct_1406b7b30_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b7b30_obj {
    unsigned char _pad_0[0x40];
    int graphCapacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    char* graphs;                        // 48  src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4C];
    unsigned char updateLock[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSAnimationGraphManager)
};
static_assert(sizeof(Struct_1406b7b30_obj) == 0xA8, "Struct_1406b7b30_obj layout");
}

namespace {
// Struct_1406b7b30_ownerRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b7b30_ownerRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406b7b30_ownerRef) == 0x10, "Struct_1406b7b30_ownerRef layout");
}

namespace {
// Struct_1406b7f70_lockOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b7f70_lockOwner {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b7f70_lockOwner) == 0x8, "Struct_1406b7f70_lockOwner layout");
}

namespace {
// Struct_1406b7c40_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b7c40_container {
    unsigned char _pad_0[0x40];
    int graphCapacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    unsigned long long graphs;           // 48  src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    unsigned char _pad_58[0x48];
    unsigned char updateLock[0x1];  // A0 only its address is used: extent unknown  src: GUESS (low) (field of BSAnimationGraphManager)
};
static_assert(sizeof(Struct_1406b7c40_container) == 0xA8, "Struct_1406b7c40_container layout");
}

namespace {
// Struct_1406b7f70_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b7f70_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    int graphCapacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* childArray;                        // 48  src: GUESS (low)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    unsigned char _pad_58[0x48];
    unsigned long updateLock;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b7f70_node) == 0xA8, "Struct_1406b7f70_node layout");
}
extern "C" int RagdollSystemUtils_ChangeMotionOnAttachments_operator(void* a, void* b);  // 140556110
extern "C" unsigned int DAT_14369a278;
namespace {
struct LockGuard_1406b7b30 {
    void* p;
    LockGuard_1406b7b30(volatile unsigned long* l) { BSAutoLock_BSSpinLock_ctor(&p, (void*)l); }
    __forceinline ~LockGuard_1406b7b30() {
        void* g = p;
        if (g) {
            _mm_lfence();
            if ((unsigned long)*(volatile long*)g == (unsigned long)GetCurrentThreadId()) {
                volatile long* rc = (volatile long*)((char*)g + 4);
                if (*rc == 1) {
                    *(volatile long*)g = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(rc, 0, 1);
                } else {
                    _InterlockedDecrement(rc);
                }
            }
        }
    }
};
}
extern "C" int RagdollSystemUtils_HasRagdollFunctor_call(void* arg, void* elem);  // 140555f30
extern "C" int sub_1405560e0(char* a1, void** a2);
namespace {
struct TagScope_1406b7f70 {
    unsigned* slot;
    unsigned old;
    TagScope_1406b7f70(unsigned* s) : slot(s), old(*s) { *s = 0x3a; }
    ~TagScope_1406b7f70() { *slot = old; }
};
}
extern "C" int RagdollSystemUtils_SetRagdollGraphSyncFunctor_call(void* arg, void* elem);  // 1405561a0
namespace {
// Struct_1406b8190_holderObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b8190_holderObj {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406b8190_holderObj) == 0x10, "Struct_1406b8190_holderObj layout");
}
namespace {
// Struct_1406b8190_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b8190_container {
    unsigned char _pad_0[0x40];
    int graphCapacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    unsigned long long graphs;           // 48  src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    unsigned char _pad_58[0x48];
    unsigned char updateLock[0x1];  // A0 only its address is used: extent unknown  src: GUESS (low) (field of BSAnimationGraphManager)
};
static_assert(sizeof(Struct_1406b8190_container) == 0xA8, "Struct_1406b8190_container layout");
}
extern "C" int RagdollSystemUtils_InitRagdollFunctor_call(void* arg, void* elem);  // 1405560b0

// sub_1406b7b30  name: IAnimationGraphManagerHolder::ChangeRagdollMotion  // src: GUESS (confidence: medium) (runs RagdollSystemUtils::ChangeMotionOnAttachments over every graph; argument is a motion type and a flag)
// Vtable query -> TLS-flag-guarded lock section over an array walk, then refcount release.
__int64 IAnimationGraphManagerHolder::ChangeRagdollMotion(unsigned int* target /* src: GUESS (low) */) {
    SKD_FN(1406b7b30);
    __int64 queryResult;  // src: GUESS (medium) return of vtable slot 2
    Struct_1406b7b30_ownerRef* ownerRef = 0;  // src: GUESS (medium) object handed back by the query, released at the end
    queryResult = ((__int64 (*)(void*, __int64*))(*(IAnimationGraphManagerHolder_vtbl**)(this))->GetAnimationGraphManagerImpl)(this, (__int64*)&ownerRef);
    if ((char)queryResult) {
        Struct_1406b7b30_obj* obj = (Struct_1406b7b30_obj*)ownerRef;  // src: GUESS (low) object whose lock and array are used below
        // TLS slot save/restore around the locked section
        unsigned int* tlsFlag = &tls_memContext;  // src: GUESS (medium)
        unsigned int savedTlsValue = *tlsFlag;  // src: GUESS (medium)
        *tlsFlag = MC_HAVOK_BEHAVIOR;
        {
            LockGuard_1406b7b30 g((volatile unsigned long*)&obj->updateLock);
            int keepGoing = 1;  // src: GUESS (medium) stops the walk when the callee returns 0
            for (unsigned int idx = 0; idx < obj->graphCount; idx++) {  // src: GUESS (medium)
                if (keepGoing != 1) break;
                char* elem = (obj->graphCapacity >= 0) ? obj->graphs : (char*)&obj->graphs;  // src: GUESS (low)
                keepGoing = RagdollSystemUtils_ChangeMotionOnAttachments_operator(target, elem + 8 * idx);
            }
        }
        queryResult = savedTlsValue;
        *tlsFlag = savedTlsValue;
    }
    // Drop the owner reference taken by the query; last release runs its slot-0 destructor.
    if (ownerRef) {
        queryResult = _InterlockedExchangeAdd((volatile long*)&ownerRef->refCount, -1);
        if ((int)queryResult == 1)
            return (long long)((PolymorphicObject*)ownerRef)->DeletingDtor(1);
    }
    return queryResult;  // src: GUESS (low)
}

// sub_1406b7c40  name: IAnimationGraphManagerHolder::HasRagdoll  // src: GUESS (confidence: medium) (runs RagdollSystemUtils::HasRagdollFunctor over every graph; callers test the resulting flag before ragdoll work)
// sub_1406b7c40 -- fetch a ref-counted container via self->vfn[0x10](&holder); if ok, under alloc-tag 0x3a and a scoped
// recursive lock (obj+0xa0) call sub_140555f30(arg, &elem[i]) over the container's elements (obj+0x48 inline / ptr if +0x40>=0,
// count at +0x50) while each call returns 1; then release the holder (xadd -1 -> vfn[0](p,1)).
void IAnimationGraphManagerHolder::HasRagdoll(void* arg) {
    SKD_FN(1406b7c40);
    struct {
        char* p;
    } holder;  // src: GUESS (medium)
    holder.p = 0;
    char acquired = this->GetAnimationGraphManagerImpl(&holder.p);  // src: GUESS (medium)
    if (acquired) {
        Struct_1406b7c40_container* container = (Struct_1406b7c40_container*)holder.p;  // src: GUESS (medium)
        AutoMemContext tag(MC_HAVOK_BEHAVIOR);
        LockGuard g(&container->updateLock);
        unsigned idx = 0;  // src: GUESS (medium)
        int callResult = 1;  // src: GUESS (medium)
        if (idx < container->graphCount) {
            do {
                if (callResult != 1) break;
                char* base = (char*)&container->graphs;
                if (container->graphCapacity >= 0) base = (char* volatile)container->graphs;
                callResult = RagdollSystemUtils_HasRagdollFunctor_call(arg, &((Struct_1406b7c40_a1_el*)base)[(unsigned long long)idx]);
                idx = idx + 1;
            } while (idx < container->graphCount);
        }
    }
    Struct_1406b7c40_holderPtr* holderPtr = (Struct_1406b7c40_holderPtr*)holder.p;  // src: GUESS (medium)
    if (holderPtr) {
        if (_InterlockedExchangeAdd((volatile long*)&holderPtr->refCount, -1) == 1) ((PolymorphicObject*)holderPtr)->DeletingDtor(1);
    }
}

// sub_1406b7f70  name: Actor::VisitChildRefs  // src: GUESS (confidence: low) (queries a refcounted node via vfunc, locks its spinlock at +0xa0, iterates child array at +0x48/+0x5)
// sub_1406b7f70: vfunc-query a ref-counted object, visit its child list under a TLS tag and lock guard, then release.
__int64 IAnimationGraphManagerHolder::VisitChildRefs(void* ctx /* src: GUESS (low) */) {
    SKD_FN(1406b7f70);
    __int64 childOut = 0;  // src: GUESS (medium) out-param filled by vfunc 0x10
    __int64 ret = ((__int64 (*)(void*, __int64*))(*(IAnimationGraphManagerHolder_vtbl**)(this))->GetAnimationGraphManagerImpl)(this, &childOut);  // src: GUESS (low)
    if ((char)ret) {
        Struct_1406b7f70_node* node = (Struct_1406b7f70_node*)childOut;  // src: GUESS (medium)
        unsigned int* tlsSlot = &tls_memContext;  // src: GUESS (medium)
        TagScope_1406b7f70 tg(tlsSlot);
        Struct_1406b7f70_lockOwner* guardObj = 0;  // src: GUESS (medium)
        BSAutoLock_BSSpinLock_ctor(&guardObj, &node->updateLock);
        int visitResult = 1;  // src: GUESS (medium)
        char* childArray = 0;  // src: GUESS (medium)
        unsigned int idx = 0;  // src: GUESS (medium)
        for (idx = 0; idx < node->graphCount; visitResult = sub_1405560e0((char*)ctx, ARRAY_ELEMENT(void*, childArray, idx++))) {
            if (visitResult != 1)
                break;
            childArray = (char*)&node->childArray;
            if (node->graphCapacity >= 0)
                childArray = (char*)node->childArray;
        }
        Struct_1406b7f70_lockOwner* lockOwner = guardObj;  // src: GUESS (medium)
        if (lockOwner) {
            _mm_lfence();
            if (lockOwner->owningThread == GetCurrentThreadId()) {
                if (lockOwner->lockCount == 1) {
                    lockOwner->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lockOwner->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lockOwner->lockCount);
                }
            }
        }
        ret = tg.old;
    }
    Struct_1406b7f70_refObj* refObj = (Struct_1406b7f70_refObj*)childOut;  // src: GUESS (medium)
    if (refObj) {
        ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1);
        if ((unsigned int)ret == 1)
            return (long long)((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
    return ret;  // src: GUESS (low)
}

// sub_1406b8080  name: Actor::ForEachContainerElement  // src: GUESS (confidence: low) (fetches a refcounted container via vfn[0x10], loops its elements calling a callback until it returns)
// sub_1406b8080: cloned from sub_1406b7c40 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1406b8080 -- fetch a ref-counted container via self->vfn[0x10](&holder); if ok, under alloc-tag 0x3a and a scoped
// recursive lock (obj+0xa0) call sub_1405561a0(arg, &elem[i]) over the container's elements (obj+0x48 inline / ptr if +0x40>=0,
// count at +0x50) while each call returns 1; then release the holder (xadd -1 -> vfn[0](p,1)).
void IAnimationGraphManagerHolder::ForEachContainerElement(RagdollSystemUtils__SetRagdollGraphSyncFunctor* callbackArg /* src: GUESS (low) */) {
    SKD_FN(1406b8080);
    struct {
        char* ptr;
    } holder;  // src: GUESS (medium)
    holder.ptr = 0;
    char acquired = this->GetAnimationGraphManagerImpl(&holder.ptr);  // src: GUESS (medium)
    if (acquired) {
        Struct_1406b7c40_container* container = (Struct_1406b7c40_container*)holder.ptr;  // src: GUESS (medium)
        AutoMemContext tag(MC_HAVOK_BEHAVIOR);
        LockGuard lock(&container->updateLock);  // src: GUESS (medium)
        unsigned idx = 0;  // src: GUESS (medium)
        int status = 1;  // src: GUESS (low)
        if (idx < container->graphCount) {
            do {
                if (status != 1) break;
                // +0x40 >= 0 means the elements live behind a heap pointer, otherwise they are inline at +0x48
                char* elems = (char*)&container->graphs;  // src: GUESS (medium)
                if (container->graphCapacity >= 0) elems = (char* volatile)container->graphs;
                status = RagdollSystemUtils_SetRagdollGraphSyncFunctor_call(callbackArg, elems + (unsigned long long)idx * 8);
                idx = idx + 1;
            } while (idx < container->graphCount);
        }
    }
    Struct_1406b8080_holderObj* holderObj = (Struct_1406b8080_holderObj*)holder.ptr;  // src: GUESS (medium)
    if (holderObj) {
        // last reference drops -> release through vfn[0]
        if (_InterlockedExchangeAdd((volatile long*)&holderObj->refCount, -1) == 1) ((PolymorphicObject*)holderObj)->DeletingDtor(1);
    }
}

// sub_1406b8190  name: IAnimationGraphManagerHolder::InitRagdoll  // src: GUESS (confidence: medium) (runs RagdollSystemUtils::InitRagdollFunctor over every graph; called on death, knockdown and load)
// sub_1406b8190 -- fetch a ref-counted container via self->vfn[0x10](&holder); if ok, under alloc-tag 0x3a and a scoped
// recursive lock (obj+0xa0) call sub_1405560b0(arg, &elem[i]) over the container's elements (obj+0x48 inline / ptr if +0x40>=0,
// count at +0x50) while each call returns 1; then release the holder (xadd -1 -> vfn[0](p,1)).
void IAnimationGraphManagerHolder::InitRagdoll(void* context /* src: GUESS (low) */) {
    SKD_FN(1406b8190);
    struct {
        char* p;
    } holder;  // src: GUESS (medium) out-param of vfn[0x10]
    holder.p = 0;
    char hasRef = this->GetAnimationGraphManagerImpl(&holder.p);  // src: GUESS (medium)
    if (hasRef) {
        Struct_1406b8190_container* container = (Struct_1406b8190_container*)holder.p;  // src: GUESS (medium)
        AutoMemContext scope(MC_HAVOK_BEHAVIOR);  // src: GUESS (medium) alloc tag
        LockGuard lock(&container->updateLock);  // src: GUESS (medium) recursive lock
        unsigned index = 0;  // src: GUESS (high)
        int result = 1;  // src: GUESS (high) callback status
        if (index < container->graphCount) {
            do {
                if (result != 1) break;
                char* elems = (char*)&container->graphs;  // src: GUESS (medium) inline storage
                if (container->graphCapacity >= 0) elems = (char* volatile)container->graphs;  // heap pointer when +0x40 >= 0
                result = RagdollSystemUtils_InitRagdollFunctor_call(context, elems + (unsigned long long)index * 8);
                index = index + 1;
            } while (index < container->graphCount);
        }
    }
    Struct_1406b8190_holderObj* holderObj = (Struct_1406b8190_holderObj*)holder.p;  // src: GUESS (medium)
    if (holderObj) {
        // refcount release; last reference destroys via vfn[0]
        if (_InterlockedExchangeAdd((volatile long*)&holderObj->refCount, -1) == 1) ((PolymorphicObject*)holderObj)->DeletingDtor(1);
    }
}
