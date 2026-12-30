// name: TESObjectCELL::ForEachReference  // src: GUESS (confidence: medium) (takes cell, locks cell+0x120, walks 16-byte entries at cell+0xB0 calling a callback until it returns)
// sub_1401abe70: cloned from sub_1401abc10 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1401abe70: scan 16-byte entries under recursive lock at a2+0x120, call sub_1401b39f0 on live entries until non-1, release lock.
#include "types/TESObjectCELL.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1401abe70_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401abe70_ctx {
    void* query;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1401abe70_ctx) == 0x8, "Struct_1401abe70_ctx layout");
}

struct Query;

extern "C" int ProximityFilter_Visit_b39f0(void* q, void* obj);  // 1401b39f0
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

extern "C" int sub_1401abe70(Struct_1401abe70_ctx* ctx /* src: GUESS (low) */, TESObjectCELL* cell /* src: GUESS (medium) */) {
    Query* query = (Query*)ctx->query;  // src: GUESS (low)
    unsigned* lock = (unsigned*)&cell->spinLock;  // src: GUESS (high) (cell+0x120 is the lock passed to BSRecursiveLock::Lock)
    BSRecursiveLock_Lock(lock, 0);
    LockGuard g{lock};  // src: GUESS (low) (RAII release of the recursive lock)
    Ent* cur = nullptr;  // src: GUESS (medium) (scan cursor over entries)
    unsigned long long end = 0;  // src: GUESS (medium) (one past last entry)
    Ent* base = (Ent*)cell->references.entries;  // src: GUESS (medium) (first entry of the list)
    Ent* last = nullptr;  // src: GUESS (medium) (base + count * 16)
    if (base) {
        last = (Ent*)((char*)base + ((unsigned long long)(*(clib::BSTScatterTable*)&cell->navMeshes).good << 4));
        end = (unsigned long long)last;
        cur = base;
        bool found = false;  // src: GUESS (low) (first live entry located)
        do {
            if ((unsigned long long)cur >= end)
                break;
            if (cur->aux)
                found = true;
            else
                cur++;
        } while (!found);
    }
    int status = 1;  // src: GUESS (medium) -- callback result; loop stops once it is not 1
    while ((unsigned long long)cur != (unsigned long long)last) {
        if (status != 1)
            break;
        status = ProximityFilter_Visit_b39f0(query, cur->obj);  // src: GUESS (low)
        do
            cur++;
        while ((unsigned long long)cur < end && !cur->aux);
    }
    return status;  // src: GUESS (low)
}
