// name: NiBinaryStream::Write4ByteElements_140f8b6e0  // src: GUESS (confidence: high) (calls the stream's write function (+0x18) for count elements of 4 bytes and adds the result to the position)
#include "types/BSGrabIKNote.h"

// Opaque_140f8b6e0_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f8b6e0_buffer;

// Calls the function pointer stored at self+0x18 (unk18) with a byte size of 4*count, then adds the result into _refCount.
extern "C" int sub_140f8b6e0(BSGrabIKNote* self /* src: GUESS (medium) */, Opaque_140f8b6e0_buffer* buffer /* src: GUESS (low) */, int itemCount /* src: GUESS (medium) */) {
    int count = 4;  // src: GUESS (medium) (passed by pointer as in/out count)
    int result = (*(int (**)(void*, void*, unsigned, int*, int))(&self->arm))(self, buffer, 4 * itemCount, &count, 1);  // src: GUESS (medium)
    *(int*)&self->_refCount += result;
    return result;
}
