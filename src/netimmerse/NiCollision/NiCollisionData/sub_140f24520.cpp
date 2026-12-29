// name: NiBinaryStream::Write4Bytes_140f24520  // src: GUESS (confidence: high) (calls the stream's write function (+0x18) for one element of 4 bytes and adds the result to the position)
#include "types/NiCollisionData.h"

// Opaque_140f24520_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f24520_a2;

// Calls the function pointer at this+0x18 with (this, streamObject, 4, &v4, 1) and accumulates the result into this+8.
extern "C" int sub_140f24520(NiCollisionData* self /* src: GUESS (medium) */, Opaque_140f24520_a2* streamObject /* src: GUESS (low) */) {
    int option = 4;  // out-param passed to the callback (src: GUESS (low))
    int (*callback)(void*, void*, int, int*, int) = *(int (**)(void*, void*, int, int*, int))(&self->localVelocity.x);  // src: GUESS (medium)
    int result = callback(self, streamObject, 4, &option, 1);  // src: GUESS (medium)
    *(int*)&self->_refCount += result;  // accumulates into the refcount slot, kept as in the original
    return result;
}
