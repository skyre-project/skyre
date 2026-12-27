// name: BSChunkedBuffer::SeekChunk  // src: GUESS (confidence: medium) (repositions a chunk window via vtable reads/writes, returns status and writes span offset/size out-p)
// Chunked buffer seek/reserve: grows or repositions backing store via vtable, returns status, writes span out-params.
#include "types/Struct_140f01d60.h"

typedef unsigned long long u64;
namespace {
enum SeekMode { kSet, kCurrent };
// the stream behind the buffer; status 8 = the operation is not supported
struct Stream {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual unsigned DoRead(void* buffer, u64 length, u64& moved) const;            // 06
    virtual unsigned DoWrite(const void* buffer, u64 length, u64& written) const;  // 07
    virtual unsigned DoSeek(long long offset, SeekMode mode, u64& sought) const;    // 08
    u64 unk08;
    unsigned flags;  // bit 0: open for writing

    unsigned Write(const void* buffer, u64 length, u64& written) const { return (flags & 1) ? DoWrite(buffer, length, written) : 8; }
    unsigned Read(void* buffer, u64 length, u64& moved) const { return (flags & 1) ? 8 : DoRead(buffer, length, moved); }
};
// the part of the stream that is held in memory
struct Window {
    Stream& stream;
    u64 start;       // position of the buffer's first byte
    u64 end;         // position behind its last byte
    u64 position;    // of the stream
    unsigned size;   // of the buffer
    char* buffer;
    unsigned flags;
};
}

// Gives the caller the place in the buffer that belongs to a position, and how many bytes follow it. A position outside of
// the buffer first writes back what the buffer holds, then moves the buffer to the block with that position.
// body: MUDCRAB (unmapped/support/StreamBuffer_f01d60.cpp)
extern "C" unsigned int sub_140f01d60(Struct_140f01d60* self /* src: GUESS (medium) */, u64* outOffset /* src: GUESS (medium) */, unsigned int* outSize /* src: GUESS (medium) */, u64 pos /* src: GUESS (medium) */) {
    Window& window = *(Window*)self;
    unsigned status = 0;
    window.flags |= 1;
    if (pos < window.start || window.end <= pos) {
        if (window.start < window.position && window.position <= window.end) {
            u64 written = 0;
            status = window.stream.Write(window.buffer, window.position - window.start, written);
        }
        if (status == 0) {
            if (pos != window.end) {
                const u64 within = pos % window.size;
                u64 newStart = pos - within;
                const long long distance = newStart - window.position;
                if (distance) {
                    status = window.stream.DoSeek(distance, kCurrent, window.position);
                    if (status == 0 && within) {
                        u64 moved = 0;
                        status = window.stream.Read(window.buffer, window.size, moved);
                        if (status == 0 && moved)
                            status = window.stream.DoSeek(-(long long)moved, kCurrent, newStart);
                    }
                    window.start = newStart;
                    window.position = pos;
                    window.end = newStart + window.size;
                }
            } else {
                window.start = window.position;
                window.end = window.start + window.size;
            }
        }
    }
    if (status == 0) {
        if (window.start < window.end && window.start <= pos && pos < window.end) {
            *outOffset = (u64)(window.buffer + (pos - window.start));
            *outSize = (unsigned)(window.end - pos);
        } else {
            *outSize = 0;
        }
    }
    return status;
}
