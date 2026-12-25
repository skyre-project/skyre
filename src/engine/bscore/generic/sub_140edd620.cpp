// name: `anonymous namespace'::DeepCopyStream::SaveHeader  // src: LE_MAP (by vtable slot, confidence: high: slot 0xe of NiStream; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140edd620 -- write the 32-bit field at +0x22c to the output stream held at +0x2a0: calls the stream's
// write vfunc (slot 3: buf, 4 bytes, &written=4, flag 1) and advances the stream's position dword (+8) by
// the returned byte count.
#include "types/NiBinaryStream.h"
#include "types/_A0x71ce6e17__DeepCopyStream.h"
extern "C" long long sub_140edd620(_A0x71ce6e17__DeepCopyStream* self) {
    NiBinaryStream* stream = self->oStr;  // src: GUESS (medium)
    int value = self->objects.freeIdx;  // src: GUESS (medium)
    int written = 4;  // src: GUESS (medium)
    long long byteCount = ((long long (*)(void*, int*, long long, int*, int))stream->_writeFn)(stream, &value, 4, &written, 1);  // src: GUESS (medium)
    *(int*)&stream->_absoluteCurrentPos += (int)byteCount;
    return byteCount;  // src: GUESS (low)
}
