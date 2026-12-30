// name: BSPointerHandleManager::CountHandlesOwnedBy  // src: GUESS (confidence: low) (locks a global manager refcount, scans its entry array, counts entries whose owner pointer equals a1)
// Scans manager entry array under a refcount lock, counts entries whose owner matches a1, and releases claimed entries via sub_140514ca0.
#include "types/BGSTerrainQueueManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
struct Struct_140511680_firstOwner;
}

namespace {
// Struct_140511680_firstOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140511680_firstOwner {
    void* owner;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140511680_firstOwner) == 0x8, "Struct_140511680_firstOwner layout");
}

namespace {
// Struct_140511680_ownerRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140511680_ownerRef {
    Struct_140511680_firstOwner* firstOwner;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140511680_ownerRef) == 0x8, "Struct_140511680_ownerRef layout");
}

namespace {
// Struct_140511680_claimed: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140511680_claimed {
    unsigned char _pad_0[0xC];
    int refCountAndState;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    void* ownerRef;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140511680_claimed) == 0x30, "Struct_140511680_claimed layout");
}

// Opaque_140511680_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140511680_a1;
extern "C" char* DAT_1431fd0e8;
extern "C" char DAT_1420b3360[];

extern "C" void BSResource_EntryQueue_Push_14ca0(void* base, void* val, unsigned int param3);  // 140514ca0

extern "C" unsigned int sub_140511680(Opaque_140511680_a1* owner /* src: GUESS (low) (compared against each entry's owner) */) {
    BGSTerrainQueueManager* mgr = (BGSTerrainQueueManager*)BSResource_EntryDB_BGSBtrDB_DB_pInstance;  // src: GUESS (medium) (manager singleton global)
    long lockWord = mgr->resourceEntriesLock;  // src: GUESS (medium) (refcount word, lock held via CAS below)
    long curCount;  // src: GUESS (medium) (refcount with lock bit masked off)
    do {
        curCount = lockWord & 0x7FFFFFFF;
        lockWord = _InterlockedCompareExchange((volatile long*)&mgr->resourceEntriesLock, curCount + 1, curCount);
    } while (curCount != lockWord);

    unsigned int matchCount = 0;  // src: GUESS (medium) (entries whose owner equals owner)
    for (unsigned int idx = 0; idx < mgr->resourceEntryCount; ++idx) {  // src: GUESS (medium) (entry index)
        Struct_140511680_claimed* entry = ((Struct_140511680_claimed**)mgr->resourceEntries)[idx];  // src: GUESS (medium) (entry array element)
        if (entry && entry != (Struct_140511680_claimed*)g_BSResource_EntryDB_FindOrCreateEntry_12f80_pEntry &&
            ((((unsigned int)entry->refCountAndState) & 0x70000000u) - 0x30000000u & 0xEFFFFFFFu) == 0) {
            Struct_140511680_claimed* claimed = ((Struct_140511680_claimed**)mgr->resourceEntries)[idx];  // src: GUESS (medium) (same entry, re-read)
            _InterlockedIncrement((volatile long*)&claimed->refCountAndState);
            Struct_140511680_ownerRef* ownerRef = (Struct_140511680_ownerRef*)claimed->ownerRef;  // src: GUESS (low) (owner pointer block)
            if (ownerRef) {
                Struct_140511680_firstOwner* firstOwner = ownerRef->firstOwner;  // src: GUESS (low)
                if (firstOwner) {
                    if ((Opaque_140511680_a1*)firstOwner->owner == owner)
                        ++matchCount;
                }
            }
            BGSTerrainQueueManager* mgrReload = (BGSTerrainQueueManager*)BSResource_EntryDB_BGSBtrDB_DB_pInstance;  // src: GUESS (medium) (manager reloaded after the calls)
            long rc = claimed->refCountAndState;  // src: GUESS (medium) (entry refcount)
            long prevRc;  // src: GUESS (medium) (value seen before each CAS step)
            do {
                while (1) {
                    prevRc = rc;
                    if (rc == 0x30000001)
                        break;
                    rc = _InterlockedCompareExchange((volatile long*)&claimed->refCountAndState, rc - 1, rc);
                    if (rc == prevRc)
                        goto LABEL_15;
                }
                rc = _InterlockedCompareExchange((volatile long*)&claimed->refCountAndState, 0x40000000, 0x30000001);
            } while (rc != 0x30000001);
            BSResource_EntryQueue_Push_14ca0(mgrReload->releasedEntryQueue, claimed, mgrReload->activeQueueIndex + 1);
        }
    LABEL_15:;
    }
    _InterlockedDecrement((volatile long*)&mgr->resourceEntriesLock);
    _mm_mfence();
    return matchCount;  // src: GUESS (low)
}
