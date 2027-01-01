// name: BSScript::Internal::VirtualMachine::FindTypeNames  // src: GUESS (confidence: low) (spinlocked hash lookup by key; copies two BSFixedString outputs, returns found flag)
// sub_1409b4dd0: looks up a key in a locked scatter table and copies the two associated strings out
#include "types/Struct_1409b4dd0.h"
#include <windows.h>
#include <intrin.h>

// Opaque_1409b4dd0_outA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b4dd0_outA;

// Opaque_1409b4dd0_outB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b4dd0_outB;

namespace {
// Struct_1409b4dd0_foundEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b4dd0_foundEntry {
    unsigned char _pad_0[0x8];
    long long pairNode;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b4dd0_foundEntry) == 0x10, "Struct_1409b4dd0_foundEntry layout");
}

namespace {
// Struct_1409b4dd0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b4dd0_slot {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entry;                        // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b4dd0_slot) == 0x18, "Struct_1409b4dd0_slot layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTSmartPointerIntrusiveRefCount_Release_b9000(void* self);  // 1409b9000
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

namespace {

// lock[0] holds the owning thread id, lock[1] the recursion count.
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

// Holds a refcounted entry and releases it on scope exit.
struct EntryPtr {
    volatile long* p;
    __forceinline EntryPtr() : p(nullptr) {}
    __forceinline ~EntryPtr() {
        BSTSmartPointerIntrusiveRefCount_Release_b9000((void*)p);
    }
};

}  // namespace

// Lookup key -> (nameA, nameB). Both outputs are filled even on a miss (fallback empty string).
extern "C" bool sub_1409b4dd0(Struct_1409b4dd0* self /* src: GUESS (medium) */, unsigned int key /* src: GUESS (medium) */, Opaque_1409b4dd0_outA* outA /* src: GUESS (medium) */, Opaque_1409b4dd0_outB* outB /* src: GUESS (medium) */) {
    SpinLockGuard guard((unsigned*)&self->lock);
    EntryPtr entry;
    volatile Struct_1409b4dd0_foundEntry* foundEntry = nullptr;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);
    // bucket array at +0xD0; bucket count (power of two) at +0xB4; list tail sentinel at +0xC0
    __int64 bucketTable = (__int64)self->map.entries;  // src: GUESS (medium)
    bool found;  // src: GUESS (medium)
    char** nameA;  // src: GUESS (medium)
    if (bucketTable) {
        Struct_1409b4dd0_slot* slot = &((Struct_1409b4dd0_slot*)bucketTable)[(hash & (self->map.capacity - 1))];  // src: GUESS (medium)
        for (bool done = (slot->next == 0); !done; done = ((void*)slot == self->map.sentinel)) {
            if (slot->key == key) {
                volatile long* candidate = (volatile long*)slot->entry;  // src: GUESS (medium)
                if (candidate) {
                    foundEntry = (Struct_1409b4dd0_foundEntry*)candidate;
                    _InterlockedIncrement(candidate);
                    entry.p = candidate;
                    BSTSmartPointerIntrusiveRefCount_Release_b9000(nullptr);
                    __int64 pairNode = foundEntry->pairNode;  // src: GUESS (medium)
                    if (pairNode) {
                        found = true;
                        nameA = (char**)(pairNode + 8);
                        goto copy_out;
                    }
                }
                break;
            }
            slot = (Struct_1409b4dd0_slot*)slot->next;
        }
    }
    found = false;
    nameA = (char**)GetEmptyUserEvent();
copy_out:
    BSFixedString_assign_b11e0(outA, nameA);
    char** nameB;  // src: GUESS (medium)
    if (found)
        nameB = (char**)(foundEntry->pairNode + 0x10LL);
    else
        nameB = (char**)GetEmptyUserEvent();
    BSFixedString_assign_b11e0(outB, nameB);
    return found;
}
