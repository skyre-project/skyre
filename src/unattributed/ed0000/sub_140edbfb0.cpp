// name: ReadNiPoint3  // src: GUESS (confidence: medium) (reads three consecutive dwords 12-byte point via stream read callback; callers are LoadBinary and Se)
// sub_140edbfb0 -- read three consecutive dwords (dst+0,+4,+8) from the stream at ctx+0x298 using
// its read callback (stream+0x10: buf, size, &sizeInOut, flag); accumulate the byte counts at stream+8.
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
namespace {
typedef int (*ReadFn)(void*, void*, int, int*, int);
}
extern "C" void sub_140edbfb0(char* dst /* src: GUESS (high) */, NiStream* ctx /* src: GUESS (medium) */) {
    int readSize = 4;  // src: GUESS (medium) (size in/out for read callback)
    NiBinaryStream* stream = ctx->iStr;  // src: GUESS (medium) (binary stream held at ctx->iStr)
    int bytesRead = ((ReadFn)stream->_readFn)(stream, dst, 4, &readSize, 1);  // src: GUESS (medium) (byte count returned by read callback)
    readSize = 4;
    *(int*)&stream->_absoluteCurrentPos += bytesRead;
    stream = ctx->iStr;
    bytesRead = ((ReadFn)stream->_readFn)(stream, dst + 4, 4, &readSize, 1);
    readSize = 4;
    *(int*)&stream->_absoluteCurrentPos += bytesRead;
    stream = ctx->iStr;
    bytesRead = ((ReadFn)stream->_readFn)(stream, dst + 8, 4, &readSize, 1);
    *(int*)&stream->_absoluteCurrentPos += bytesRead;
}
