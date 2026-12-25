// name: bhkConvexVerticesShape::LoadHeader  // src: GUESS (confidence: low) (three 4-byte stream reads via vtable +0x10, each adding the byte count into stream+8, returns last r)
// sub_1410af390: three read-style calls through this->+0x298 (fn ptr at +0x10), accumulating results into obj+8; returns last result
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
typedef int (*StreamFn)(void*, void*, int, int*, int);

extern "C" int sub_1410af390(NiStream* self) {
    int count = 4;  // src: GUESS (medium) in/out byte count passed by pointer to each read
    char buf1[8];  // src: GUESS (low)
    char buf2[8];  // src: GUESS (low)
    char buf3[24];  // src: GUESS (low)
    NiBinaryStream* stream = self->iStr;  // src: GUESS (medium) binary stream being read
    int read1 = ((StreamFn)(stream->_readFn))(stream, buf1, 4, &count, 1);  // src: GUESS (medium)
    count = 4;
    *(int*)&stream->_absoluteCurrentPos += read1;
    stream = self->iStr;
    int read2 = ((StreamFn)(stream->_readFn))(stream, buf2, 4, &count, 1);  // src: GUESS (medium)
    count = 4;
    *(int*)&stream->_absoluteCurrentPos += read2;
    stream = self->iStr;
    int read3 = ((StreamFn)(stream->_readFn))(stream, buf3, 4, &count, 1);  // src: GUESS (medium)
    *(int*)&stream->_absoluteCurrentPos += read3;
    return read3;  // src: GUESS (low)
}
