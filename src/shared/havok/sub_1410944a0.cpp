// name: SaveHkVector4Array  // src: GUESS (confidence: medium) (writes an int count header, then count 16-byte elements hkVector4-sized via the stream write vfunc; )
// sub_1410944a0: writes a count header (4 bytes) then count 16-byte elements via the stream vfunc at +0x18; returns 16*count.
#include "ni_stream_binary.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <intrin.h>

namespace {
struct SrcArr {
    char* data;
    int count;
};
}

extern "C" unsigned int sub_1410944a0(NiStream* self, SrcArr* srcArray /* src: GUESS (medium) */) {
    SrcArr* src = srcArray;  // src: GUESS (medium)
    int count = src->count;
    NiStreamSaveBinary(*self, count);
    const unsigned int totalBytes = 0x10 * count;  // src: GUESS (high)
    for (int i = 0; i < count; ++i) {  // src: GUESS (high)
        const NiStreamBlock<16> element = *(const NiStreamBlock<16>*)(src->data + 0x10LL * i);  // src: GUESS (low)
        NiStreamSaveBinary(*self, element);
    }
    return totalBytes;  // src: GUESS (low)
}
