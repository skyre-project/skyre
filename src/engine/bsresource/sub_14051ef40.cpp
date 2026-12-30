// name: BSResource::ResourceEntry::AcquireStream  // src: GUESS (confidence: low) (spin-locked state word at entry+0xC, refcounted ref acquisition, creates handle via manager, then ca)
// sub_14051ef40: resource entry stream/handle acquisition and state transition
#include "types/Struct_14051e690.h"
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_14051ef40_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14051ef40_entry {
    unsigned char _pad_0[0xC];
    int unk0C;                          // 0C
    unsigned long long unk10;           // 10
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14051ef40_entry) == 0x28, "Struct_14051ef40_entry layout");
}

extern "C" long long* BSResource_EntryDB_AssignHandle(void* slot, void* newObj);  // 14051e690
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" unsigned int BSResource_AcquireCachedResource(void* unused, void* cacheSlot, void* a3, void* factory, void* outRef);  // 14051f660
extern "C" void ReadBitArrayFromStream(void* streamPtr, unsigned long long unusedArg2, unsigned long long unusedArg3, void* outHolder);  // 14051d2a0

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, int);
    uint64_t pad08;
    volatile long refCount;
};

__forceinline void ReleaseRef(RefObj* p) {
    if (p) {
        long v = p->refCount;
        long next;
        do {
            long prev = v;
            next = v - 0x1000;
            v = _InterlockedCompareExchange(&p->refCount, next, prev);
            if (v == prev) break;
        } while (true);
        if ((next & 0xFFFFF000) == 0) {
            p->vtbl[0](p, 1);
        }
    }
}

struct RefGuard {
    RefObj** pp;
    ~RefGuard() {
        ReleaseRef(*pp);
    }
};

struct StrGuard {
    long long val;
    StrGuard() : val(0) {}
    ~StrGuard() {
        reinterpret_cast<void(__fastcall*)(void*)>(&BSFixedString_Release)(&val);
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 __fastcall sub_14051ef40(
    long long manager /* src: GUESS (medium) */,
    long long fallback /* src: GUESS (low) */,
    Struct_14051e690* entry /* src: GUESS (medium) */,
    long long* ctx /* src: GUESS (low) */,
    s64 outBuf /* src: GUESS (low) */) {
    RefObj* ownedRef = nullptr;  // src: GUESS (medium) (ref acquired under spin loop)
    RefGuard spGuard{&ownedRef};

    long long handle = fallback;  // src: GUESS (low) (reset on retry)
    long state = entry->stateAndRefCount;  // src: GUESS (medium) (entry state word)
    unsigned int result = 0;  // src: GUESS (medium) (return value)
    RefObj* cur = nullptr;  // src: GUESS (medium) (mirror of ownedRef)
    unsigned int spins = 0;  // src: GUESS (medium) (spin counter)
    int stateBits;  // src: GUESS (medium) (state flag bits)
    unsigned int newState;  // src: GUESS (medium) (state word to commit)

    while (true) {
        while (true) {
            stateBits = state & 0x70000000;
            if (stateBits == 0 || stateBits == 0x50000000 || stateBits == 0x20000000 || stateBits == 0x10000000)
                break;
            if (((stateBits - 0x30000000) & 0xEFFFFFFF) == 0) {
                BSResource_EntryDB_AssignHandle(ctx, entry);
                return result;
            }
            if (stateBits == 0x70000000) {
                DWORD sleepMs;
                if (spins >= 0x2710) {
                    sleepMs = 1;
                } else {
                    ++spins;
                    sleepMs = 0;
                }
                Sleep(sleepMs);
                state = entry->stateAndRefCount;
                cur = ownedRef;
                handle = fallback;
            }
        }

        RefObj* prevRef = (RefObj*)entry->stream;  // src: GUESS (low)
        if (cur != prevRef) {
            if (cur) {
                long refCountSeen = cur->refCount;
                do {
                    long refCountBefore = refCountSeen;
                    refCountSeen = _InterlockedCompareExchange(&cur->refCount, refCountSeen + 0x1000, refCountSeen);
                    if (refCountSeen == refCountBefore) break;
                } while (true);
                cur = ownedRef;
            }
            entry->stream = cur;
            if (prevRef) {
                long prevCountSeen = prevRef->refCount;  // src: GUESS (low)
                long countAfterRelease;
                do {
                    long countBeforeDrop = prevCountSeen;
                    countAfterRelease = prevCountSeen - 0x1000;
                    prevCountSeen = _InterlockedCompareExchange(&prevRef->refCount, countAfterRelease, prevCountSeen);
                    if (prevCountSeen == countBeforeDrop) break;
                } while (true);
                if ((countAfterRelease & 0xFFFFF000) == 0) {
                    ((PolymorphicObject*)prevRef)->DeletingDtor(1);
                    handle = fallback;
                }
                cur = ownedRef;
            }
        }

        if (!cur) {
            BSResource_AcquireCachedResource((void*)manager, entry, (void*)handle, (void*)*reinterpret_cast<long long*>(manager + 0x2B0), &ownedRef);
            cur = ownedRef;
            if (!cur) {
                result = 1;
                BSResource_EntryDB_AssignHandle(ctx, entry);
                return result;
            }
        }

        newState = (state & 0x7FFFFFF) | 0xA0000000u;
        long expectedState = state & 0x7FFFFFFF;  // src: GUESS (medium) (expected value for CAS)
        long actualState = _InterlockedCompareExchange(reinterpret_cast<volatile long*>((long long)&entry->stateAndRefCount), newState, expectedState);  // src: GUESS (low)
        state = actualState;
        if (actualState == expectedState)
            break;
        cur = ownedRef;
        handle = fallback;
    }

    {
        StrGuard str;
        unsigned long long slotVal = entry->pendingRequest;  // src: GUESS (medium) (pending slot entry)
        if (slotVal) {
            entry->pendingRequest = 0;
            unsigned long long slotBase = manager + 0x2B8;  // src: GUESS (medium) (pool base)
            if (slotVal >= slotBase && slotVal < slotBase + 0x400) {
                reinterpret_cast<void(__fastcall*)(void*)>(&BSFixedString_Release)(reinterpret_cast<void*>(slotVal + 8));
                unsigned int spins2 = 0;  // src: GUESS (medium) (spin counter)
                unsigned int slotIdx = static_cast<unsigned int>(  // src: GUESS (low)
                    _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(manager + 0x8B8), 1));  // src: GUESS (low) (ring index)
                volatile long long* slotPtr = reinterpret_cast<volatile long long*>(slotBase + 8ULL * slotIdx + 0x400);  // src: GUESS (low) (ring slot)
                while (_InterlockedCompareExchange64(slotPtr, slotVal, 0) != 0) {
                    DWORD sleepMs;
                    if (spins2 >= 0x2710) {
                        sleepMs = 1;
                    } else {
                        ++spins2;
                        sleepMs = 0;
                    }
                    Sleep(sleepMs);
                }
                _mm_mfence();
            }
        }

        long long refForCall = fallback;  // src: GUESS (low) (object passed to callback)
        if (!refForCall) {
            using VFunc50 = unsigned char(__fastcall*)(RefObj*, long long*);
            VFunc50 fn = *reinterpret_cast<VFunc50*>(*reinterpret_cast<char**>(ownedRef) + 0x50);
            if (fn(ownedRef, &str.val)) {
                refForCall = str.val;
            }
        }

        ReadBitArrayFromStream(&ownedRef, refForCall, outBuf, reinterpret_cast<void*>((long long)entry + 0x28));

        unsigned int finalBits = (((stateBits - 0x10000000) & 0xEFFFFFFF) != 0) ? 0x30000000u : 0x38000000u;  // src: GUESS (medium) (state bits to commit)
        do {
            unsigned int oldState = newState;  // src: GUESS (medium) (state before CAS)
            newState = _InterlockedCompareExchange(
                reinterpret_cast<volatile long*>((long long)&entry->stateAndRefCount),
                (newState & 0x7FFFFFF) | finalBits,
                newState);
            if (newState == oldState) break;
        } while (true);
    }

    BSResource_EntryDB_AssignHandle(ctx, entry);
    return result;
}
