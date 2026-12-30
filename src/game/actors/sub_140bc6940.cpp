// name: ActorHandle::Release  // src: GUESS (confidence: low) (lock-protected refcount decrement at +0xC, tail-call on last release, pre-call on this+8)
// sub_140bc6940: cloned from sub_14042b3b0 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/Struct_140bc6940.h"
#include <intrin.h>
// sub_140bc6940: call sub_140eb1100(this+8), then lock-protected refcount decrement on *this; tail-calls sub_140bc8620 on last release.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bc6940_globalBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc6940_globalBase {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int queueGeneration;                // 228  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc6940_globalBase) == 0x22C, "Struct_140bc6940_globalBase layout");
}

struct BSStringPool__Entry;
extern "C" void BSResource_EntryQueue_Push_c8620(void* base, void* val, unsigned int param3);  // 140bc8620
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* DAT_1432045f0;

// Object with a refcount at +0xC; the first field at +0 points to the managed target.
extern "C" __int64 sub_140bc6940(__int64* self /* src: GUESS (medium) */) {
    unsigned long long ret = ((unsigned long long (*)(char*))BSFixedString_Release)((char*)(self + 1));  // src: GUESS (low)
    Struct_140bc6940* target = (Struct_140bc6940*)self[0];  // src: GUESS (medium)
    if (target) {
        Struct_140bc6940_globalBase* globalBase = (Struct_140bc6940_globalBase*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (low)
        unsigned int refCount = target->stateAndRefCount;  // src: GUESS (medium)
        unsigned int expected;  // src: GUESS (low)
        do {
            for (;;) {
                expected = refCount;
                // 0x30000001: sentinel state, handled by the slow path below
                if (refCount == 0x30000001) break;
                refCount = _InterlockedCompareExchange((volatile long*)&target->stateAndRefCount, refCount - 1, refCount);
                if (refCount == expected) return refCount;
            }
            refCount = _InterlockedCompareExchange((volatile long*)&target->stateAndRefCount, 0x40000000, 0x30000001);
        } while (refCount != 0x30000001);
        return ((__int64 (*)(char*, char*, unsigned int))BSResource_EntryQueue_Push_c8620)(
            (char*)&globalBase->releaseQueue, (char*)target, globalBase->queueGeneration + 1);
    }
    return ret;
}
