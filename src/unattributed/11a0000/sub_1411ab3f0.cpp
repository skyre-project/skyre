// name: png_read_finish_row  // src: LE_MAP (_png_read_finish_row, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1411ab3f0 -- libpng png_read_finish_row(png): advance the row/pass counters for interlaced images and,
// at end of image, drain remaining IDAT/zlib data (warning on extra compressed data), then mark IDAT done.
#include "types/Struct_141198920.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct PngReadContext;

namespace {
// Struct_1411ab3f0_png: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411ab3f0_png {
    unsigned char _pad_0[0x178];
    void* errorMessage;  // 178  src: GUESS (medium)
    unsigned char _pad_180[0x58];
    int height;                         // 1D8  src: GUESS (medium)
    unsigned int rowCount;                // 1DC  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411ab3f0_png) == 0x1E0, "Struct_1411ab3f0_png layout");
}

// Opaque_1411ab3f0_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ab3f0_buf;

extern "C" void png_memset(void*, void*, int, unsigned int);  // 1411a7070
extern "C" void png_error(PngReadContext*, const char*);  // 1411a14b0
extern "C" int png_warning_a16f0(PngReadContext*, const char*);  // 1411a16f0
extern "C" void png_crc_finish(void*, int);  // 1411a7c10
extern "C" void png_read_data_a18c0(void*, void*, int);  // 1411a18c0
extern "C" void png_reset_crc(void*);  // 141197330
extern "C" void png_calculate_crc(void*, void*, int);  // 141196a30
extern "C" int inflate_95710(void*, int);  // 140a95710
extern "C" void inflateReset(void*);  // 140a97380
extern "C" char DAT_141ab8120[];
extern "C" unsigned DAT_141ab8140[];
extern "C" char DAT_141ab8160[];
extern "C" unsigned DAT_141ab8180[];
extern "C" void sub_1411ab3f0(Struct_141198920* png /* src: GUESS (high) (libpng png_structp in the header comment) */) {
    unsigned char dummy[8];  // src: GUESS (low) (scratch buffer used as row sink)
    unsigned char b[4];  // src: GUESS (medium) (4-byte big-endian chunk length read)
    unsigned char pass;  // src: GUESS (medium) (interlace pass index)
    u64 k;  // src: GUESS (medium) (pass index widened for table lookup)
    unsigned w;  // src: GUESS (medium) (row/column count for the current pass)
    png->rowNumber = (int)png->rowNumber + 1;
    if ((unsigned int)(int)png->rowNumber >= (((Struct_1411ab3f0_png*)png)->rowCount)) {
        if (png->isInterlaced != 0) {
            png->rowNumber = 0;
            png_memset(png, png->unk1F8, 0, png->unk1E4 + 1);
            do {
                png->pass = (char)png->pass + 1;
                pass = (unsigned char)(char)png->pass;
                if (pass >= 7) goto LAB_509;
                k = pass;
                w = (unsigned)(((int)png->imageWidth - *(int*)(kInt32_0_copy2 + k * 4)) + -1 + kInt32_8[k]) /
                    kInt32_8[k];
                png->passWidth = w;
                unsigned char depth = png->unk259;  // src: GUESS (medium) (bit depth)
                if (depth < 8) {
                    w = (depth * w + 7) >> 3;
                } else {
                    w = (depth >> 3) * w;
                }
                png->unk1E8 = w + 1;
            } while (((*(unsigned char*)&png->transformFlags & 2) == 0) &&
                     ((((Struct_1411ab3f0_png*)png)->rowCount) =
                          (unsigned)((((Struct_1411ab3f0_png*)png)->height) + -1 + ((int)kInt32_8_copy2[k] - *(int*)(kInt32_0_copy3 + k * 4))) /
                          kInt32_8_copy2[k],
                      (int)(unsigned int)png->passWidth == 0));
            if (pass < 7) return;
        }
    LAB_509:
        if ((*(unsigned char*)&png->streamFlags & 0x20) == 0) {
            const char* msg;  // src: GUESS (medium) (error message to report)
            *(void**)&png->unk168 = dummy;
            png->outputBytesLeft = 1;
            do {
                if (png->inputBytesLeft == 0) {
                    int rem = png->chunkBytesLeft;  // src: GUESS (medium) (remaining IDAT bytes)
                    while (rem == 0) {
                        png_crc_finish(png, 0);
                        png_read_data_a18c0(png, b, 4);
                        unsigned len = (((unsigned)b[0] * 0x100 + (unsigned)b[1]) * 0x100 + (unsigned)b[2]) * 0x100 + (unsigned)b[3];  // src: GUESS (high) (chunk length)
                        if (0x7fffffff < len) png_error((PngReadContext*)png, "PNG unsigned integer out of range.");
                        png->chunkBytesLeft = len;
                        png_reset_crc(png);
                        png_read_data_a18c0(png, &png->chunkName, 4);
                        png_calculate_crc(png, &png->chunkName, 4);
                        if (png->chunkName != 0x54414449) png_error((PngReadContext*)png, "Not enough image data");  // retail string 0x141ab8730
                        rem = png->chunkBytesLeft;
                    }
                    Opaque_1411ab3f0_buf* buf = (Opaque_1411ab3f0_buf*)png->inputBuffer;  // src: GUESS (medium) (row buffer)
                    *(void**)&png->inputCursor = buf;
                    unsigned n = *(unsigned int*)&png->inputBufferSize;  // src: GUESS (low) (bytes to copy this step)
                    if ((unsigned long long)(unsigned int)png->chunkBytesLeft < png->inputBufferSize)
                        n = png->chunkBytesLeft;
                    png->inputBytesLeft = n;
                    png_read_data_a18c0(png, buf, n);
                    png_calculate_crc(png, buf, n);
                    png->chunkBytesLeft = png->chunkBytesLeft - png->inputBytesLeft;
                }
                int r = inflate_95710(&png->inputCursor, 1);  // src: GUESS (medium) (zlib inflate return code)
                if (r == 1) {
                    if (((png->outputBytesLeft != 0) && (png->inputBytesLeft == 0)) && (png->chunkBytesLeft == 0))
                        goto LAB_6e4;
                    msg = "Extra compressed data";
                    goto LAB_6dc;
                }
                if (r != 0) png_error((PngReadContext*)png, ((Struct_1411ab3f0_png*)png)->errorMessage ? (char*)(((Struct_1411ab3f0_png*)png)->errorMessage) : "Decompression Error");  // retail: zstream msg or 0x141aba868
            } while (png->outputBytesLeft != 0);
            msg = "Extra compressed data.";
        LAB_6dc:
            png_warning_a16f0((PngReadContext*)png, msg);
        LAB_6e4:
            png->progressFlags = png->progressFlags | 8;
            png->streamFlags = png->streamFlags | 0x20;
            png->outputBytesLeft = 0;
        }
        if ((png->chunkBytesLeft != 0) || (png->inputBytesLeft != 0))
            png_warning_a16f0((PngReadContext*)png, "Extra compression data");
        inflateReset(&png->inputCursor);
        png->progressFlags = png->progressFlags | 8;
    }
}
