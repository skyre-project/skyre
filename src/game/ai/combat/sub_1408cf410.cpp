// name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextSearch>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextSearch@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextSearch@@ +1 more)
// sub_1408cf410: pop 16-byte value to a2+0x128 and decrement offset at a2+0xC by 0x1C
#include "types/CombatBehaviorThread.h"
#include "types/CombatBehaviorTreeCreateContextNodeBase.h"
#include <stdint.h>
#include <intrin.h>

extern "C" unsigned int sub_1408cf410(CombatBehaviorTreeCreateContextNodeBase* self /* src: GUESS (low) */, CombatBehaviorThread* state /* src: GUESS (medium) */) {
    (void)((void*)self);
    unsigned int offset = state->stack.size - 0x10;  // stack top offset, 16-byte slot (src: GUESS (low))
    __m128i value = _mm_loadu_si128((const __m128i*)(state->stack.buffer + offset));  // src: GUESS (low)
    unsigned int newOffset = offset - 0xC;  // total decrement is 0x1C across both steps (src: GUESS (low))
    state->stack.size = newOffset;
    _mm_storeu_si128((__m128i*)&state->currentContextPtr, value);
    return newOffset;  // src: GUESS (low)
}
