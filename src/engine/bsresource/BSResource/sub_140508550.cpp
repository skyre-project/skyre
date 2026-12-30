// name: BSResource::IOManager::FinishTaskTransition  // src: GUESS (confidence: medium) (CAS loops on task state word at +0xC, then recycles the entry into a pool at mgr+0x168)
// sub_140508550: processes a queued IOManager task state transition and recycles its task entry
#include "types/BSResourceCacheSlot.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
struct BSResourceCacheSlot;
struct NiRefObject;

namespace {
// Struct_140508550_taskEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140508550_taskEntry {
    unsigned char _pad_0[0xC];
    int stateWord;                          // 0C  src: GUESS (low)
    void* cacheSlot;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* ref;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140508550_taskEntry) == 0x28, "Struct_140508550_taskEntry layout");
}

extern "C" bool BSTSmartPointer_CompareExchange_51e20(void* slot, void* newv, void* expected);  // 140151e20
extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" unsigned int BSResource_ResolveEntryRef(void* a1, void* a2, const void* a3, void* a4, void* a5);  // 140508cc0
extern "C" void BSResource_LoadDistantObjectBlock(void* self, void* unusedArg, const char* a3, BSResourceCacheSlot* path, void* a5, unsigned char a6);  // 140507880

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, int64_t);
    int64_t pad08;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        RefObj* c = p;
        if (c) {
            long v = c->refCount;
            long prev;
            long next;
            do {
                prev = v;
                next = v - 0x1000;
                v = _InterlockedCompareExchange(&c->refCount, next, v);
            } while (v != prev);
            if ((next & 0xFFFFF000) == 0) {
                (*c->vtbl)(c, 1);
            }
        }
    }
};

struct FixedStr {
    int64_t s;
    __forceinline FixedStr() : s(0) {}
    __forceinline ~FixedStr() {
        BSFixedString_Release(&s);
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140508550(int64_t ioManager /* src: GUESS (medium) */, Struct_140508550_taskEntry* taskEntry /* src: GUESS (medium) */) {
    int64_t mgr = ioManager;  // src: GUESS (medium)
    long stateWord = taskEntry->stateWord;  // src: GUESS (medium)
    bool casWon = false;  // src: GUESS (low)
    long oldState;  // src: GUESS (medium)
    int stateBits;  // src: GUESS (medium)
    unsigned int newWord;  // src: GUESS (low)

    for (;;) {
        for (;;) {
            oldState = stateWord;
            stateBits = stateWord & 0x70000000;
            if ((stateWord & 0x08000000) == 0)
                break;
            long prev = _InterlockedCompareExchange(reinterpret_cast<volatile long*>((int64_t)&taskEntry->stateWord), stateWord & 0xF7FFFFFF, stateWord);
            stateWord = prev;
            casWon = (prev == oldState);
            if (casWon)
                return;
        }
        if (((stateBits - 0x10000000) & 0xEFFFFFFF) == 0) {
            newWord = static_cast<unsigned int>(stateWord) | 0x80000000u;
            long expected = stateWord & 0x7FFFFFFF;
            long prev = _InterlockedCompareExchange(reinterpret_cast<volatile long*>((int64_t)&taskEntry->stateWord), newWord, expected);
            stateWord = prev;
            if (prev == expected)
                break;
        } else {
            if (((stateBits - 0x30000000) & 0xCFFFFFFF) == 0 && stateBits != 0x60000000)
                return;
        }
    }

    BSResourceCacheSlot* entry = (BSResourceCacheSlot*)taskEntry->cacheSlot;  // src: GUESS (medium)
    unsigned int spinCount = 0;  // src: GUESS (low)
    taskEntry->cacheSlot = 0;
    int64_t handle = (int64_t)entry->name;  // src: GUESS (low)
    int releaseState = 1;  // src: GUESS (low)

    {
        SmartPtr held;  // src: GUESS (low)
        if (stateBits == 0x10000000) {
            releaseState = BSResource_ResolveEntryRef((void*)mgr, taskEntry, (const void*)handle, (void*)*reinterpret_cast<int64_t*>(mgr + 0x160), &held.p);  // src: GUESS (low)
        } else {
            RefObj* ref = (RefObj*)taskEntry->ref;  // src: GUESS (low)
            RefObj* refCopy = ref;  // src: GUESS (low)
            if (ref) {
                long observedCount = ref->refCount;
                long lastSeenCount;
                do {
                    lastSeenCount = observedCount;
                    observedCount = _InterlockedCompareExchange(&ref->refCount, observedCount + 0x1000, observedCount);
                } while (observedCount != lastSeenCount);
                ref = refCopy;
            }
            BSTSmartPointer_CompareExchange_51e20(
                &taskEntry->ref,
                &refCopy,
                &held.p);
            if (ref) {
                long liveCount = ref->refCount;
                long lastLiveCount;
                long releasedCount;
                do {
                    lastLiveCount = liveCount;
                    releasedCount = liveCount - 0x1000;
                    liveCount = _InterlockedCompareExchange(&ref->refCount, releasedCount, liveCount);
                } while (liveCount != lastLiveCount);
                if ((releasedCount & 0xFFFFF000) == 0) {
                    (*refCopy->vtbl)(refCopy, 1);
                }
            }
            mgr = ioManager;
        }

        if (held.p) {
            FixedStr out;  // src: GUESS (low)
            if (!handle) {
                auto fn = *reinterpret_cast<bool (**)(RefObj*, int64_t*)>(*reinterpret_cast<uintptr_t*>(held.p) + 0x50);  // src: GUESS (low)
                if (fn(held.p, &out.s)) {
                    handle = out.s;
                }
            }
            unsigned char tag = *reinterpret_cast<unsigned char*>(&held.p);  // src: GUESS (low)
            BSResource_LoadDistantObjectBlock((void*)mgr, &held.p, (const char*)handle, entry, taskEntry, tag);  // src: GUESS (low)
            releaseState = 0;
        }
    }

    u64 poolBase = static_cast<uintptr_t>(mgr) + 0x168;  // src: GUESS (medium)
    if (reinterpret_cast<uintptr_t>(entry) >= poolBase && reinterpret_cast<uintptr_t>(entry) < poolBase + 0x5000) {
        BSFixedString_Release(&entry->name);
        ReleasePooledNodeRef((NiRefObject*)entry->node);
        ReleasePooledNodeRef((NiRefObject*)entry->payload);
        uint32_t slotIdx = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(poolBase + 0x6000), 1);  // src: GUESS (medium)
        u64 slot = poolBase + 8ull * slotIdx;  // src: GUESS (medium)
        while (_InterlockedCompareExchange64(reinterpret_cast<volatile long long*>(slot + 0x5000), reinterpret_cast<long long>(entry), 0) != 0) {
            DWORD ms;
            if (spinCount >= 0x2710) {
                ms = 1;
            } else {
                ++spinCount;
                ms = 0;
            }
            Sleep(ms);
        }
        _mm_mfence();
    }

    if (releaseState) {
        long cur = taskEntry->stateWord;
        long prev;
        do {
            prev = cur;
            cur = _InterlockedCompareExchange(
                reinterpret_cast<volatile long*>((int64_t)&taskEntry->stateWord),
                (cur & 0x07FFFFFF) | 0x50000000,
                cur);
        } while (cur != prev);
    } else {
        unsigned int prev;
        do {
            prev = newWord;
            newWord = _InterlockedCompareExchange(
                reinterpret_cast<volatile long*>((int64_t)&taskEntry->stateWord),
                (newWord & 0x07FFFFFFu) | 0x38000000u,
                newWord);
        } while (newWord != prev && !casWon);
    }
}
