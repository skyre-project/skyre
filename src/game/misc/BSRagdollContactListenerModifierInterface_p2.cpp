// BSRagdollContactListenerModifierInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSRagdollContactListenerModifierInterface.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSRagdollContactListenerModifierInterface.cpp.
#include "types/BSRagdollContactListenerModifier.h"
#include "types/BSRagdollContactListenerModifierInterface.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
// Opaque_1407dcc30_moveBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407dcc30_moveBase;
namespace {
struct hkReferencedObject;
struct RefObj;
struct IAllocatorFunctor {
    void* vtbl;
};
}
extern "C" void hkReferencedObject_AddReference(hkReferencedObject* self);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" unsigned long long* hkStringPtr_ctor_a77f0(unsigned long long* self, unsigned long long v, int unused);  // 140aa77f0
extern "C" char* sub_140acadd0(char* a, char* b);
extern "C" long long hkbContext_getWorld(long long* self);  // 140acae70
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_14193bf30[];
extern "C" int DAT_1420b8bc0;
extern "C" char* DAT_1420b8bc8;
extern "C" unsigned int DAT_1420b93e8;
extern "C" volatile unsigned long DAT_1432528e8;
extern "C" volatile long DAT_1432528ec;
namespace {

struct SpinLock {
    volatile unsigned long owner;
    volatile long count;

    __forceinline void Lock() noexcept {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (owner == tid) {
            _InterlockedIncrement(&count);
        } else {
            unsigned int spin = 0;
            if (_InterlockedCompareExchange(&count, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&count, 1, 0) != 0) {
                    for (;;) {
                        ++spin;
                        for (DWORD sleepMs = 0;; sleepMs = 1) {
                            Sleep(sleepMs);
                            if (_InterlockedCompareExchange(&count, 1, 0) == 0)
                                goto acquired;
                            if (spin < 0x2710)
                                break;
                        }
                    }
                }
            acquired:
                _mm_lfence();
            }
            owner = tid;
            _mm_sfence();
        }
    }

    __forceinline void Unlock() noexcept {
        _mm_lfence();
        DWORD tid = GetCurrentThreadId();
        if (owner == tid) {
            if (count == 1) {
                owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&count, 0, 1);
            } else {
                _InterlockedDecrement(&count);
            }
        }
    }
};

struct LockGuard {
    SpinLock* lock;
    __forceinline LockGuard(SpinLock* l) noexcept : lock(l) {
        lock->Lock();
    }
    __forceinline ~LockGuard() noexcept {
        lock->Unlock();
    }
};

struct Entry {
    char pad00[0x50];
    RefObj* obj50;
    RefObj* obj58;
    bool flag60;
    char pad61[7];

    __forceinline Entry(char* a2, char* a3, bool a4) {
        sub_140acadd0(pad00, a2);
        if (a3)
            hkReferencedObject_AddReference((hkReferencedObject*)a3);
        obj50 = (RefObj*)a3;
        long long r = hkbContext_getWorld((long long*)a2);
        if (r)
            hkReferencedObject_AddReference((hkReferencedObject*)r);
        obj58 = (RefObj*)r;
        flag60 = a4;
    }
};

struct BaseFunctor : IAllocatorFunctor {
    __forceinline BaseFunctor() noexcept {
        vtbl = vtbl_1417e1408;
    }
    __forceinline ~BaseFunctor() noexcept {
        vtbl = vtbl_1417e1408;
    }
};

struct SmallAllocFunctor : BaseFunctor {
    int* alloc;
    __forceinline SmallAllocFunctor(int* a) noexcept : alloc(a) {
        vtbl = vtbl_14193bf30;
    }
    __forceinline ~SmallAllocFunctor() noexcept {}
};

__forceinline char* GetBase(int cap) noexcept {
    char* p = (char*)&g_BSRagdollContactListenerModifierInterface_data_2;
    if (cap >= 0)
        p = g_BSRagdollContactListenerModifierInterface_data_2;
    return p;
}

}

// sub_1407dcc30  name: BSRagdollContactListenerModifierInterface::ModifyListenerAttachmentImpl  // src: LE_MAP (?ModifyListenerAttachmentImpl@BSRagdollContactListenerModifierInterface@@EAEXABVhkbContext@@AAVBSRagdollContactListenerModifier@@_N@Z, matched by vtable slot 0x1 of BSRagdollContactListenerModifierInterface)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407dcc30: spinlock-guarded small-array add/remove for a 0x68-byte entry
void BSRagdollContactListenerModifierInterface::ModifyListenerAttachmentImpl_1407dcc30(char* attachment /* src: GUESS (medium) */, BSRagdollContactListenerModifier* modifier /* src: GUESS (medium) */, bool isAttaching /* src: GUESS (medium) */) {
    SKD_FN(1407dcc30);
    (void)((void*)this);
    LockGuard guard((SpinLock*)&g_BSRagdollContactListenerModifierInterface_pSpinLock);

    unsigned int idx = 0xFFFFFFFF;
    unsigned int n = g_BSRagdollContactListenerModifierInterface_ModifyListenerAttachmentImpl_BSTArrayBase;
    unsigned int i = 0;
    int cap = g_BSRagdollContactListenerModifierInterface_data;

    if (n != 0) {
        char* localBase = (char*)&g_BSRagdollContactListenerModifierInterface_data_2;
        char* heapBase = g_BSRagdollContactListenerModifierInterface_data_2;
        size_t off = 0;
        do {
            if (idx != 0xFFFFFFFF)
                break;
            char* base = (cap < 0) ? localBase : heapBase;
            idx = i;
            if (*(char**)(base + off + 0x50) != (char*)modifier)
                idx = 0xFFFFFFFF;
            ++i;
            off += sizeof(Entry);
        } while (i < n);

        if (idx == 0xFFFFFFFF)
            goto add_new;

        char* checkBase = (cap < 0) ? (char*)&g_BSRagdollContactListenerModifierInterface_data_2 : heapBase;
        size_t elemOff = (size_t)idx * sizeof(Entry);
        if (*(bool*)(checkBase + elemOff + 0x60) != isAttaching) {
            unsigned int rem = n - idx - 1;
            unsigned int moveCount = 1;
            if (rem < 1)
                moveCount = rem;

            char* elemBase = (cap < 0) ? (char*)&g_BSRagdollContactListenerModifierInterface_data_2 : heapBase;
            Entry* e = (Entry*)(elemBase + elemOff);
            if (e->obj58)
                hkReferencedObject_RemoveReference(e->obj58);
            e->obj58 = nullptr;
            if (e->obj50)
                hkReferencedObject_RemoveReference(e->obj50);
            e->obj50 = nullptr;

            int srcIdx = g_BSRagdollContactListenerModifierInterface_ModifyListenerAttachmentImpl_BSTArrayBase - moveCount;
            Opaque_1407dcc30_moveBase* moveBase = (Opaque_1407dcc30_moveBase*)GetBase(g_BSRagdollContactListenerModifierInterface_data);
            BSTArrayBase_MoveItems(&g_BSRagdollContactListenerModifierInterface_ModifyListenerAttachmentImpl_BSTArrayBase, (char*)moveBase, idx, srcIdx, moveCount, sizeof(Entry));
            --g_BSRagdollContactListenerModifierInterface_ModifyListenerAttachmentImpl_BSTArrayBase;
        }
    } else {
    add_new:
        unsigned int newIdx;
        {
            SmallAllocFunctor fn(&g_BSRagdollContactListenerModifierInterface_data);
            newIdx = BSTArrayBase_AddUninitialized(&g_BSRagdollContactListenerModifierInterface_ModifyListenerAttachmentImpl_BSTArrayBase, &fn, cap & 0x7FFFFFFF, sizeof(Entry));
        }
        if (newIdx != 0xFFFFFFFF) {
            char* base = GetBase(g_BSRagdollContactListenerModifierInterface_data);
            Entry* slot = (Entry*)(base + (size_t)newIdx * sizeof(Entry));
            new (slot) Entry(attachment, (char*)modifier, isAttaching);
        }
        if (!isAttaching) {
            RefObj* previousBones = (RefObj*)modifier->bones;
            if (previousBones)
                hkReferencedObject_RemoveReference(previousBones);
            modifier->bones = nullptr;
            hkStringPtr_ctor_a77f0((unsigned long long*)&modifier->name, 0, 0);  // src: GUESS (confidence: low) (read off the code: member none)
        }
    }
}
