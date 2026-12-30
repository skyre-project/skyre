// name: ReleaseSharedPointer  // src: GUESS (confidence: medium) (decrements control-block count, calls vtable+8 on zero, then decrements object refcount and calls de)
#include <intrin.h>

namespace {
// Struct_1408d6710_shared: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d6710_shared {
    long long unk00;                    // 00
    long long ctrlRefCount;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d6710_shared) == 0x10, "Struct_1408d6710_shared layout");
}
// sub_1408d6710: release a1[1] (control block) then a1[0] (object) via refcounts; returns last result.
extern "C" __int64 sub_1408d6710(Struct_1408d6710_shared* shared /* src: GUESS (medium) */) {
    __int64 result = 0;  // src: GUESS (medium) last call result, returned at end
    try {
        volatile long* ctrlRefCount = (volatile long*)shared->ctrlRefCount;  // src: GUESS (medium) refcount in control block at +8
        long minusOne = -1;  // src: GUESS (high) decrement amount
        if (ctrlRefCount) {
            result = (unsigned int)_InterlockedExchangeAdd(ctrlRefCount + 2, minusOne);
            if ((int)result == 1)
                result = (*(__int64 (**)(void*))(*(char**)ctrlRefCount + 8))((void*)ctrlRefCount);
        }
        if (shared->unk00) {
            volatile long* objRefCount = (volatile long*)(shared->unk00 + 8);  // src: GUESS (medium) object refcount at +8
            if (_InterlockedExchangeAdd(objRefCount, minusOne) == 1)
                return (*(__int64 (**)(void*, int))(*(char**)shared->unk00))((void*)shared->unk00, -1);
        }
    } catch (...) {
        throw;
    }
    return result;
}
