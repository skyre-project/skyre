// bhkSerializable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkSerializable.h
#include "types/bhkSerializable.h"

// sub_1410aacc0  name: bhkSerializable_ReadElementArray  // src: GUESS (confidence: low) (multiplies count by 16 for a byte size, calls a serializable vtable hook with a stride of 16, accumu)
int bhkSerializable::sub_1410aacc0(void* data /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(1410aacc0);
    int elementSize = 0x10;  // src: GUESS (low)  passed by pointer; stride of 16 bytes per count unit
    int result = ((int (*)(void*, void*, unsigned int, int*, int))(void*)this->serializable)(this, data, count << 4, &elementSize, 1);  // src: GUESS (low)
    *(int*)&this->_refCount += result;
    return result;
}
