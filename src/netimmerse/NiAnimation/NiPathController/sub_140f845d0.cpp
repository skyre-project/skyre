// name: NiBinaryStream::Write4Bytes_140f845d0  // src: GUESS (confidence: high) (calls the stream's write function (+0x18) for one element of 4 bytes and adds the result to the position)
#include "types/NiPathController.h"

// Opaque_140f845d0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f845d0_arg;

// Calls the fn-ptr at this+0x18 with (this, arg, 4, &outValue, 1) and adds the int result into this+8.
extern "C" int sub_140f845d0(NiPathController* self /* src: GUESS (medium) */, Opaque_140f845d0_arg* arg /* src: GUESS (low) */) {
    int outValue = 4;  // src: GUESS (low) (passed by pointer as an in/out argument)
    // +0x18 holds a function pointer here, not the float 'phase' member, so it is read via cast.
    int status = (*(int (**)(void*, void*, int, int*, int))(&self->phase))(self, arg, 4, &outValue, 1);  // src: GUESS (low) (returned status accumulated below)
    *(int*)&self->_refCount += status;
    return status;  // src: GUESS (low)
}
