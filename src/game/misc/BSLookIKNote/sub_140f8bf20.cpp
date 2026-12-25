// name: NiBinaryStream::Write4ByteElements_140f8bf20  // src: GUESS (confidence: high) (calls the stream's write function (+0x18) for count elements of 4 bytes and adds the result to the position)
#include <windows.h>
#include "types/BSLookIKNote.h"

// Opaque_140f8bf20_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f8bf20_data;

extern "C" int sub_140f8bf20(BSLookIKNote* self, Opaque_140f8bf20_data* data /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    int stride = 4;  // src: GUESS (medium) in/out element size passed by pointer
    int result = (*(int (**)(void*, void*, unsigned int, int*, int))(&self->gain))(
        self, data, 4 * count, &stride, 1);
    *(int*)&self->_refCount += result;  // accumulates into the refcount slot, as the original does
    return result;
}
