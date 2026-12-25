// name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextDodgeThreat>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 74 of 74 other sourced functions in this slot have the name)
// Pops a 128-bit value from the context stack at [rdx] into [rdx + 0x128] and adjusts stack offset at [rdx + 0xC] by -0x14.
#include "types/CombatBehaviorThread.h"
#include "types/CombatBehaviorTreeCreateContextNodeBase.h"
#include <intrin.h>
#include <stdint.h>

extern "C" void sub_14087f380(CombatBehaviorTreeCreateContextNodeBase* self, CombatBehaviorThread* ctx /* src: GUESS (medium) */) {
    (void)((void*)self);
    uint32_t stackOff = ctx->stack.size - 0x10;  // src: GUESS (medium) stack offset into the backing buffer
    __m128 value = _mm_loadu_ps((const float*)(ctx->stack.buffer + stackOff));  // src: GUESS (low) popped 128-bit value
    ctx->stack.size = stackOff - 4;
    _mm_storeu_ps((float*)&ctx->currentContextPtr, value);
}
