// name: TESFileChunkBuffer::ReadPoint3  // src: GUESS (confidence: medium) (bounds checked read of three dwords with byte swap from a TESFileChunkBuffer; fills positions and rotations)
// sub_1401cec70 -- stream reader: read a 12-byte (three dword) header from the in-memory stream at cursor
#include <stdlib.h>

namespace {
// Struct_1401cec70_stream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401cec70_stream {
    unsigned long long start;           // 00  src: GUESS (medium)
    void* cursor;                        // 08  src: GUESS (medium)
    unsigned long long size;           // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    char isByteSwapped;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_1401cec70_stream) == 0x20, "Struct_1401cec70_stream layout");
}
// (+8) into out[0..2] when the whole 12 bytes lie inside {base +0, size +0x10}, byte-swapping each dword when
// the stream's swap flag (+0x19) is set, and advance the cursor by 12. Returns the last dword read (or the
// end-of-header pointer when the stream is exhausted).
extern "C" unsigned sub_1401cec70(Struct_1401cec70_stream* stream /* src: GUESS (medium) */, unsigned* header /* src: GUESS (medium) */) {
    unsigned* cursor = (unsigned int*)stream->cursor;  // src: GUESS (medium)
    unsigned long long headerEnd = (unsigned long long)(cursor + 3);  // src: GUESS (medium)
    if (headerEnd <= stream->start + stream->size) {
        header[0] = cursor[0];
        header[1] = cursor[1];
        unsigned last = cursor[2];  // src: GUESS (low)
        header[2] = last;
        if (stream->isByteSwapped) {
            // swap flag set: convert each dword from big-endian
            header[0] = _byteswap_ulong(header[0]);
            header[1] = _byteswap_ulong(header[1]);
            last = _byteswap_ulong(header[2]);
            header[2] = last;
        }
        *(unsigned long long*)&stream->cursor += 0xC;
        return last;  // src: GUESS (low)
    }
    return headerEnd;
}
