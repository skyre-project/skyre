// name: NiCollisionData::ReadUInt32FromStream  // src: GUESS (confidence: low) (calls a callback at this+0x10 with a 4-byte, 1-item read into an out value, accumulating a return co)
// Calls the function pointer at this+0x10 with (this, &out, 4, &in=4, 1), adds the result to this+8, and stores out to *a2.
#include "types/NiCollisionObject.h"
extern "C" unsigned int sub_140f24450(NiCollisionObject* self, unsigned int* outValue /* src: GUESS (high) */) {
    int inValue = 4;  // src: GUESS (medium) passed by pointer as an input count
    unsigned int result;  // src: GUESS (medium) out value, stored to *outValue and returned
    *(int*)&self->_refCount += ((int (*)(char*, unsigned int*, int, int*, int))(void*)self->sceneObject)((char*)self, &result, 4, &inValue, 1);
    *outValue = result;
    return result;
}
