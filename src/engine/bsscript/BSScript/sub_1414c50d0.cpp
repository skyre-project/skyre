// name: ReadUInt32Endian  // src: GUESS (confidence: medium) (virtual 4-byte read via vtable+0x20, then byteswap when the stream's endian flag at +0xC is set)
// sub_1414c50d0: vtable[0x20] read of 4 bytes into *out, bswap if obj->flag(+0xC) set; returns read result.
#include "types/BSMemStorage.h"
#include <intrin.h>

extern "C" int sub_1414c50d0(BSMemStorage* self /* src: GUESS (medium) */, unsigned int* outValue /* src: GUESS (medium) */) {
    unsigned int value;  // src: GUESS (high)
    int status = self->Read(4, &value);  // src: GUESS (high)
    if (!status) {
        *outValue = value;
        // swapBytes set means the source stream is big-endian
        if (self->swapBytes)
            *outValue = _byteswap_ulong(*outValue);
    }
    return status;  // src: GUESS (low)
}
