// name: NiBinaryStream::Write4Bytes_140ff3560  // src: GUESS (confidence: high) (calls the stream's write function (+0x18) for one element of 4 bytes and adds the result to the position)
// sub_140ff3560: vtable slot+0x18 call with (4, &v4, 1), then accumulates result into this->+8
#include "types/BSMultiBoundNode.h"

// Opaque_140ff3560_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ff3560_arg;

extern "C" int sub_140ff3560(BSMultiBoundNode* self /* src: GUESS (medium) */, Opaque_140ff3560_arg* arg /* src: GUESS (low) */) {
    int value = 4;  // src: GUESS (low)  passed by pointer as an in/out argument
    int result = (*(int (**)(void*, void*, int, int*, int))(&self->controllers))(self, arg, 4, &value, 1);  // src: GUESS (medium)
    *(int*)&self->_refCount += result;  // +0x8 is _refCount in the header; typed as int here as in the original
    return result;
}
