// name: NiBinaryStream::Write4Bytes_140f5aeb0  // src: GUESS (confidence: high) (calls the stream's write function (+0x18) for one element of 4 bytes and adds the result to the position)
#include "types/NiControllerSequence.h"

// Opaque_140f5aeb0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f5aeb0_obj;

// Reads a function pointer stored at self+0x18 and calls it with (self, obj, 4, &count, 1); the result is added to _refCount.
extern "C" int sub_140f5aeb0(NiControllerSequence* self /* src: GUESS (high) */, Opaque_140f5aeb0_obj* obj /* src: GUESS (low) */) {
    int count = 4;  // src: GUESS (low)
    int callResult = (*(int (**)(void*, void*, int, int*, int))(&self->arraySize))(self, obj, 4, &count, 1);  // src: GUESS (low)
    *(int*)&self->_refCount += callResult;
    return callResult;  // src: GUESS (low)
}
