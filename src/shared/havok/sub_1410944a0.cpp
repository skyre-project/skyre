// name: SaveHkVector4Array  // src: GUESS (confidence: medium) (writes an int count header, then count 16-byte elements hkVector4-sized via the stream write vfunc; )
// sub_1410944a0: writes a count header (4 bytes) then count 16-byte elements via the stream vfunc at +0x18; returns 16*count.
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <intrin.h>

namespace {
struct SrcArr {
    char* data;
    int count;
};
typedef int (*StreamWriteFn)(void*, void*, unsigned int, int*, int);
}

extern "C" unsigned int sub_1410944a0(NiStream* self, SrcArr* srcArray /* src: GUESS (medium) */) {
    SrcArr* src = srcArray;  // src: GUESS (medium)
    NiBinaryStream* stream = self->oStr;  // src: GUESS (medium)
    int count = src->count;
    int headerSize = 4;  // src: GUESS (medium)
    // _writeFn at +0x18 is the stream's write callback
    int bytesWritten = ((StreamWriteFn)stream->_writeFn)(stream, &count, 4, &headerSize, 1);  // src: GUESS (medium)
    stream->_absoluteCurrentPos += bytesWritten;
    int i = 0;  // src: GUESS (high)
    unsigned int totalBytes = 0x10 * count;  // src: GUESS (high)
    if (count > 0) {
        long long offset = 0;  // src: GUESS (medium)
        do {
            char* data = src->data;
            NiBinaryStream* out = self->oStr;  // src: GUESS (medium)
            headerSize = 0x10;
            __m128i elem[3];  // src: GUESS (low)
            elem[0] = _mm_loadu_si128((__m128i*)(offset + data));
            int chunkWritten = ((StreamWriteFn)out->_writeFn)(out, elem, 0x10, &headerSize, 1);  // src: GUESS (medium)
            out->_absoluteCurrentPos += chunkWritten;
            ++i;
            offset += 0x10;
        } while (i < count);
    }
    return totalBytes;  // src: GUESS (low)
}
