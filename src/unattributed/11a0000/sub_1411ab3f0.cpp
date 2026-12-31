// name: png_read_finish_row  // src: LE_MAP (_png_read_finish_row, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1411ab3f0 -- libpng png_read_finish_row(png): advance the row/pass counters for interlaced images and,
// at end of image, drain remaining IDAT/zlib data (warning on extra compressed data), then mark IDAT done.
#include "types/png_struct.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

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
extern "C" void png_error(png_struct*, const char*);  // 1411a14b0
extern "C" int png_warning_a16f0(png_struct*, const char*);  // 1411a16f0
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
extern "C" void sub_1411ab3f0(png_struct* png /* src: GUESS (high) (libpng png_structp in the header comment) */) {
    unsigned char dummy[8];  // src: GUESS (low) (scratch buffer used as row sink)
    unsigned char b[4];  // src: GUESS (medium) (4-byte big-endian chunk length read)
    unsigned char pass;  // src: GUESS (medium) (interlace pass index)
    u64 k;  // src: GUESS (medium) (pass index widened for table lookup)
    unsigned w;  // src: GUESS (medium) (row/column count for the current pass)
    png->row_number = (int)png->row_number + 1;
    if ((unsigned int)(int)png->row_number >= (((Struct_1411ab3f0_png*)png)->rowCount)) {
        if (png->interlaced != 0) {
            png->row_number = 0;
            png_memset(png, png->prev_row, 0, png->rowbytes + 1);
            do {
                png->pass = (char)png->pass + 1;
                pass = (unsigned char)(char)png->pass;
                if (pass >= 7) goto LAB_509;
                k = pass;
                w = (unsigned)(((int)png->width - *(int*)(kInt32_0_copy2 + k * 4)) + -1 + kInt32_8[k]) /
                    kInt32_8[k];
                png->iwidth = w;
                unsigned char depth = png->pixel_depth;  // src: GUESS (medium) (bit depth)
                if (depth < 8) {
                    w = (depth * w + 7) >> 3;
                } else {
                    w = (depth >> 3) * w;
                }
                png->irowbytes = w + 1;
            } while (((*(unsigned char*)&png->transformations & 2) == 0) &&
                     ((((Struct_1411ab3f0_png*)png)->rowCount) =
                          (unsigned)((((Struct_1411ab3f0_png*)png)->height) + -1 + ((int)kInt32_8_copy2[k] - *(int*)(kInt32_0_copy3 + k * 4))) /
                          kInt32_8_copy2[k],
                      (int)(unsigned int)png->iwidth == 0));
            if (pass < 7) return;
        }
    LAB_509:
        if ((*(unsigned char*)&png->flags & 0x20) == 0) {
            const char* msg;  // src: GUESS (medium) (error message to report)
            *(void**)&png->zstream.next_out = dummy;
            png->zstream.avail_out = 1;
            do {
                if (png->zstream.avail_in == 0) {
                    int rem = png->idat_size;  // src: GUESS (medium) (remaining IDAT bytes)
                    while (rem == 0) {
                        png_crc_finish(png, 0);
                        png_read_data_a18c0(png, b, 4);
                        unsigned len = (((unsigned)b[0] * 0x100 + (unsigned)b[1]) * 0x100 + (unsigned)b[2]) * 0x100 + (unsigned)b[3];  // src: GUESS (high) (chunk length)
                        if (0x7fffffff < len) png_error((png_struct*)png, "PNG unsigned integer out of range.");
                        png->idat_size = len;
                        png_reset_crc(png);
                        png_read_data_a18c0(png, &(*(int32_t*)&png->chunk_name), 4);
                        png_calculate_crc(png, &(*(int32_t*)&png->chunk_name), 4);
                        if ((*(int32_t*)&png->chunk_name) != 0x54414449) png_error((png_struct*)png, "Not enough image data");  // retail string 0x141ab8730
                        rem = png->idat_size;
                    }
                    Opaque_1411ab3f0_buf* buf = (Opaque_1411ab3f0_buf*)png->zbuf;  // src: GUESS (medium) (row buffer)
                    *(void**)&png->zstream.next_in = buf;
                    unsigned n = *(unsigned int*)&png->zbuf_size;  // src: GUESS (low) (bytes to copy this step)
                    if ((unsigned long long)(unsigned int)png->idat_size < png->zbuf_size)
                        n = png->idat_size;
                    png->zstream.avail_in = n;
                    png_read_data_a18c0(png, buf, n);
                    png_calculate_crc(png, buf, n);
                    png->idat_size = png->idat_size - png->zstream.avail_in;
                }
                int r = inflate_95710(&png->zstream.next_in, 1);  // src: GUESS (medium) (zlib inflate return code)
                if (r == 1) {
                    if (((png->zstream.avail_out != 0) && (png->zstream.avail_in == 0)) && (png->idat_size == 0))
                        goto LAB_6e4;
                    msg = "Extra compressed data";
                    goto LAB_6dc;
                }
                if (r != 0) png_error((png_struct*)png, ((Struct_1411ab3f0_png*)png)->errorMessage ? (char*)(((Struct_1411ab3f0_png*)png)->errorMessage) : "Decompression Error");  // retail: zstream msg or 0x141aba868
            } while (png->zstream.avail_out != 0);
            msg = "Extra compressed data.";
        LAB_6dc:
            png_warning_a16f0((png_struct*)png, msg);
        LAB_6e4:
            png->mode = png->mode | 8;
            png->flags = png->flags | 0x20;
            png->zstream.avail_out = 0;
        }
        if ((png->idat_size != 0) || (png->zstream.avail_in != 0))
            png_warning_a16f0((png_struct*)png, "Extra compression data");
        inflateReset(&png->zstream.next_in);
        png->mode = png->mode | 8;
    }
}
