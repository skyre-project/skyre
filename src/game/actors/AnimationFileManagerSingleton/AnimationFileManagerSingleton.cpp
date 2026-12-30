// AnimationFileManagerSingleton: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationFileManagerSingleton.h
#include "types/_nested.h"
#include "types/Struct_140be8cc0.h"
#include "types/AnimationFileManagerSingleton.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSSynchronizedClipGenerator.h"
#include "types/hkbClipGenerator.h"
#include <stdint.h>
#include "types/BShkbAnimationGraph.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140be8940_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140be8940_a2 {
    unsigned char _pad_0[0x58];
    char* cacheEntry;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140be8b30_context: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140be8b30_context {
    unsigned char _pad_0[0x58];
    char* cacheEntry;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140be8460_RefItemGuard_140be8b30_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140be8460_RefItemGuard_140be8b30_base {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
static_assert(sizeof(Struct_140be8460_RefItemGuard_140be8b30_base) == 0x34, "Struct_140be8460_RefItemGuard_140be8b30_base layout");
}

namespace {
// Struct_140be87d0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be87d0_this {
    unsigned char _pad_0[0x28];
    unsigned long long currentKeyLow;           // 28  src: GUESS (medium)
    unsigned int currentKeyHigh;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140be87d0_this) == 0x38, "Struct_140be87d0_this layout");
}

namespace {
// Struct_140beb220_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140beb220_manager {
    unsigned char _pad_0[0x1F8];
    unsigned char entryQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int queueIndex;                // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_140beb220_manager) == 0x22C, "Struct_140beb220_manager layout");
}

// Opaque_140be87d0_hkbContext: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be87d0_hkbContext;

namespace {
// Struct_140be8940_cacheEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be8940_cacheEntry {
    unsigned char _pad_0[0x30];
    void* bindingTarget;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140be8940_cacheEntry) == 0x38, "Struct_140be8940_cacheEntry layout");
}

namespace {
// Struct_140beb220_anim: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140beb220_anim {
    unsigned char _pad_0[0xC];
    int refCount;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140beb220_anim) == 0x10, "Struct_140beb220_anim layout");
}

struct Loader;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420c5cf8;
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" long long AnimationFileManagerSingleton_ProcessQueuedAnimations(AnimationFileManagerSingleton* self);  // 140be94d0
extern "C" bool BSAnimationSetRequest_IsCompleted(char* self);  // 140be9b10
extern "C" bool AnimationFileManagerSingleton_ProcessPendingLoadRequests(Loader* self, int arg);  // 140be9e90
extern "C" void BSTArray_AppendRefcounted(long long* arr, long long* src);  // 140beb3b0
extern "C" void BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(char* p);  // 140bebc80
extern "C" void AnimationFileManagerSingleton_RemoveReleasedEntries(char* self, void* src);  // 140bea760
extern "C" bool BSTPriorityQueue_Pop(char* self, void* out);  // 140beba00
namespace {

struct TagScope {
    unsigned* p;
    unsigned old;
    ~TagScope() { *p = old; }
};

struct OutPair {
    unsigned idx;
    volatile long* p;
};

__forceinline void ReleaseSpin(char* lockArg) {
    clib::BSSpinLock* lock = (clib::BSSpinLock*)lockArg;
    if (lock) {
        _mm_lfence();
        if (*(unsigned*)lock == (unsigned)GetCurrentThreadId()) {
            if (lock->lockCount == 1) {
                *(unsigned*)lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock->lockCount);
            }
        }
    }
}

}
extern "C" char BShkbAnimationGraph_SetAnimationForSlot(BShkbAnimationGraph* self, short slotIndex, BSSynchronizedClipGenerator* clipGen, long long* ownerRef);  // 140bca110
namespace {
struct TagScope_140be8630 {
    int* slot;
    int old;
    __forceinline TagScope_140be8630(int* s) : slot(s), old(*s) { *s = 0x3a; }
    __forceinline ~TagScope_140be8630() { *slot = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

struct TagScope_140be87d0 {
    unsigned old;
    __forceinline TagScope_140be87d0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140be87d0() {
        core1_tlsAllocTag = old;
    }
};

struct Entry12 {
    uint64_t lo;
    uint32_t hi;
};
}
extern "C" char* DAT_1432045f0;
extern "C" uint32_t* BShkbAnimationGraph_GetProjectDBEntry(BShkbAnimationGraph* self, unsigned short slotIndex);  // 140bd0660
extern "C" void sub_140be90e0(AnimationFileManagerSingleton* a1, void* a2);
extern "C" void BSResource_EntryQueue_Push_c8620(char* base, long long node, unsigned int selector);  // 140bc8620
namespace {
struct TagScope_140be8940 {
    unsigned old;
    __forceinline TagScope_140be8940(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140be8940() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLockGuard_140be8940 {
    unsigned* lock;
    __forceinline SpinLockGuard_140be8940(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_140be8940() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

struct RefItemGuard {
    long long p;
    __forceinline RefItemGuard() : p(0) {}
    __forceinline ~RefItemGuard() {
        long long v = p;
        if (v) {
            char* g = BSResource_EntryDB_BShkbHkxDB_pInstance;
            volatile long* rc = (volatile long*)(v + 0xC);
            long cur = *rc;
            for (;;) {
                long prev = cur;
                if (cur == 0x30000001) {
                    cur = _InterlockedCompareExchange(rc, 0x40000000, 0x30000001);
                    if (cur == 0x30000001) {
                        char* base = g + 0x1F8;
                        BSResource_EntryQueue_Push_c8620(base, v, *(unsigned int*)&((Struct_140be8460_RefItemGuard_140be8b30_base*)base)->unk30 + 1);
                        break;
                    }
                } else {
                    cur = _InterlockedCompareExchange(rc, cur - 1, cur);
                    if (cur == prev) {
                        break;
                    }
                }
            }
        }
    }
};
}
namespace {
struct TagScope_140be8b30 {
    unsigned old;
    __forceinline TagScope_140be8b30(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140be8b30() {
        core1_tlsAllocTag = old;
    }
};

struct RefItemGuard_140be8b30 {
    long long p;
    __forceinline RefItemGuard_140be8b30() : p(0) {}
    __forceinline ~RefItemGuard_140be8b30() {
        long long v = p;
        if (v) {
            char* g = BSResource_EntryDB_BShkbHkxDB_pInstance;
            volatile long* rc = (volatile long*)(v + 0xC);  // refcount word of the item
            long cur = *rc;
            for (;;) {
                long prev = cur;
                if (cur == 0x30000001) {
                    cur = _InterlockedCompareExchange(rc, 0x40000000, 0x30000001);
                    if (cur == 0x30000001) {
                        char* base = g + 0x1F8;
                        BSResource_EntryQueue_Push_c8620(base, v, *(unsigned int*)&((Struct_140be8460_RefItemGuard_140be8b30_base*)base)->unk30 + 1);
                        break;
                    }
                } else {
                    cur = _InterlockedCompareExchange(rc, cur - 1, cur);
                    if (cur == prev) {
                        break;
                    }
                }
            }
        }
    }
};
}
extern "C" char DAT_141a09890[];
extern "C" char DAT_141a09858[];
extern "C" long long DAT_1431e0b30;
extern "C" void sub_140beafd0(char* p);
extern "C" void sub_140beae10(char* p);
extern "C" void AnimationFileManagerSingleton_ReleaseAllEntries(char* p);  // 140beaf00
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140be8460  name: AnimationFileManagerSingleton::Shutdown  // src: GUESS (confidence: low) (drains queued work under spin locks, releases the shared slot, then calls ClearListeners as the fina)
// sub_140be8460: TLS-tagged teardown of two spin-lock guarded refs and a shared slot, then sub_140be9800.
unsigned AnimationFileManagerSingleton::Shutdown() {
    SKD_FN(140be8460);
    TagScope g;  // src: GUESS (medium) saves and restores the per-thread tag slot
    g.p = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
    g.old = *g.p;
    *g.p = 0x3A;

    char* lockA = (char*)&this->lockB;  // src: GUESS (medium) first spin lock at +0x14
    BSRecursiveLock_Lock((unsigned*)lockA, 0);
    AnimationFileManagerSingleton_ProcessQueuedAnimations(this);
    ReleaseSpin(lockA);

    if (bShouldProcessRequests_Animation) {
        char* lockB = (char*)&this->lockA;  // src: GUESS (medium) second spin lock at +0x0C
        BSRecursiveLock_Lock((unsigned*)lockB, 0);
        long long* slot = (long long*)&this->activeRequest;  // src: GUESS (medium) shared slot at +0x80
        if (*slot) {
            if (BSAnimationSetRequest_IsCompleted((char*)*slot)) {
                BSTArray_AppendRefcounted((long long*)&this->completedRequests, slot);
                long long loaded = *slot;  // src: GUESS (medium) value taken out of the slot
                if (loaded) {
                    *slot = 0;
                    BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release((char*)loaded);
                }
            }
        }
        long long srcSlot = (long long)(&this->completedRequests);  // src: GUESS (medium) address passed as source
        AnimationFileManagerSingleton_RemoveReleasedEntries((char*)&this->requestQueue, &srcSlot);
        OutPair out;  // src: GUESS (medium) result of sub_140beba00
        out.p = nullptr;
        volatile long* outRef = nullptr;  // src: GUESS (medium) reference to release at the end
        if (!*slot) {
            bool ok = BSTPriorityQueue_Pop((char*)&this->requestQueue, &out);  // src: GUESS (medium) success flag from lookup
            outRef = out.p;
            if (ok) {
                volatile long* oldRef = (volatile long*)*slot;  // src: GUESS (medium) previous slot value
                if (out.p != oldRef) {
                    if (out.p) {
                        _InterlockedIncrement(out.p);
                        outRef = out.p;
                    }
                    *slot = (long long)outRef;
                    BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release((char*)oldRef);
                }
                AnimationFileManagerSingleton_ProcessPendingLoadRequests((Loader*)*slot, out.idx);
            }
        }
        BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release((char*)outRef);
        ReleaseSpin(lockB);
    }

    this->ClearListeners();
    return g.old;
}

// sub_140be8630  name: AnimationFileManagerSingleton::Queue  // src: COMMONLIB (vtable slot 0x1: virtual std::int32_t Queue(const hkbContext& a_hkbContext, hkbClipGenerator* a_clipGenerator, BSSynchronizedClipGenerator* a_synchronizedClipGenerator))
// Dispatch with TLS scope tag, lock-based fallback resolution, and lock release (sub_140be8630).
int32_t AnimationFileManagerSingleton::Queue(void* hkbContext /* src: COMMONLIB (vtable slot 0x1 a_hkbContext) */, hkbClipGenerator* clipGenerator /* src: COMMONLIB (vtable slot 0x1 a_clipGenerator) */, BSSynchronizedClipGenerator* synchronizedClipGenerator /* src: COMMONLIB (vtable slot 0x1 a_synchronizedClipGenerator) */) {
    SKD_FN(140be8630);
    int* tlsScopeSlot = (int*)(((char**)__readgsqword(0x58))[(g_tls_index)] + 0x768);  // src: GUESS (medium)
    TagScope_140be8630 tag(tlsScopeSlot);  // src: GUESS (medium)
    unsigned int result = 0xFFFFFFFF;  // src: GUESS (high)
    // ONE 0x10-byte animation key (retail rbp-0x40: qword + dword at +8); callees index it as unsigned[3]
    struct {
        long long v17;
        int v18;
        int pad;
    } key = {0, 0, 0};  // src: GUESS (low)
    long long& animKeyQword = key.v17;  // src: GUESS (low)
    int& animKeyDword = key.v18;  // src: GUESS (low)
    int loadFlags = 4;  // src: GUESS (low)
    if (this->ResolveAndLoadEntry((Struct_140be8cc0**)hkbContext, clipGenerator->animationBindingIndex, synchronizedClipGenerator, (unsigned int*)&animKeyQword, &loadFlags)) {
        clipGenerator->userData = loadFlags;
        result = 1;
    } else if (animKeyQword || animKeyDword) {
        char* lockState = (char*)&this->lockB;  // src: GUESS (medium)
        BSRecursiveLock_Lock((unsigned*)lockState, 0);
        int loadStatus = this->FindOrAddEntry((int*)&animKeyQword);  // src: GUESS (medium)
        s64 userDataValue;  // src: GUESS (medium)
        if (loadStatus == 1) {
            Struct_140be8cc0* animData = (Struct_140be8cc0*)*(char**)hkbContext;  // src: GUESS (low)
            animData = animData->unk58;
            if (animData) {
                animData = animData->unk30;
                if (animData)
                    BShkbAnimationGraph_SetAnimationForSlot((BShkbAnimationGraph*)animData, clipGenerator->animationBindingIndex, synchronizedClipGenerator, (long long*)&this->currentAnimation);
            }
            userDataValue = loadFlags;
            result = 1;
        } else {
            userDataValue = 8;
            if (loadStatus == -1)
                userDataValue = 4;
            result = (loadStatus != -1) - 1;
        }
        clipGenerator->userData = userDataValue;
        if (lockState != 0) {
            _mm_lfence();
            if (*(int*)lockState == (int)GetCurrentThreadId()) {
                if ((int)this->lockB.lockCount == 1) {
                    *(int*)lockState = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&this->lockB.lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&this->lockB.lockCount);
                }
            }
        }
    } else {
        clipGenerator->userData = 4;
    }
    return result;
}

// sub_140be87d0  name: AnimationFileManagerSingleton::Load  // src: COMMONLIB (vtable slot 0x2: virtual bool Load(const hkbContext& a_hkbContext, hkbClipGenerator* a_clipGenerator, BSSynchronizedClipGenerator* a_synchronizedClipGenerator))
// sub_140be87d0: locks +0x14, sets TLS tag 0x3A, resolves/updates entry via sub_140be8cc0 and sub_140be9260.
unsigned int AnimationFileManagerSingleton::Load(Opaque_140be87d0_hkbContext* hkbContext /* src: GUESS (high) (vtable Load signature) */, hkbClipGenerator* clipGenerator, BSSynchronizedClipGenerator* synchronizedClipGenerator) {
    SKD_FN(140be87d0);
    SpinLockGuard lockGuard((unsigned*)&this->lockB);  // src: GUESS (medium) (RAII guard around lockB)
    TagScope_140be87d0 tagGuard(0x3A);  // src: GUESS (medium) (RAII TLS tag scope)

    AnimationFileManagerSingleton_ProcessQueuedAnimations(this);
    bool res = false;  // src: GUESS (high) (returned as the result)
    Entry12 entry = {0, 0};  // src: GUESS (medium) (64+32 bit key passed to sub_140be8cc0/sub_140be9260)
    int outVal = 4;  // src: GUESS (medium) (out param of sub_140be8cc0, stored to userData)
    if (this->ResolveAndLoadEntry((Struct_140be8cc0**)hkbContext, clipGenerator->animationBindingIndex, synchronizedClipGenerator, (unsigned int*)&entry, &outVal)) {
        res = true;
        clipGenerator->userData = (uint64_t)(int64_t)outVal;
        if (*(uint64_t*)&this->currentAnimation != 0 &&
            entry.hi == ((Struct_140be87d0_this*)this)->currentKeyHigh &&
            entry.lo == ((Struct_140be87d0_this*)this)->currentKeyLow) {
            AnimationFileManagerSingleton_ProcessQueuedAnimations(this);
        }
        this->ReleaseAnimation((int*)&entry);
    }
    return (unsigned int)(bool)(res);
}

// sub_140be8940  name: AnimationFileManagerSingleton::Unload  // src: COMMONLIB (vtable slot 0x3: virtual std::int32_t Unload(const hkbContext& a_hkbContext, hkbClipGenerator* a_clipGenerator, BSSynchronizedClipGenerator* a_synchronizedClipGenerator))
// sub_140be8940: cleans up state at clipBinding+0x30 (8 or 12) under TLS tag 0x3A and releases refcounted item if acquired.
void AnimationFileManagerSingleton::Unload(char** loadContext /* src: GUESS (medium) */, hkbClipGenerator* clipBinding /* src: GUESS (medium) */, BSSynchronizedClipGenerator* synchronizedClipGenerator) {
    SKD_FN(140be8940);
    TagScope_140be8940 tagGuard(0x3A);
    Struct_140be8940_cacheEntry* cacheEntry = (Struct_140be8940_cacheEntry*)((Struct_140be8940_a2*)(*loadContext))->cacheEntry;  // src: GUESS (low) context slot holding the animation cache entry
    if (cacheEntry) {
        BShkbAnimationGraph* owner = (BShkbAnimationGraph*)cacheEntry->bindingTarget;  // src: GUESS (low) owner object at entry+0x30
        if (owner) {
            RefItemGuard item;
            uint32_t* entry = BShkbAnimationGraph_GetProjectDBEntry(owner, clipBinding->animationBindingIndex);  // src: GUESS (low) looked-up entry for the binding index
            if (*(uint64_t*)entry != 0 || entry[2] != 0) {
                int64_t userDataValue = clipBinding->userData;  // src: GUESS (medium) selects cleanup path (8 or 12)
                if (userDataValue == 8) {
                    SpinLockGuard_140be8940 lockGuard((unsigned*)&this->lockB);
                    sub_140be90e0(this, entry);
                } else if (userDataValue == 12) {
                    owner->SetAnimationForSlot(clipBinding->animationBindingIndex, synchronizedClipGenerator, &item.p);
                }
            }
        }
    }
    clipBinding->userData = 0;
}

// sub_140be8ae0  name: AnimationFileManagerSingleton::SetupBindingForIndexImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of IAnimationClipLoaderSingleton; the LE vtable of the class has the same number of slots and this function there)
// Resolve through sub_140be8cc0 with a zeroed 12-byte key buffer and an out int in the caller's 4th-arg home slot.
unsigned int AnimationFileManagerSingleton::SetupBindingForIndexImpl(char** context /* src: GUESS (high) */, short animationBindingIndex /* src: COMMONLIB (vtable slot 0x4 signature) */, int outIndex /* src: GUESS (low) */) {
    SKD_FN(140be8ae0);
    unsigned int key[3] = {0, 0, 0};  // src: GUESS (medium)
    return (unsigned int)(bool)(this->ResolveAndLoadEntry((Struct_140be8cc0**)context, animationBindingIndex, 0, key, &outIndex) != 0);
}

// sub_140be8b30  name: AnimationFileManagerSingleton::CleanUpBindingForIndexImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of IAnimationClipLoaderSingleton; the LE vtable of the class has the same number of slots and this function there)
// sub_140be8b30: removes/releases item for key a3 via sub_140bca110 and sub_140bc8620 under TLS tag 0x3A.
void AnimationFileManagerSingleton::CleanUpBindingForIndexImpl(char** context /* src: GUESS (high) */, short animationBindingIndex /* src: GUESS (high) */) {
    SKD_FN(140be8b30);
    TagScope_140be8b30 tagGuard(0x3A);
    Struct_140be8940_cacheEntry* owner = (Struct_140be8940_cacheEntry*)((Struct_140be8b30_context*)(*context))->cacheEntry;  // src: GUESS (low)
    if (owner) {
        BShkbAnimationGraph* bindingTarget = (BShkbAnimationGraph*)owner->bindingTarget;  // src: GUESS (low)
        if (bindingTarget) {
            RefItemGuard_140be8b30 item;
            bindingTarget->SetAnimationForSlot(animationBindingIndex, 0, &item.p);
        }
    }
}

// sub_140beb220  name: AnimationFileManagerSingleton::~AnimationFileManagerSingleton  // src: COMMONLIB (vtable slot 0x0: virtual ~AnimationFileManagerSingleton() override)
// sub_140beb220: IAnimationClipLoaderSingleton-style dtor (member teardown, refcount release, optional sized free)
AnimationFileManagerSingleton* AnimationFileManagerSingleton::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140beb220);
    (*(void**)this) = AnimationFileManagerSingleton_vftable;
    sub_140beafd0((char*)&this->completedRequests);
    BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release((char*)this->activeRequest);
    sub_140beae10((char*)&this->requestQueue);
    AnimationFileManagerSingleton_ReleaseAllEntries((char*)&this->loadedAnimations);
    if (this->queuedAnimations.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->queuedAnimations);
        this->queuedAnimations.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->queuedAnimations.size);
    BSTArrayHeapAllocator_dtor(&this->queuedAnimations);
    Struct_140beb220_anim* anim = (Struct_140beb220_anim*)*(char**)&this->currentAnimation;  // src: GUESS (medium)
    if (anim) {
        Struct_140beb220_manager* manager = (Struct_140beb220_manager*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (low)
        long refCount = anim->refCount;  // src: GUESS (medium)
        long observed;  // src: GUESS (low)
        do {
            while (1) {
                observed = refCount;
                if (refCount == 0x30000001) break;
                refCount = _InterlockedCompareExchange((volatile long*)&anim->refCount, refCount - 1, refCount);
                if (refCount == observed) goto done;
            }
            refCount = _InterlockedCompareExchange((volatile long*)&anim->refCount, 0x40000000, 0x30000001);
        } while (refCount != 0x30000001);
        BSResource_EntryQueue_Push_c8620((char*)&manager->entryQueue, (long long)anim, manager->queueIndex + 1);
    }
done:
    g_pAnimationFileManagerSingleton = 0;
    (*(void**)this) = IAnimationClipLoaderSingleton_vftable;
    if (deleteFlag & 1)
        operator_delete_sized(this, 0xa0);
    return this;
}
