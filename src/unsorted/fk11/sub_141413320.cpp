// name: WeakPtr_Lock  // src: GUESS (confidence: medium) (CAS loop increments strong count at rep+8 if nonzero, copies pointer pair to out, else returns empty)
// sub_141413320: weak_ptr::lock (atomically increments strong refcount if non-zero and copies pointer pair)
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141413320_rep: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141413320_rep {
    unsigned char _pad_0[0x8];
    unsigned int count;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141413320_rep) == 0x10, "Struct_141413320_rep layout");
}

extern "C" uint64_t* sub_141413320(const uint64_t* self, uint64_t* out) {
    out[0] = 0;
    out[1] = 0;
    Struct_141413320_rep* rep = (Struct_141413320_rep*)self[1];
    if (rep) {
        for (;;) {
            long count = rep->count;
            if (count == 0) {
                return out;
            }
            if (_InterlockedCompareExchange((volatile long*)&rep->count, count + 1, count) == count) {
                break;
            }
        }
        out[0] = self[0];
        out[1] = self[1];
    }
    return out;
}
