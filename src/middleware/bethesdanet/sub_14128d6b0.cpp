// name: bnet::Logger::Stop  // src: GUESS (confidence: medium) (fetch callback slot from global, invoke it if set, clear flag byte)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void bnet_OwnedPointer_assign_8b860(void* g, void* out);  // 14128b860
extern "C" char DAT_143351380[];
extern "C" char DAT_143351350;

namespace {
struct alignas(16) Slot {
    void* ctx;
    long long (*fn)(void*);
};
}

// sub_14128d6b0: fetch callback slot from global, invoke it if set, clear flag byte.
extern "C" long long sub_14128d6b0() {
    try {
        Slot s;
        *(__m128i*)&s = _mm_setzero_si128();
        bnet_OwnedPointer_assign_8b860(g_bnet_Logger_pCallback, &s);
        long long r = s.fn ? s.fn(s.ctx) : 0;
        g_bnet_Logger_Start_flag = 0;
        return r;
    } catch (...) {
        throw;
    }
}
