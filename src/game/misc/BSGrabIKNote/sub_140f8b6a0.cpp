// name: NiBinaryStream::Write4ByteElements_140f8b6a0  // src: GUESS (confidence: high) (calls the stream's write function (+0x18) for count elements of 4 bytes and adds the result to the position)
#include "types/BSGrabIKNote.h"

// Opaque_140f8b6a0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f8b6a0_target;

// sub_140f8b6a0: vtable+0x18 call with (4*n, &4, 1); accumulates result into self->[+8]
extern "C" int sub_140f8b6a0(BSGrabIKNote* self /* src: GUESS (medium) */, Opaque_140f8b6a0_target* target /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    int stride = 4;  // src: GUESS (low)
    int result = (*(int (**)(void*, void*, int, int*, int))(&self->arm))(self, target, 4 * count, &stride, 1);  // src: GUESS (high)
    *(int*)&self->_refCount += result;
    return result;
}
