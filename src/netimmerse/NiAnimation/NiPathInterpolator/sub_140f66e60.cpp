// name: NiPathInterpolator::ReadUInt32Field  // src: GUESS (confidence: low) (calls a function pointer at this+0x10 to read 4 bytes into a local, accumulates the result into this)
// Calls vfunc slot 0x10 with (this,&outValue,4,&count,1), accumulates result into this+8, stores outValue to *out.
#include "types/NiPathInterpolator.h"

extern "C" unsigned sub_140f66e60(NiPathInterpolator* self /* src: GUESS (medium) (method of NiPathInterpolator by name) */, unsigned* out /* src: GUESS (medium) (receives the read value) */) {
    int count = 4;  // src: GUESS (low) (passed by address as the callee's size/count argument)
    unsigned outValue;  // src: GUESS (low) (filled by the callee, copied to *out)
    // +0x8 is the _refCount slot in the header, but this code treats it as a signed int accumulator; the +0x10 slot is a callback pointer, not lastTime.
    *(int*)&self->_refCount += (*(int (**)(void*, unsigned*, unsigned, int*, int))(&self->lastTime))(self, &outValue, 4, &count, 1);
    *out = outValue;
    return outValue;  // src: GUESS (low)
}
