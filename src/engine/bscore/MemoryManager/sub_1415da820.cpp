// name: ReadJPEGHeader  // src: GUESS (confidence: medium) (checks SOI 0xD8, skips markers to SOF0/1/2, then parses the frame header)
// sub_1415da820 -- JPEG header scan: verify SOI (0xD8), then skip markers until SOF0/1/2, then parse the frame header.
#include "types/BSPackedByteStream.h"
#include "types/JpegDecodeState.h"

namespace {
// Struct_1415da820_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415da820_stream {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;                        // 20
    void* unk28;                        // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x84];
    unsigned long long unkB8;           // B8
    unsigned long long unkC0;           // C0
};
static_assert(sizeof(Struct_1415da820_stream) == 0xC8, "Struct_1415da820_stream layout");
}
extern "C" unsigned char stbi_get_marker_dc230(JpegDecodeState*);  // 1415dc230
extern "C" int ProcessJPEGMarker(JpegDecodeState*, int);  // 1415db1a0
extern "C" int ProcessJpegFrameHeader(void*, int);  // 1415da930
extern "C" int sub_1415da820(JpegDecodeState* reader /* src: GUESS (medium) */, int mode /* src: GUESS (low) */) {
    reader->headerParsed = 0xff;
    if (stbi_get_marker_dc230(reader) != 0xd8) return 0;
    if (mode != 1) {
        unsigned marker = stbi_get_marker_dc230(reader);  // src: GUESS (medium)
        while (marker != 0xc0 && marker - 0xc1 > 1) {
            if (ProcessJPEGMarker(reader, marker) == 0) return 0;
            marker = stbi_get_marker_dc230(reader);
            while (marker == 0xff) {
                BSPackedByteStream* stream = (BSPackedByteStream*)reader->vtable;  // src: GUESS (low)
                bool atEnd = false;  // src: GUESS (medium)
                if ((long long)stream->readCallback == 0) {
                    atEnd = true;
                } else {
                    int readRc = ((int (*)(void*))stream->eofCallback)(stream->unk28);  // src: GUESS (low)
                    if (readRc != 0) {
                        if (stream->bitCount == 0) return 0;
                        atEnd = true;
                    }
                }
                if (atEnd && (unsigned long long)stream->bufferEnd <= (unsigned long long)stream->buffer) return 0;
                marker = stbi_get_marker_dc230(reader);
            }
        }
        reader->imageWidth = (marker == 0xc2);
        if (ProcessJpegFrameHeader(reader, mode) == 0) return 0;
    }
    return 1;
}
