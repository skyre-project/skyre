// name: WriteLengthPrefixedBuffer  // src: GUESS (confidence: medium) (writes a 4-byte count then the payload via the stream's write fn; returns byte count plus 4)
// sub_1410aad30: writes length-prefixed buffer via vfunc+0x18 on a1->+0x2A0, accumulating byte counts; returns len+4
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"

// Opaque_1410aad30_dataPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410aad30_dataPtr;

namespace {
// Struct_1410aad30_payload: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410aad30_payload {
    void* dataPtr;                        // 00  src: GUESS (low)
    int byteCount;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1410aad30_payload) == 0x10, "Struct_1410aad30_payload layout");
}
extern "C" int sub_1410aad30(NiStream* self, Struct_1410aad30_payload* payload /* src: GUESS (low) */) {
    NiBinaryStream* outStr = self->oStr;  // src: GUESS (medium)
    int byteCount = payload->byteCount;  // src: GUESS (medium)
    int elemCount = 4;  // src: GUESS (low)
    // write function pointer at +0x18 (_writeFn) takes (stream, buf, size, &count, 1)
    *(int*)&outStr->_absoluteCurrentPos += ((int (*)(void*, void*, unsigned, int*, int))outStr->_writeFn)(outStr, &byteCount, 4, &elemCount, 1);
    int dataLen = byteCount;  // src: GUESS (medium)
    if (byteCount > 0) {
        NiBinaryStream* dataStr = self->oStr;  // src: GUESS (medium)
        Opaque_1410aad30_dataPtr* dataPtr = (Opaque_1410aad30_dataPtr*)payload->dataPtr;  // src: GUESS (medium)
        elemCount = 1;
        *(int*)&dataStr->_absoluteCurrentPos += ((int (*)(void*, void*, unsigned, int*, int))dataStr->_writeFn)(dataStr, dataPtr, byteCount, &elemCount, 1);
        dataLen = byteCount;
    }
    return dataLen + 4;
}
