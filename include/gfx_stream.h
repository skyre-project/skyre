// gfx_stream.h -- how the loader of Scaleform GFx reads the numbers of a SWF file. Names: src: SCALEFORM_SDK (GFxStream), the fields
// GUESS (confidence: high) (as the functions use them)
#pragma once
#include <stddef.h>
#include "gfx_file.h"
#include "types/GFxLoadProcess.h"

namespace gfx {

struct Stream;

}  // namespace gfx

extern "C" void GFxStream_PopulateBuffer1(gfx::Stream* stream);  // 140d78530: fills the buffer again
extern "C" bool GFxStream_PopulateBuffer(gfx::Stream* stream, int byteCount);  // 140d78540: makes sure that the buffer has so many bytes
extern "C" void GFxStream_SyncFileStream(gfx::Stream* stream);  // 140d79d80: GFxStream::SyncFileStream
extern "C" int GFxStream_GetTagEndPosition(gfx::Stream* stream);  // 140d78120: where the current tag ends
extern "C" unsigned short GFxLoadProcess_ReadU16(GFxLoadProcess* process);  // 140d4faa0: GFxLoadProcess::ReadU16

namespace gfx {

struct Stream {                  // GFxStream
    char unk00[0x20];            // 00
    File* file;                  // 20
    unsigned char currentByte;   // 28  the byte that fields of single bits are read from
    unsigned char unusedBits;    // 29  how many of its bits are left
    char unk2A[0x16];            // 2A
    int tagEnds[2];              // 40  where the tags end that have been opened
    unsigned numOpenTags;        // 48
    unsigned position;           // 4C  in the buffer
    int dataSize;                // 50  of the buffer
    int filePosition;            // 54  of the buffer's end
    bool isFileMoved;            // 58  somebody else has changed the position of the file
    char unk59[7];               // 59
    const unsigned char* buffer;  // 60

    // A new field starts with the next whole byte.
    __forceinline void Align() { unusedBits = 0; }

    __forceinline unsigned char ReadU8() {
        const int bytesLeft = dataSize - (int)position;
        Align();
        if (bytesLeft < 1)
            GFxStream_PopulateBuffer1(this);
        return buffer[position++];
    }

    // The same as ReadU8, but calls the function for any number of bytes.
    __forceinline unsigned char NextByte() {
        const int bytesLeft = dataSize - (int)position;
        Align();
        if (bytesLeft < 1)
            GFxStream_PopulateBuffer(this, 1);
        return buffer[position++];
    }
    __forceinline unsigned short ReadU16() {
        const int bytesLeft = dataSize - (int)position;
        Align();
        if (bytesLeft < 2)
            GFxStream_PopulateBuffer(this, 2);
        const unsigned start = position;
        const unsigned char* bytes = buffer;
        const unsigned short value = bytes[start + 1] << 8 | bytes[start];
        position = start + 2;
        return value;
    }
    __forceinline unsigned ReadU32() {
        const int bytesLeft = dataSize - (int)position;
        Align();
        if (bytesLeft < 4)
            GFxStream_PopulateBuffer(this, 4);
        const unsigned start = position;
        const unsigned char* bytes = buffer;
        const unsigned value = bytes[start] | (bytes[start + 1] | (bytes[start + 2] | bytes[start + 3] << 8) << 8) << 8;
        position = start + 4;
        return value;
    }
    // The file behind the stream, for code that reads from it directly: the stream has to look for its position afterwards.
    __forceinline File* GetUnderlyingFile() {
        GFxStream_SyncFileStream(this);
        File* underlying = file;
        isFileMoved = true;
        return underlying;
    }
    __forceinline int Tell() const { return filePosition - dataSize + (int)position; }
};
static_assert(offsetof(Stream, unusedBits) == 0x29 && offsetof(Stream, position) == 0x4C && offsetof(Stream, buffer) == 0x60,
              "GFxStream layout");

// A load process has a stream of its own, but may be told to read from another one.
__forceinline Stream* StreamOf(GFxLoadProcess* process) {
    Stream* other = (Stream*)process->pAltStream;
    return other ? other : (Stream*)process->ProcessInfo.Stream;
}

// The base class of the load process that writes to the log.
__forceinline void* LogOf(GFxLoadProcess* process) { return process->GetLog(); }

}  // namespace gfx
