// name: NiPathInterpolator::AdvanceKeyIndex  // src: GUESS (confidence: low) (indirect call via this+0x10 passes 2*count and a key index; result accumulates into this+8)
// sub_140f66e30: indirect call via this+0x10 with (2*a3, &{2}, 1); accumulates the result into this->+8.
#include "types/NiPathInterpolator.h"

extern "C" int sub_140f66e30(NiPathInterpolator* self /* src: GUESS (medium) */, long long context /* src: GUESS (low) */, int count /* src: GUESS (low) */) {
    int keyIndex = 2;  // src: GUESS (low) -- passed by address to the callee
    // +0x10 is read as a raw function pointer here, so the header's lastTime field is not used
    int result = ((int (*)(void*, long long, unsigned int, int*, int))(*(void**)&self->lastTime))(self, context, 2 * count, &keyIndex, 1);  // src: GUESS (low)
    *(int*)&self->_refCount += result;
    return result;
}
