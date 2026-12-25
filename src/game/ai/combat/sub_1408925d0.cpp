// name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextFindAttackLocation>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 74 of 74 other sourced functions in this slot have the name)
// sub_1408925d0: pops 16-byte value from buffer in rdx to rdx+0x128 and decrements offset at rdx+0xC by 0x14
#include "types/CombatBehaviorThread.h"
#include "types/CombatBehaviorTreeCreateContextNodeBase.h"
#include <intrin.h>
#include <stdint.h>

extern "C" void sub_1408925d0(CombatBehaviorTreeCreateContextNodeBase* self /* src: GUESS (high) */, CombatBehaviorThread* buffer /* src: GUESS (medium) */) {
    uint32_t offset = buffer->stack.size - 0x10;  // read cursor, 16 bytes below the stored offset (src: GUESS (low))
    __m128i val = _mm_loadu_si128((const __m128i*)(buffer->stack.buffer + offset));  // src: GUESS (low)
    buffer->stack.size = offset - 4;  // net move of 0x14 bytes per pop
    _mm_storeu_si128((__m128i*)&buffer->currentContextPtr, val);
}
