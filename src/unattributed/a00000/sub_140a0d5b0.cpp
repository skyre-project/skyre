// name: Papyrus_Actor_IsBeingRidden  // src: EXE (Papyrus native registration "Actor"."IsBeingRidden")
// sub_140a0d5b0: if a3+0x204 bit1 set, lock a3+0x88, query a3+0x70 idx 0xA9, unlock; returns the query result.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "types/BaseExtraList.h"
struct BaseExtraList;
struct Opaque_140a0d5b0_a2;
extern "C" bool BaseExtraList_HasExtra(BaseExtraList* self, unsigned int idx);  // 1401573e0
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510

namespace {
struct LockGuard {
    unsigned* p;
    explicit LockGuard(unsigned* q) : p(q) {}
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}

extern "C" bool sub_140a0d5b0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a0d5b0_a2* a2 /* src: GUESS (low) */, Actor* owner /* src: GUESS (medium) */) {
    (void)((void*)self);
    (void)a2;
    bool result = false;  // src: GUESS (medium)
    if ((owner->boolFlags >> 1) & 1) {
        BaseExtraList* queryObj = (BaseExtraList*)&owner->extraList;  // src: GUESS (medium)
        unsigned* rwLock = (unsigned*)&owner->extraList._lock;  // src: GUESS (high) BSReadWriteLock per callee name
        BSReadWriteLock_LockForRead(rwLock);
        LockGuard guard(rwLock);  // src: GUESS (high) RAII unlock on return
        result = BaseExtraList_HasExtra(queryObj, 0xA9);
    }
    return result;
}
