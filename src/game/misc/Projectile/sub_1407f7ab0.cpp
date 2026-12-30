// name: Projectile::AddUniqueHandleToHitList  // src: GUESS (confidence: medium) (takes ref handle under recursive lock, checks three handle arrays for duplicates, appends to the thi)
// sub_1407f7ab0 -- with TLS alloc tag 0x6d: take ref's handle (sub_14064c930, null if ref is dead) and, under
// the recursive lock at self+0x50, append it to the third handle list (+0x38) unless it is already present in
// any of the three lists (+0x08, +0x20, +0x38). EH unwind map: TagScope sub_140147420, lock guard
// sub_14017b5d0, alloc functor sub_14010fd00.
#include "types/Projectile__Manager.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_1407f7ab0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f7ab0_self {
    unsigned char _pad_0[0x38];
    unsigned char pending[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Projectile__Manager)
};
static_assert(sizeof(Struct_1407f7ab0_self) == 0x40, "Struct_1407f7ab0_self layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" int DAT_14219e55c;
extern "C" void* vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" void* vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" unsigned int* BSPointerHandleManagerInterface_CreateHandle(void*, TESObjectREFR*);  // 14064c930
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
struct RecLockGuard {
    unsigned* l;
    __forceinline RecLockGuard(void* p) { BSAutoLock_BSSpinLock_ctor(this, p); }
    __forceinline ~RecLockGuard() {
        unsigned* p = l;
        if (p) {
            _mm_lfence();
            if (*p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
struct HArr {
    int* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
    __forceinline bool contains(int h) {
        unsigned idx = 0xffffffff;
        unsigned n = size;
        for (unsigned i = 0; i < n; ++i) {
            if (idx != 0xffffffff) break;
            int* d = data;
            idx = i;
            if (d[i] != h) idx = 0xffffffff;
        }
        return idx != 0xffffffff;
    }
};
struct Functor {
    void** vt;
    HArr* arr;
    __forceinline Functor(HArr* a) : vt(vtbl_1417e16e8), arr(a) {}
    __forceinline ~Functor() { vt = vtbl_1417e1408; }
};
}
extern "C" void sub_1407f7ab0(Projectile__Manager* self /* src: GUESS (high) */, TESObjectREFR* ref /* src: GUESS (medium) -- hit ref whose handle is recorded */) {
    TagScope allocTag(0x6d);  // src: GUESS (medium) -- TLS alloc tag scope
    if (!ref) return;
    int handle;  // src: GUESS (high) -- ref's handle from sub_14064c930
    if ((ref->_refCount & 0x3ff) == 0)
        handle = BSUntypedPointerHandle_16_10_hNull;
    else
        BSPointerHandleManagerInterface_CreateHandle(&handle, ref);
    if (handle == BSUntypedPointerHandle_16_10_hNull) return;
    RecLockGuard lockGuard((char*)&self->projectileLock);  // recursive lock at self+0x50 (src: GUESS (low))
    HArr* listA = (HArr*)&self->unlimited;  // src: GUESS (medium) -- first handle list
    HArr* listB = (HArr*)&self->limited;  // src: GUESS (medium) -- second handle list
    HArr* listC = (HArr*)((Struct_1407f7ab0_self*)self)->pending;  // src: GUESS (medium) -- third handle list, append target
    if (listA->contains(handle)) return;
    if (listB->contains(handle)) return;
    if (listC->contains(handle)) return;
    unsigned slot;  // src: GUESS (medium) -- index returned by append helper
    {
        Functor allocFunctor(listC);  // src: GUESS (medium) -- BSTArray alloc functor
        slot = BSTArrayBase_AddUninitialized(&listC->size, &allocFunctor, listC->cap, 4);
    }
    if (slot != 0xffffffff) listC->data[slot] = handle;
}
