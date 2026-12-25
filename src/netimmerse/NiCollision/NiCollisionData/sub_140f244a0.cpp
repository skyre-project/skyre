// name: NiBinaryStream::ReadUInt  // src: GUESS (confidence: high) (reads one element of 4 bytes with the stream's read function (+0x10) and stores it)
#include "types/NiCollisionData.h"

// Calls vtable slot +0x10 to fetch a dword into a temp, accumulates the result into obj+8, copies the temp to *out and returns it.
extern "C" unsigned int sub_140f244a0(NiCollisionData* self /* src: GUESS (low) */, unsigned int* out /* src: GUESS (medium) */) {
    int sizeArg;  // src: GUESS (low)
    unsigned int result;  // src: GUESS (low)
    sizeArg = 4;
    // The function pointer at +0x10 (sceneObject slot) is read directly from the object, not from the vtable.
    self->_refCount += (*(int (**)(void*, unsigned int*, unsigned int, int*, int))&self->sceneObject)(self, &result, 4, &sizeArg, 1);
    *out = result;
    return result;
}
