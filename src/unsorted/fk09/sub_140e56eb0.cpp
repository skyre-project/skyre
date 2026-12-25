// name: CMWCState_Next  // src: GUESS (confidence: medium) (CMWC multiply-with-carry step over 8-word state, index advance, carry update)
// sub_140e56eb0: CMWC PRNG step (8-word state at +0x00, carry at +0x20, index at +0x24)
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct CMWCState {
    uint32_t Q[8];
    uint32_t c;
    uint32_t i;
};
}  // namespace

extern "C" uint32_t sub_140e56eb0(CMWCState* state) {
    uint32_t idx = (state->i + 1) & 7;
    state->i = idx;
    uint32_t* q = &state->Q[idx];
    u64 t = (u64)(*q) * 0x2AB5245EULL + state->c;
    uint32_t c = (uint32_t)(t >> 32);
    state->c = c;
    uint32_t x = (uint32_t)t + c;
    if (x < c) {
        ++x;
        state->c = c + 1;
    }
    uint32_t res = 0xFFFFFFFEu - x;
    *q = res;
    return res;
}
