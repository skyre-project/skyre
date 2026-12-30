// GFxLoadProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxLoadProcess.h
#include "types/GFxLoadProcess.h"
#include "types/Struct_140e0ec50.h"
#include "types/Struct_140d271d0.h"
namespace {
// Struct_140e0ec50_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e0ec50_stream {
    unsigned char _pad_0[0x29];
    unsigned char unk29;  // 29
    unsigned char _pad_2A[0x22];
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0xC];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_140e0ec50_stream) == 0x68, "Struct_140e0ec50_stream layout");
}
extern "C" bool GFxStream_PopulateBuffer(void* stream /* src: GUESS (medium) */, int need /* src: GUESS (medium) */);

// sub_140e0ec50  name: GFxLoadProcess::ReadU32  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.857, 1 matched callees agree; declared unsigned long GFxLoadProcess::ReadU32(void))
// Reads a little-endian uint32 from the buffered stream, refilling it first if fewer than 4 bytes remain.
unsigned int GFxLoadProcess::ReadU32() {
    SKD_FN(140e0ec50);
    Struct_140e0ec50* self /* src: GUESS (high) */ = (Struct_140e0ec50*)this;  // src: GUESS (confidence: low) (read off the code: self -> Struct_140e0ec50)
    Struct_140d271d0* stream = (Struct_140d271d0*)self->overrideStream;  // src: GUESS (medium) (pointer at 0x3e8, falls back to inline member)
    if (stream != 0)
        goto common;
    stream = (Struct_140d271d0*)&self->unk48;
common:
    stream->unusedBitCount = 0;
    unsigned int pos = stream->bufferPosition;  // src: GUESS (medium) (read cursor)
    int avail = (unsigned int)stream->bufferedSize - pos;  // src: GUESS (medium) (end minus cursor)
    if (avail < 4) {
        GFxStream_PopulateBuffer(stream, 4);
        pos = stream->bufferPosition;
    }
    char* buffer = (char*)stream->buffer;  // src: GUESS (medium) (data buffer)
    unsigned int byte3 = (unsigned char)buffer[pos + 3];  // src: GUESS (medium) (little-endian byte 3)
    unsigned int byte2 = (unsigned char)buffer[pos + 2];  // src: GUESS (medium) (little-endian byte 2)
    unsigned int byte1 = (unsigned char)buffer[pos + 1];  // src: GUESS (medium) (little-endian byte 1)
    unsigned int byte0 = (unsigned char)buffer[pos];  // src: GUESS (medium) (little-endian byte 0)
    unsigned int value = ((((byte3 << 8) | byte2) << 8) | byte1) << 8 | byte0;  // src: GUESS (medium) (assembled uint32)
    stream->bufferPosition = pos + 4;
    return value;  // src: GUESS (low)
}
