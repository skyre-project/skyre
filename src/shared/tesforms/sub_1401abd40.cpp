// name: TESObjectCELL::ForEachReference  // src: GUESS (confidence: medium) (locks the cell, passes each entry of its references set to a proximity filter until it stops)
// sub_1401abd40: cloned from sub_1401abc10 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1401abd40: scan 16-byte entries under recursive lock at a2+0x120, call sub_1401b38a0 on live entries until non-1, release lock.
#include "types/TESObjectCELL.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1401abd40_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401abd40_ctx {
    void* query;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1401abd40_ctx) == 0x8, "Struct_1401abd40_ctx layout");
}

struct Query;

extern "C" int ProximityFilter_Forward(void* q, void* obj);  // 1401b38a0
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80

namespace {
struct Ent {
    char* obj;
    long long aux;
};

struct LockGuard {
    unsigned* l;
    __forceinline ~LockGuard() {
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

extern "C" int sub_1401abd40(Struct_1401abd40_ctx* ctx /* src: GUESS (low) */, TESObjectCELL* cell /* src: GUESS (medium) */) {
    Query* query = (Query*)ctx->query;  // src: GUESS (low)
    // Raw lock word at +0x120; the header names this offset worldSpace, but the code treats it as a lock.
    unsigned* lock = (unsigned*)&cell->spinLock;
    BSRecursiveLock_Lock(lock, 0);
    LockGuard guard{lock};  // src: GUESS (medium)
    Ent* cursor = nullptr;  // src: GUESS (medium)
    unsigned long long scanEnd = 0;  // src: GUESS (medium)
    Ent* entries = (Ent*)cell->references.entries;  // src: GUESS (medium)
    Ent* entriesEnd = nullptr;  // src: GUESS (medium)
    if (entries) {
        entriesEnd = (Ent*)((char*)entries + ((unsigned long long)(*(clib::BSTScatterTable*)&cell->navMeshes).good << 4));
        scanEnd = (unsigned long long)entriesEnd;
        cursor = entries;
        bool foundLive = false;  // src: GUESS (medium)
        do {
            if ((unsigned long long)cursor >= scanEnd)
                break;
            if (cursor->aux)
                foundLive = true;
            else
                cursor++;
        } while (!foundLive);
    }
    int result = 1;  // src: GUESS (medium)
    while ((unsigned long long)cursor != (unsigned long long)entriesEnd) {
        if (result != 1)
            break;
        result = ProximityFilter_Forward(query, cursor->obj);  // src: GUESS (low)
        do
            cursor++;
        while ((unsigned long long)cursor < scanEnd && !cursor->aux);
    }
    return result;
}
