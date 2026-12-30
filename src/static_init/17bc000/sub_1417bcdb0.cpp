// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: medium) (decrements strong refcount at +8, calls vtbl[0] on zero, then weak refcount at +0xC and vtbl[1] dele)
#include "public_slots.h"
#include <intrin.h>

namespace {
// Struct_1417bcdb0_DAT_143359c48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1417bcdb0_DAT_143359c48 {
    unsigned char _pad_0[0x8];
    unsigned char useCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1417bcdb0_DAT_143359c48) == 0x10, "Struct_1417bcdb0_DAT_143359c48 layout");
}

namespace {
// Struct_1417bcdb0_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417bcdb0_v0 {
    unsigned char _pad_0[0xC];
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1417bcdb0_v0) == 0x10, "Struct_1417bcdb0_v0 layout");
}
// Release global refcounted singleton DAT_143359c48: strong-ref dec -> vtbl[0]; weak-ref dec -> vtbl[1].
extern "C" void* DAT_143359c48;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_1417bcdb0() {
    volatile Struct_1417bcdb0_v0* stdRef;
    __int64 result;
    stdRef = (Struct_1417bcdb0_v0*)DAT_143359c48;
    if (DAT_143359c48) {
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)((Struct_1417bcdb0_DAT_143359c48*)DAT_143359c48)->useCount, (long)0xFFFFFFFF);
        if ((int)result == 1) {
            result = ((long long (*)(void *))(*(StdRefCountBase_vtbl**)stdRef)->Destroy)((void*)stdRef);  // class: GUESS (confidence: low) (read, not recorded)
            if (_InterlockedExchangeAdd((volatile long*)&stdRef->weakCount, (long)0xFFFFFFFF) == 1) {
                return ((long long (*)(void *))(*(StdRefCountBase_vtbl**)stdRef)->DeleteThis)((void*)stdRef);  // class: GUESS (confidence: low) (read, not recorded)
            }
        }
    }
    return result;
}
