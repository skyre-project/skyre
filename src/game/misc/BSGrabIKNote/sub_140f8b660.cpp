// name: NiBinaryStream::Read4ByteElements  // src: GUESS (confidence: high) (calls the stream's read function (+0x10) for count elements of 4 bytes and adds the result to the position)
// Virtual call via vtable[+0x10] with count = 4*a3 and element size 4; accumulates result into obj+8.
#include "types/BSGrabIKNote.h"

// Opaque_140f8b660_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f8b660_input;

extern "C" long long sub_140f8b660(BSGrabIKNote* self /* src: GUESS (high) */, Opaque_140f8b660_input* input /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    int elemSize = 4;  // src: GUESS (medium) element size passed by pointer to the callee
    long long result = (*(long long (**)(void*, void*, unsigned, int*, int))(&self->type))(  // src: GUESS (medium) callee result, widened to 64 bits
        self, input, 4 * count, &elemSize, 1);
    *(int*)&self->_refCount += (int)result;  // accumulate into the refcount-slot field, as the original does
    return result;
}
