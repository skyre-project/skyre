// name: GFxLoadProcess::ReadU16  // src: SCALEFORM_SDK (called from a matched function 0.833, 1 matched callees agree; declared unsigned short GFxLoadProcess::ReadU16(void))
// sub_140d4faa0 -- read a little-endian u16 from the buffered stream (the object's own stream at
// +0x48 unless an override is installed at +0x3e8), refilling when fewer than 2 bytes remain.
#include "types/GFxLoadProcess.h"
#include "mem_tag_scope_field64.h"

namespace {
// Struct_140d4faa0_stream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4faa0_stream {
    unsigned char _pad_0[0x4C];
    unsigned int readPos;                 // 4C  src: GUESS (low)
    unsigned int dataSize;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0xC];
    void* buffer;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4faa0_stream) == 0x68, "Struct_140d4faa0_stream layout");
}
extern "C" void GFxStream_PopulateBuffer(void*, int);  // 140d78540

extern "C" unsigned short sub_140d4faa0(GFxLoadProcess* self) {
    Struct_140d4faa0_stream* stream = (Struct_140d4faa0_stream*)self->pAltStream;  // src: GUESS (medium) override stream at +0x3e8, else inline stream
    if (!stream) stream = (Struct_140d4faa0_stream*)&self->ProcessInfo_Stream___vftable;
    unsigned readPos = stream->readPos;  // src: GUESS (medium) read cursor at +0x4c
    ((char*)stream)[0x29] = 0;
    if ((int)(stream->dataSize - readPos) < 2) {  // +0x50 is the end-of-data mark
        GFxStream_PopulateBuffer(stream, 2);  // refill buffer with at least 2 bytes
        readPos = stream->readPos;
    }
    unsigned char* data = (unsigned char*)stream->buffer;  // src: GUESS (low) backing byte buffer
    unsigned char hi = data[(unsigned long long)(readPos + 1)];  // src: GUESS (high) high byte of the LE value
    unsigned char lo = data[(unsigned long long)readPos];  // src: GUESS (high) low byte of the LE value
    stream->readPos = readPos + 2;
    return ((unsigned short)hi << 8) | lo;
}
