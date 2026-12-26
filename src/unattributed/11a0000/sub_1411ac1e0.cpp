// name: PNGReader::ProcessIDATChunk  // src: GUESS (confidence: medium) (validates zlib CMF/FLG header, dispatches with "IDAT" tag, then sets chunk-done bit 4)
// sub_1411ac1e0: PNG IDAT zlib header validation/fixup, then chunk dispatch and done-flag set
#include "types/PngReadContext.h"
extern "C" long long png_write_chunk_end_ad240(char* obj, const char* s, unsigned char* p, unsigned long long n);  // 1411ad240
extern "C" void png_error(PngReadContext* obj, const char* s);  // 1411a14b0

extern "C" long long sub_1411ac1e0(PngReadContext* reader /* src: GUESS (low) */, unsigned char* zlibBytes /* src: GUESS (high) */, unsigned long long avail /* src: GUESS (medium) */) {
    long long ret;  // src: GUESS (medium)
    // Validate/fix the zlib header only when not already done and not flagged
    if (!(*(unsigned char*)&reader->pngMode & 4) && !reader->unk458) {
        unsigned int cmf = *zlibBytes;  // src: GUESS (high)
        if ((cmf & 0xF) == 8 && (cmf & 0xF0) <= 0x70) {
            if (avail >= 2) {
                unsigned int width = reader->imageHeight;  // src: GUESS (medium)
                if (width < 0x4000) {
                    unsigned int height = reader->imageWidth;  // src: GUESS (medium)
                    if (height < 0x4000) {
                        int pixelBits = height * reader->bitDepth * reader->unk25A;  // src: GUESS (low)
                        unsigned int level = cmf >> 4;  // src: GUESS (medium)
                        unsigned int rawBytes = width * ((unsigned int)(pixelBits + 0xF) >> 3);  // src: GUESS (low)
                        unsigned int windowSize;  // src: GUESS (medium)
                        // Shrink the window until it fits the raw row data
                        for (windowSize = 1u << ((cmf >> 4) + 7); rawBytes <= windowSize; windowSize >>= 1) {
                            if (windowSize < 0x100)
                                break;
                            --level;
                        }
                        int newCmf = (0x10 * level) | 8;  // src: GUESS (medium)
                        if ((unsigned char)cmf != (unsigned char)newCmf) {
                            // Rebuild FLG so that the header checksum (FCHECK) is valid
                            unsigned char flgHigh = zlibBytes[1] & 0xE0;  // src: GUESS (medium)
                            zlibBytes[0] = newCmf;
                            zlibBytes[1] = flgHigh - ((unsigned int)flgHigh + ((unsigned int)newCmf << 8)) % 0x1F + 0x1F;
                        }
                    }
                }
            }
        } else {
            png_error(reader, "Invalid zlib compression method or flags in IDAT");
        }
    }
    ret = png_write_chunk_end_ad240((char*)reader, "IDAT", zlibBytes, avail);  // src: GUESS (low)
    // Mark the IDAT chunk as handled
    reader->pngMode |= 4u;
    return ret;  // src: GUESS (low)
}
