// name: png_do_read_interlace  // src: LIBPNG (between matched neighbours of the same object 0.626; declared png_do_read_interlace)
// sub_1411a8120 -- libpng png_do_read_interlace(png): expand the current Adam7 pass row in place (from the
// right end towards the left) by replicating each pixel `pass_inc` times; handles 1/2/4-bit packed pixels and
// byte-sized pixels (memcpy via an 8-byte stack temp), honouring the "bit-swap" flag (png+0x154 bit 16).
#include "types/png_struct.h"
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411a8120_pass_width: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a8120_pass_width {
    unsigned int width;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x7];
    unsigned char pixelDepth[0x5];  // 0B  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a8120_pass_width) == 0x10, "Struct_1411a8120_pass_width layout");
}
extern "C" unsigned DAT_141ab8140[];
extern "C" void sub_1411a8120(png_struct* png /* src: GUESS (high) */) {
    Struct_1411a8120_pass_width* pass_width = (Struct_1411a8120_pass_width*)&png->row_info.width;  // src: GUESS (high)
    unsigned flags = png->transformations;  // src: GUESS (medium) (bit 16 = bit-swap)
    long long row_base = (long long)png->row_buf + 1;  // src: GUESS (medium)
    unsigned char pixel_tmp[8];  // src: GUESS (medium) (8-byte stack temp for memcpy)
    unsigned out_width;  // src: GUESS (high) (expanded row width = src_width * replicate)
    if (row_base != 0 && pass_width != 0) {
        unsigned src_width = pass_width->width;  // src: GUESS (high)
        unsigned char bit_depth = *(unsigned char*)&pass_width->pixelDepth;  // src: GUESS (high)
        unsigned replicate = kInt32_8[png->pass];  // src: GUESS (medium)
        u64 replicate_left = replicate;  // src: GUESS (medium)
        out_width = src_width * replicate;
        switch (bit_depth) {
        case 1: {
            unsigned char* dst = (unsigned char*)((unsigned long long)(out_width - 1 >> 3) + row_base);  // src: GUESS (medium)
            unsigned char* src = (unsigned char*)((unsigned long long)(src_width - 1 >> 3) + row_base);  // src: GUESS (medium)
            unsigned src_bit, dst_bit, hi, lo;  // src: GUESS (medium) (bit positions within a byte)
            int step;  // src: GUESS (high)
            if ((flags >> 0x10 & 1) == 0) {
                src_bit = 7 - (src_width - 1 & 7);
                dst_bit = 7 - (out_width - 1 & 7);
                hi = 0;
                lo = 7;
                step = 1;
            } else {
                hi = 7;
                lo = 0;
                src_bit = src_width - 1 & 7;
                dst_bit = out_width - 1 & 7;
                step = -1;
            }
            unsigned pixel_idx = 0;  // src: GUESS (medium)
            if (src_width != 0) {
                do {
                    unsigned char src_byte = *src;  // src: GUESS (medium)
                    unsigned long long rep_left = replicate_left;  // src: GUESS (medium)
                    if (0 < (int)replicate) {
                        do {
                            *dst = (unsigned char)(0x7f7f >> (7 - (unsigned char)dst_bit & 0x1f)) & *dst |
                                   (src_byte >> ((unsigned char)src_bit & 0x1f) & 1) << ((unsigned char)dst_bit & 0x1f);
                            if (dst_bit == lo) {
                                dst = dst + -1;
                                dst_bit = hi;
                            } else {
                                dst_bit = dst_bit + step;
                            }
                            rep_left = rep_left - 1;
                        } while (rep_left != 0);
                    }
                    if (src_bit == lo) {
                        src = src + -1;
                        src_bit = hi;
                    } else {
                        src_bit = src_bit + step;
                    }
                    pixel_idx = pixel_idx + 1;
                } while (pixel_idx < pass_width->width);
            }
            break;
        }
        case 2: {
            unsigned src_sub = src_width - 1 & 3;  // src: GUESS (medium)
            unsigned dst_sub = out_width - 1 & 3;  // src: GUESS (medium)
            unsigned char* src = (unsigned char*)((unsigned long long)(src_width - 1 >> 2) + row_base);  // src: GUESS (medium)
            unsigned char* dst = (unsigned char*)((unsigned long long)(out_width - 1 >> 2) + row_base);  // src: GUESS (medium)
            int sb, db, hi, lo, step;  // src: GUESS (medium) (bit positions within a byte)
            if ((flags >> 0x10 & 1) == 0) {
                sb = src_sub * -2 + 6;
                db = dst_sub * -2 + 6;
                hi = 0;
                lo = 6;
                step = 2;
            } else {
                hi = 6;
                sb = src_sub * 2;
                db = dst_sub * 2;
                lo = 0;
                step = -2;
            }
            unsigned pixel_idx = 0;  // src: GUESS (medium)
            if (src_width != 0) {
                do {
                    unsigned char src_byte = *src;  // src: GUESS (medium)
                    unsigned long long rep_left = replicate_left;  // src: GUESS (medium)
                    if (0 < (int)replicate) {
                        do {
                            *dst = (unsigned char)(0x3f3f >> (6 - (unsigned char)db & 0x1f)) & *dst |
                                   (src_byte >> ((unsigned char)sb & 0x1f) & 3) << ((unsigned char)db & 0x1f);
                            if (db == lo) {
                                dst = dst + -1;
                                db = hi;
                            } else {
                                db = db + step;
                            }
                            rep_left = rep_left - 1;
                        } while (rep_left != 0);
                    }
                    if (sb == lo) {
                        src = src + -1;
                        sb = hi;
                    } else {
                        sb = sb + step;
                    }
                    pixel_idx = pixel_idx + 1;
                } while (pixel_idx < pass_width->width);
            }
            break;
        }
        case 4: {
            unsigned src_sub = src_width - 1 & 1;  // src: GUESS (medium)
            unsigned dst_sub = out_width - 1 & 1;  // src: GUESS (medium)
            unsigned char* src = (unsigned char*)((unsigned long long)(src_width - 1 >> 1) + row_base);  // src: GUESS (medium)
            unsigned char* dst = (unsigned char*)((unsigned long long)(out_width - 1 >> 1) + row_base);  // src: GUESS (medium)
            int sb, db, hi, lo, step;  // src: GUESS (medium) (bit positions within a byte)
            if ((flags >> 0x10 & 1) == 0) {
                lo = 4;
                sb = src_sub * -4 + 4;
                step = 4;
                db = dst_sub * -4 + 4;
                hi = 0;
            } else {
                hi = 4;
                sb = src_sub << 2;
                db = dst_sub << 2;
                lo = 0;
                step = -4;
            }
            unsigned pixel_idx = 0;  // src: GUESS (medium)
            if (src_width != 0) {
                do {
                    unsigned char src_byte = *src;  // src: GUESS (medium)
                    unsigned long long rep_left = replicate_left;  // src: GUESS (medium)
                    if (0 < (int)replicate) {
                        do {
                            *dst = (unsigned char)(0xf0f >> (4 - (unsigned char)db & 0x1f)) & *dst |
                                   (src_byte >> ((unsigned char)sb & 0x1f) & 0xf) << ((unsigned char)db & 0x1f);
                            if (db == lo) {
                                dst = dst + -1;
                                db = hi;
                            } else {
                                db = db + step;
                            }
                            rep_left = rep_left - 1;
                        } while (rep_left != 0);
                    }
                    if (sb == lo) {
                        src = src + -1;
                        sb = hi;
                    } else {
                        sb = sb + step;
                    }
                    pixel_idx = pixel_idx + 1;
                } while (pixel_idx < pass_width->width);
            }
            break;
        }
        default: {
            unsigned long long bytes = bit_depth >> 3;  // src: GUESS (high) (bytes per pixel)
            unsigned pixel_idx = 0;  // src: GUESS (medium)
            void* src = (void*)((src_width - 1) * bytes + row_base);  // src: GUESS (medium)
            void* dst = (void*)((out_width - 1) * bytes + row_base);  // src: GUESS (medium)
            if (src_width != 0) {
                do {
                    memcpy(pixel_tmp, src, bytes);
                    unsigned long long rep_left = replicate_left;  // src: GUESS (medium)
                    if (0 < (int)replicate) {
                        do {
                            memcpy(dst, pixel_tmp, bytes);
                            dst = (void*)((long long)dst - bytes);
                            rep_left = rep_left - 1;
                        } while (rep_left != 0);
                    }
                    src = (void*)((long long)src - bytes);
                    pixel_idx = pixel_idx + 1;
                } while (pixel_idx < pass_width->width);
            }
        }
        }
        bit_depth = *(unsigned char*)&pass_width->pixelDepth;
        pass_width->width = out_width;
        if (bit_depth < 8)
            out_width = bit_depth * out_width + 7 >> 3;
        else
            out_width = (bit_depth >> 3) * out_width;
        png->row_info.rowbytes = out_width;
    }
}
