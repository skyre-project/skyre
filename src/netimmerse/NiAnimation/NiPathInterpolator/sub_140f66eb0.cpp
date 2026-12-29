// name: NiBinaryStream::Write2ByteElements  // src: GUESS (confidence: high) (calls the stream's write function (+0x18) for count elements of 2 bytes and adds the result to the position)
// sub_140f66eb0: r = fn@[a1+0x18](a1, dataBuffer, 2*elementCount, &local(=2), 1); *(int*)(a1+8) += r; return r;
#include "types/NiPathInterpolator.h"

extern "C" int sub_140f66eb0(NiPathInterpolator* self /* src: GUESS (medium) */, long long dataBuffer /* src: GUESS (low) */, int elementCount /* src: GUESS (low) */) {
    int outValue = 2;  // src: GUESS (low) (passed by pointer to callee, starts at 2)
    int result = (*(int (**)(void*, long long, unsigned int, int*, int))(&self->flags))(
        self, dataBuffer, 2 * elementCount, &outValue, 1);  // src: GUESS (medium) (call result)
    *(int*)&self->_refCount += result;
    return result;
}
