// name: NiStream::ReadHeader  // src: GUESS (confidence: low) (reads three 4-byte chunks via the stream's read vtable slot, accumulating the byte count)
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <windows.h>

typedef int (*StreamFn)(void*, void*, unsigned, int*, int);

extern "C" int sub_14105ba80(NiStream* self) {
    NiBinaryStream* stream = self->iStr;  // src: GUESS (medium)
    int size = 4;  // src: GUESS (medium)
    char buf1[8];  // src: GUESS (low)
    char buf2[8];  // src: GUESS (low)
    char buf3[24];  // src: GUESS (low)
    int bytesRead;  // src: GUESS (medium)
    // stream+0x10 is the read function; stream+0x8 is a running byte counter
    bytesRead = (((StreamFn)stream->_readFn))(stream, buf1, 4, &size, 1);
    size = 4;
    *(int*)&stream->_absoluteCurrentPos += bytesRead;
    stream = self->iStr;
    bytesRead = (((StreamFn)stream->_readFn))(stream, buf2, 4, &size, 1);
    size = 4;
    *(int*)&stream->_absoluteCurrentPos += bytesRead;
    stream = self->iStr;
    bytesRead = (((StreamFn)stream->_readFn))(stream, buf3, 4, &size, 1);
    *(int*)&stream->_absoluteCurrentPos += bytesRead;
    return bytesRead;  // src: GUESS (low)
}
