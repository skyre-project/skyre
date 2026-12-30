// name: TESObjectCELL::AttachLights  // src: GUESS (confidence: medium) (takes cell lock at +0x120, walks cell entry array at +0xB0 by count, calls callback per live entry u)
// sub_1401abc10: scan 16-byte entries under recursive lock at a2+0x120, call sub_1401b3750 on live entries until non-1, release lock.
#include "types/TESObjectCELL.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1401abc10_queryHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401abc10_queryHolder {
    void* query;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401abc10_queryHolder) == 0x8, "Struct_1401abc10_queryHolder layout");
}

struct Query;

extern "C" int sub_1401b3750(void* q, void* obj);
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

extern "C" int sub_1401abc10(Struct_1401abc10_queryHolder* queryHolder /* src: GUESS (low) */, TESObjectCELL* cell /* src: GUESS (medium) */) {
    Query* q = (Query*)queryHolder->query;  // src: GUESS (low) query pointer loaded from first arg
    unsigned* lock = (unsigned*)&cell->spinLock;  // src: GUESS (medium) recursive lock at +0x120
    BSRecursiveLock_Lock(lock, 0);
    LockGuard lockGuard{lock};  // src: GUESS (low) RAII release of the recursive lock
    Ent* cur = nullptr;  // src: GUESS (medium) scan cursor
    unsigned long long end = 0;  // src: GUESS (medium) end of entry array
    Ent* base = (Ent*)cell->references.entries;
    Ent* last = nullptr;  // src: GUESS (medium) one past the last entry
    if (base) {
        last = &((Ent*)base)[(unsigned long long)(*(clib::BSTScatterTable*)&cell->navMeshes).good];
        end = (unsigned long long)last;
        cur = base;
        bool found = false;  // src: GUESS (medium) first live entry found
        do {
            if ((unsigned long long)cur >= end)
                break;
            if (cur->aux)
                found = true;
            else
                cur++;
        } while (!found);
    }
    int ret = 1;  // src: GUESS (medium) callback result, 1 means keep going
    while ((unsigned long long)cur != (unsigned long long)last) {
        if (ret != 1)
            break;
        ret = sub_1401b3750(q, cur->obj);
        do
            cur++;
        while ((unsigned long long)cur < end && !cur->aux);
    }
    return ret;
}
