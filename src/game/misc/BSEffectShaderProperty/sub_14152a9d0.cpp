// name: NiBinaryStream::Write16ByteElements  // src: GUESS (confidence: high) (calls the stream's write function (+0x18) for count elements of 16 bytes and adds the result to the position)
// sub_14152a9d0: forwards to obj->fn(+0x18)(obj, a2, a3*16, &0x10, 1) and accumulates the 32-bit result into obj+8
#include "types/BSEffectShaderProperty.h"

// Opaque_14152a9d0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14152a9d0_data;

extern "C" long long sub_14152a9d0(BSEffectShaderProperty* self /* src: GUESS (medium) */,
                                   Opaque_14152a9d0_data* data /* src: GUESS (low) */,
                                   unsigned int count /* src: GUESS (low) */) {
    // Element size is passed by pointer to the callee, so it must live in memory.
    int elementSize = 0x10;  // src: GUESS (low)
    long long callResult = (*(long long (**)(void*, void*, unsigned int, int*, int))(&self->controllers))(self, data, count << 4, &elementSize, 1);
    *(int*)&self->_refCount += (int)callResult;
    return callResult;  // src: GUESS (low)
}
