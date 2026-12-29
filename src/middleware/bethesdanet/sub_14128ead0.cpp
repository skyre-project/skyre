// name: bnet::SetAndCallHook  // src: GUESS (confidence: low) (Calls bnet::OwnedPointer::operator= on the singleton to fill a (fn, ctx) pair, then invokes fn(ctx) if set)
#include <intrin.h>
// Calls sub_14128e890 on the singleton to fill a (fn, ctx) pair, then invokes fn(ctx) if set.
#include <windows.h>
#include <emmintrin.h>
#include "global_names.h"

extern "C" char DAT_143351420[];
extern "C" long long bnet_OwnedPointer_assign_8e890(void* self, void* out);  // 14128e890

namespace {
typedef long long (*PairFn)(void*);
struct Pair {
    void* ctx;
    PairFn fn;
};
}

extern "C" long long sub_14128ead0() {
    try {
        Pair s;
        _mm_store_si128((__m128i*)&s, _mm_setzero_si128());
        bnet_OwnedPointer_assign_8e890(g_bnet_AssertCallback, &s);
        PairFn f = s.fn;
        if (f)
            return f(s.ctx);
        return (long long)f;
    } catch (...) {
        throw;
    }
}
