// BSScript__SimpleAllocMemoryPagePolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__SimpleAllocMemoryPagePolicy.h
#include "types/MemoryManager.h"
#include "types/BSScript__SimpleAllocMemoryPagePolicy.h"
#include <stdint.h>
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1414a3d60_lockHolder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414a3d60_lockHolder;

namespace {
// Struct_1414a3c20_lockOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a3c20_lockOwner {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a3c20_lockOwner) == 0x8, "Struct_1414a3c20_lockOwner layout");
}

extern "C" char vtbl_141b257d0[];
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
extern "C" unsigned int DAT_14369a278;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" bool BSScript_IMemoryPagePolicy_CreatePage(unsigned int size, void* slot);  // 1414a3fb0
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q, int v) : p(q), old(*q) { *q = v; }
    ~TagScope() { *p = old; }
};
}
namespace {
struct TagScope_1414a3d60 {
    unsigned int* p;  // src: GUESS (medium) -- TLS slot being tagged
    unsigned int saved;  // src: GUESS (medium) -- previous tag value
    explicit TagScope_1414a3d60(unsigned int* q /* src: GUESS (medium) */) : p(q), saved(*q) { *q = 0x14; }
    ~TagScope_1414a3d60() { *p = saved; }
};
struct LockWord {
    volatile long owner;  // src: GUESS (medium) -- owning thread id
    volatile long count;  // src: GUESS (medium) -- recursion depth
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct SpinLockGuard {
    volatile unsigned long* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l /* src: GUESS (medium) */) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~SpinLockGuard() {
        volatile unsigned long* l = lock;  // src: GUESS (medium)
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
};
}
extern "C" char DAT_141b257a0[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1414a3bc0  name: BSScript::SimpleAllocMemoryPagePolicy::SimpleAllocMemoryPagePolicy  // src: GUESS (confidence: high) (sets vtable pointer, stores page size/count/flags, zeroes list/state fields)
// sub_1414a3bc0 - BSScript::SimpleAllocMemoryPagePolicy constructor
BSScript__SimpleAllocMemoryPagePolicy* BSScript__SimpleAllocMemoryPagePolicy::SimpleAllocMemoryPagePolicy(uint32_t pageSize /* src: GUESS (low) */, uint32_t pageCount /* src: GUESS (low) */, uint32_t flags /* src: GUESS (low) */) {
    SKD_FN(1414a3bc0);
    (*(void**)this) = vtbl_141b257d0;  // vtable pointer
    this->minPageSize = pageSize;
    this->maxPageSize = pageCount;
    this->maxAllocatedMemory = flags;
    *(uint8_t*)&this->ignoreMemoryLimit = 0;
    *(uint64_t*)&this->dataLock.owningThread = 0;
    *(uint64_t*)&this->currentMemorySize = 0;  // src: GUESS (confidence: medium) (read off the code: member BSScript__SimpleAllocMemoryPagePolicy)
    return this;  // src: GUESS (low)
}

// sub_1414a3c20  name: BSScript::SimpleAllocMemoryPagePolicy::AllocatePage  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSScript::IMemoryPagePolicy; the LE vtable of the class has the same number of slots and this function there)
// sub_1414a3c20: TLS-tagged reserve/commit on a sized buffer with a lock-guarded release.
unsigned int BSScript__SimpleAllocMemoryPagePolicy::Allocate(unsigned int requestSize /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, void* buffer /* src: GUESS (low) */) {
    SKD_FN(1414a3c20);
    // per-thread tag stored in TLS block, restored on scope exit
    int* tlsTag = (int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope tag(tlsTag, 0x14);
    unsigned int result = 0;  // src: GUESS (medium)
    unsigned int size, maxMem, curMem, overage;  // src: GUESS (medium)
    Struct_1414a3c20_lockOwner* lockOwner;  // src: GUESS (medium)
    Struct_1414a3c20_lockOwner* lockRecord;  // src: GUESS (medium)

    this->DisposePage(buffer);
    BSAutoLock_BSSpinLock_ctor(&lockOwner, &this->dataLock);

    size = this->minPageSize;
    if (requestSize > size)
        size = requestSize;
    maxMem = this->maxAllocatedMemory;
    curMem = this->currentMemorySize;
    if (maxMem > curMem && maxMem - curMem >= size) {
        if (BSScript_IMemoryPagePolicy_CreatePage(size, buffer)) {
            this->currentMemorySize += size;
            goto LABEL_15;
        }
        result = 1;
        goto LABEL_15;
    }
    if (mode != 1 && !*(char*)&this->ignoreMemoryLimit) {
        result = 2;
        goto LABEL_15;
    }
    if (!BSScript_IMemoryPagePolicy_CreatePage(size, buffer)) {
        result = 1;
        goto LABEL_15;
    }
    this->currentMemorySize += size;
    overage = this->currentMemorySize - this->maxAllocatedMemory;
    if (this->maxMemoryOverage > overage)
        overage = this->maxMemoryOverage;
    this->maxMemoryOverage = overage;

LABEL_15:
    // release the spin-lock record if this thread owns it
    lockRecord = lockOwner;
    if (lockRecord) {
        _mm_lfence();
        if ((unsigned long)lockRecord->owningThread == GetCurrentThreadId()) {
            if ((long)lockRecord->lockCount == 1) {
                lockRecord->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((long volatile*)&lockRecord->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((long volatile*)&lockRecord->lockCount);
            }
        }
    }
    return result;
}

// sub_1414a3d60  name: BSScript::SimpleAllocMemoryPagePolicy::GetLargestAvailablePage  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSScript::IMemoryPagePolicy; the LE vtable of the class has the same number of slots and this function there)
// sub_1414a3d60: sets TLS tag 0x14, pulls up to N bytes via guarded counter, releases recursive lock.
unsigned int BSScript__SimpleAllocMemoryPagePolicy::AllocatePage_1414a3d60(void* out /* src: GUESS (medium) */) {
    SKD_FN(1414a3d60);
    unsigned int* tls = (unsigned int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
    TagScope_1414a3d60 tag(tls);  // src: GUESS (medium)
    unsigned int result = 0;  // src: GUESS (medium) -- return code: 0 ok, 1 read failed, 2 nothing to pull
    // papy2 2026-11-22: DisposePage(out) -- retail +0x1a mov rbp,rdx keeps rdx = out and +0x56 call [rax+0x20] (slot 4,
    // sub_1414a3e50 reads *a2) passes it on; ours passed only this (worked because the register survived).
    this->DisposePage(out);
    Opaque_1414a3d60_lockHolder* lockHolder;  // src: GUESS (low) -- guard returned by the lock helper
    BSAutoLock_BSSpinLock_ctor(&lockHolder, &this->dataLock);
    unsigned int pullSize = this->maxAllocatedMemory - this->currentMemorySize;  // src: GUESS (medium)
    if (this->maxPageSize < pullSize)
        pullSize = this->maxPageSize;
    if (pullSize) {
        if (BSScript_IMemoryPagePolicy_CreatePage(pullSize, out))
            this->currentMemorySize += pullSize;
        else
            result = 1;
    } else {
        result = 2;
    }
    LockWord* lk = (LockWord*)lockHolder;  // src: GUESS (medium) -- lock word of the held lock
    if (lk) {
        _mm_lfence();
        if ((unsigned long)lk->owner == GetCurrentThreadId()) {
            if (lk->count == 1) {
                lk->owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lk->count, 0, 1);
            } else {
                _InterlockedDecrement(&lk->count);
            }
        }
    }
    return result;
}

// sub_1414a3e50  name: BSScript::SimpleAllocMemoryPagePolicy::DisposePage  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of BSScript::IMemoryPagePolicy; the LE vtable of the class has the same number of slots and this function there)
// sub_1414a3e50: locked free of a sized block via MemoryManager
void BSScript__SimpleAllocMemoryPagePolicy::Deallocate(unsigned** blockPtr /* src: GUESS (medium) */) {
    SKD_FN(1414a3e50);
    unsigned* tagSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned oldTag = *tagSlot;  // src: GUESS (medium)
    *tagSlot = 0x14;
    if (*blockPtr) {
        // lock is the policy's dataLock (offset 0x18)
        SpinLockGuard guard((volatile unsigned long*)&this->dataLock);  // src: GUESS (low)
        this->currentMemorySize -= **blockPtr;
        unsigned* blk = *blockPtr;  // src: GUESS (medium)
        if (blk) {
            *blk = 0;
            blk = *blockPtr;
            if (blk) {
                *blockPtr = nullptr;
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(blk, false);
            }
        }
    }
    *tagSlot = oldTag;
}

// sub_1414a3f80  name: BSScript::IMemoryPagePolicy::~IMemoryPagePolicy  // src: EXE (RTTI BSScript::IMemoryPagePolicy; scalar deleting destructor stores vtbl_141b257a0)
// BSScript::IMemoryPagePolicy scalar deleting dtor: set vtable, optional delete(this, 0x28), return this
BSScript__SimpleAllocMemoryPagePolicy* BSScript__SimpleAllocMemoryPagePolicy::Destruct_1414a3f80(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1414a3f80);
    *(void**)this = BSScript_IMemoryPagePolicy_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_1414a3c10  name: BSScript__SimpleAllocMemoryPagePolicy::MaximumPageSize  // src: COMMONLIB (vtable slot 0x1)
unsigned int BSScript__SimpleAllocMemoryPagePolicy::MaximumPageSize() {
    SKD_FN(1414a3c10);
    return this->maxPageSize;
}
