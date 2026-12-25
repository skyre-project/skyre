// name: NiBinaryStream::WriteBytes_141103ec0  // src: GUESS (confidence: high) (calls the stream's write function (+0x18) for a number of single bytes and adds the result to the position)
#include "types/bhkPointToPathConstraint.h"
// sub_141103ec0: calls vtbl[+0x18](this, a2, a3, &v5=1, 1) and adds the result into this->+8 (int).
extern "C" int sub_141103ec0(bhkPointToPathConstraint* self /* src: GUESS (medium) */, long long query /* src: GUESS (low) */, long long target /* src: GUESS (low) */) {
    int flag = 1;  // passed by pointer to the callee; src: GUESS (low)
    // the function pointer is read from the object at +0x18, not from the vtable
    int result = (*(int (**)(bhkPointToPathConstraint*, long long, long long, int*, int))(&self->serializable))(self, query, target, &flag, 1);  // src: GUESS (medium)
    *(int*)&self->_refCount += result;
    return result;
}
