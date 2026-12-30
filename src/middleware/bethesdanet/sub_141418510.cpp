// name: bnet::SubscriptionHolder::Clear  // src: GUESS (confidence: medium) (stores an empty shared pointer in the holder and drops the old reference)
#include <intrin.h>

namespace {
// Struct_141418510_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141418510_old {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char useCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141418510_old) == 0x10, "Struct_141418510_old layout");
}
extern "C" void std_shared_ptr_ctor_17830(void* out, __int64, unsigned char x, unsigned char y);  // 141417830
// sub_141418510: assign 16-byte shared-ptr-like value into *self, release previous control block.
extern "C" __int64 sub_141418510(__int64* self /* src: GUESS (high) */, unsigned char b) {
    __int64 v[2] = {0, 0};
    __int64 result;
    std_shared_ptr_ctor_17830(v, 0, b, b);
    self[0] = v[0];
    Struct_141418510_old* old = (Struct_141418510_old*)self[1];
    self[1] = v[1];
    result = v[1];
    if (old) {
        long r = _InterlockedExchangeAdd((volatile long*)&old->useCount, -1);
        result = (unsigned int)r;
        if (r == 1) {
            result = (*(__int64 (**)(void*))(old->vtbl))(old);
            if (_InterlockedExchangeAdd((volatile long*)&old->weakCount, -1) == 1)
                return (*(__int64 (**)(void*))(old->vtbl + 8))(old);
        }
    }
    return result;
}
