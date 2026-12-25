// name: RandomCMWCNext  // src: GUESS (confidence: medium) (Complementary multiply-with-carry PRNG step; advances an 8-entry state ring and carry, returns a 32-)
// sub_140e56e50: CMWC PRNG step over global state at 0x1420ce608
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" uint32_t DAT_1420ce608[8];
extern "C" uint32_t DAT_1420ce628;
extern "C" uint32_t DAT_1420ce62c;

extern "C" uint32_t sub_140e56e50() {
    uint32_t idx = (g_RandomCMWCNext_int_2 + 1) & 7;
    g_RandomCMWCNext_int_2 = idx;
    u64 t = 0x2AB5245EULL * g_StaticInit_SeedRandom_data[idx] + g_RandomCMWCNext_int;
    uint32_t c = (uint32_t)(t >> 32);
    g_RandomCMWCNext_int = c;
    uint32_t x = (uint32_t)t + c;
    if (x < c) {
        ++x;
        g_RandomCMWCNext_int = c + 1;
    }
    uint32_t r = 0xFFFFFFFEu - x;
    g_StaticInit_SeedRandom_data[idx] = r;
    return r;
}
