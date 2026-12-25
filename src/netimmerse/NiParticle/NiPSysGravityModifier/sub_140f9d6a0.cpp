// name: NiBinaryStream::Write4Bytes_140f9d6a0  // src: GUESS (confidence: high) (calls the stream's write function (+0x18) for one element of 4 bytes and adds the result to the position)
#include "types/NiPSysGravityModifier.h"

// Opaque_140f9d6a0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f9d6a0_context;

// sub_140f9d6a0: call fn at this+0x18 (this, a2, 4, &v, 1), accumulate result into this+8.
extern "C" int sub_140f9d6a0(NiPSysGravityModifier* self /* src: GUESS (medium) */, Opaque_140f9d6a0_context* context /* src: GUESS (low) */) {
    int mode = 4;  // src: GUESS (low)
    // +0x18 holds a callee pointer, not a typed member, so the cast stays raw
    int result = (*(int (**)(void*, void*, int, int*, int))(&self->order))(self, context, 4, &mode, 1);  // src: GUESS (medium)
    *(int*)&self->_refCount += result;  // accumulates into the _refCount slot, kept as raw offset to preserve int type
    return result;
}
