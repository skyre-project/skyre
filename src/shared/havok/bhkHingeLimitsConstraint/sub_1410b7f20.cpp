// name: NiBinaryStream::Write0x30ByteElements  // src: GUESS (confidence: high) (calls the stream's write function (+0x18) for count elements of 0x30 bytes and adds the result to the position)
#include <windows.h>
#include "types/bhkHingeLimitsConstraint.h"

// Opaque_1410b7f20_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410b7f20_ptr;

extern "C" int sub_1410b7f20(bhkHingeLimitsConstraint* self, Opaque_1410b7f20_ptr* ptr /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    int allocSize = 0x30;  // src: GUESS (low) element size passed by pointer
    // Function pointer is read from the slot at +0x18 (the serializable field).
    int countDelta = (*(int (**)(bhkHingeLimitsConstraint*, void*, unsigned int, int*, int))&self->serializable)(  // src: GUESS (low)
        self, ptr, 0x30 * count, &allocSize, 1);
    *(int*)&self->_refCount += countDelta;
    return countDelta;  // src: GUESS (low)
}
