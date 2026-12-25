// name: TESObjectCELL::AttachLights  // src: GUESS (confidence: medium) (walks cell's reference table under recursive lock at +0x120, folding a per-entry callback)
// Scans a2's entry table (skipping empty-tag slots), folds sub_1401b3b30 over live entries, then releases the recursive lock at a2+0x120 via a scope guard.
#include "types/TESObjectCELL.h"
#include <windows.h>
#include <intrin.h>

struct Query;

extern "C" int ProximityFilter_Visit_b3b30(void* q /* src: GUESS (low) */, void* obj /* src: GUESS (low) */);  // 1401b3b30
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins /* src: GUESS (low) */);  // 1401b4d80

namespace {

struct Ent {
    char* obj; /* src: GUESS (low) */
    void* tag; /* src: GUESS (low) */
};

struct LockRelease {
    unsigned* lock;  // src: GUESS (medium) (recursive lock words: owner, count)
    ~LockRelease() {
        if (lock) {
            _mm_lfence();
            if (*lock == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    *lock = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lock + 1));
                }
            }
        }
    }
};

}

extern "C" int sub_1401abfa0(Query** queryRef /* src: GUESS (low) */, TESObjectCELL* cell /* src: GUESS (high) */) {
    Query* query = *queryRef;  // src: GUESS (medium)
    LockRelease guard;  // src: GUESS (medium) (scope guard for recursive lock)
    guard.lock = (unsigned*)&cell->spinLock;
    BSRecursiveLock_Lock(guard.lock, 0);
    Ent* cur = 0;  // src: GUESS (medium) (scan cursor over entries)
    Ent* end = 0;  // src: GUESS (medium) (end of entry table)
    Ent* liveEnd = 0;  // src: GUESS (medium) (end bound for live-entry fold)
    unsigned result = 1;  // src: GUESS (medium) (fold accumulator, 1 = continue)
    Ent* entries = (Ent*)cell->references.entries;  // src: GUESS (medium)
    if (entries) {
        end = (Ent*)((char*)entries + ((unsigned long long)(*(clib::BSTScatterTable*)&cell->navMeshes).good << 4));
        unsigned char foundTag = 0;  // src: GUESS (low)
        cur = entries;
        do {
            if ((char*)cur >= (char*)end)
                break;
            if (cur->tag)
                foundTag = 1;
            else
                cur++;
        } while (!foundTag);
        liveEnd = (Ent*)((char*)entries + ((unsigned long long)(*(clib::BSTScatterTable*)&cell->navMeshes).good << 4));
    }
    while (cur != liveEnd) {
        if (result != 1)
            break;
        result = ProximityFilter_Visit_b3b30(query, cur->obj);
        do
            cur++;
        while ((char*)cur < (char*)end && !cur->tag);
    }
    return result;
}
