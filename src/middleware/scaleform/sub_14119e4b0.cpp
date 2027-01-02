// name: png_do_read_transformations  // src: LE_MAP (_png_do_read_transformations, matched by unique string "png_do_rgb_to_gray found nongray pixel")
// sub_14119e4b0: libpng png_do_read_transformations
#include <stdint.h>
#include "types/png_struct.h"

namespace {
// Struct_14119e4b0_unk200: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14119e4b0_unk200 {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x7];  // 01  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14119e4b0_unk200) == 0x8, "Struct_14119e4b0_unk200 layout");
}

namespace {
struct B {
    unsigned int v;
};
typedef uint32_t u32;
typedef uint8_t u8;
}

extern "C" int crt_sprintf(char* dst, const char* fmt, ...);  // 140226ba0
extern "C" void png_do_background(unsigned* ri, B* row, long long tv, long long bg, long long bg1, long long gt, long long gfrom, long long gto, long long g16, long long g16from, long long g16to, B shift);  // 14119bd50
extern "C" void png_do_dither(unsigned* ri, unsigned char* row, long long palette_lookup, long long dither_lookup);  // 14119cf80
extern "C" void png_do_expand(unsigned* ri, unsigned char* row, void* tv);  // 14119d130
extern "C" void png_do_expand_palette(unsigned* ri, unsigned char* row, long long pal, long long trans, int num_trans);  // 14119d5a0
extern "C" void png_do_gamma(unsigned* ri, unsigned char* row, long long gamma_table, long long gamma_16_table, B shift);  // 14119d800
extern "C" void png_do_gray_to_rgb(unsigned* ri, unsigned char* row);  // 14119dca0
extern "C" void png_do_read_filler(unsigned* ri, unsigned char* row, unsigned int filler, unsigned int flags);  // 14119de60
extern "C" void png_do_read_invert_alpha(unsigned* ri, unsigned char* row);  // 14119e270
extern "C" void png_do_read_swap_alpha(unsigned* ri, unsigned char* row);  // 14119e370
extern "C" unsigned png_do_rgb_to_gray(char* png, unsigned* ri, unsigned char* row);  // 14119ea10
extern "C" void png_do_unpack(unsigned* ri, unsigned char* row);  // 14119f0f0
extern "C" void png_do_unshift(unsigned* ri, unsigned char* row, void* sig_bit);  // 14119f250
extern "C" void png_error(char* obj, const char* s);  // 1411a14b0
extern "C" void png_warning_a16f0(char* obj, const char* s);  // 1411a16f0
extern "C" void png_do_bgr(unsigned* ri, unsigned char* row);  // 1411a70e0
extern "C" void InvertChannelBytes(unsigned* ri, unsigned char* row);  // 1411a71e0
extern "C" void sub_1411a72b0(unsigned* ri, unsigned char* row);
extern "C" void png_do_strip_channel(u32* rowInfo, u8* rowBytes, int flags);  // 1411a7320
extern "C" void sub_1411a75d0(unsigned* ri, unsigned char* row);

extern "C" void sub_14119e4b0(png_struct* png) {
    char msg[56];

    if (png->row_buf == nullptr) {
        crt_sprintf(msg, "NULL row buffer for row %ld, pass %d", png->row_number, (int)png->pass);
        png_error((char*)png, msg);
    }

    unsigned int tr = png->transformations;
    if (tr & 0x1000) {
        if (png->row_info.color_type == 3) {
            png_do_expand_palette(
                &png->row_info.width,
                (((Struct_14119e4b0_unk200 *)png->row_buf))->unk01,
                (long long)png->palette,
                (long long)png->trans,
                png->num_trans);
        } else {
            void* tv;
            if (png->num_trans != 0 && (tr & 0x2000000))
                tv = &png->trans_values;
            else
                tv = nullptr;
            png_do_expand(&png->row_info.width, (((Struct_14119e4b0_unk200 *)png->row_buf))->unk01, tv);
        }
    }

    if (png->flags & 0x400000) {
        png_do_strip_channel(
            &png->row_info.width,
            (unsigned char*)&((Struct_14119e4b0_unk200 *)png->row_buf)->unk01[0],
            ((int)png->flags & 0x400000) | 0x80);
    }

    if ((png->transformations & 0x600000) &&
        png_do_rgb_to_gray((char*)png, &png->row_info.width, (((Struct_14119e4b0_unk200 *)png->row_buf))->unk01)) {
        png->rgb_to_gray_status = 1;
        if (png->transformations & 0x400000)
            png_warning_a16f0((char*)png, "png_do_rgb_to_gray found nongray pixel");
        if (png->transformations & 0x200000)
            png_error((char*)png, "png_do_rgb_to_gray found nongray pixel");
    }

    if ((png->transformations & 0x4000) && !(png->mode & 0x800)) {
        png_do_gray_to_rgb(&png->row_info.width, (((Struct_14119e4b0_unk200 *)png->row_buf))->unk01);
    }

    if ((png->transformations & 0x80) &&
        (png->num_trans != 0 || (png->color_type & 4))) {
        png_do_background(
            &png->row_info.width,
            (B*)(((Struct_14119e4b0_unk200 *)png->row_buf))->unk01,
            (long long)&png->trans_values,
            (long long)&png->background,
            (long long)&png->background_1,
            (long long)png->gamma_table,
            (long long)png->gamma_from_1,
            (long long)png->gamma_to_1,
            (long long)png->gamma_16_table,
            (long long)png->gamma_16_from_1,
            (long long)png->gamma_16_to_1,
            (*(B*)&png->gamma_shift));
    }

    unsigned int tr2 = png->transformations;
    if ((tr2 & 0x2000) &&
        (!(tr2 & 0x80) || (png->num_trans == 0 && !(png->color_type & 4))) &&
        png->color_type != 3) {
        png_do_gamma(
            &png->row_info.width,
            (((Struct_14119e4b0_unk200 *)png->row_buf))->unk01,
            (long long)png->gamma_table,
            (long long)png->gamma_16_table,
            (*(B*)&png->gamma_shift));
    }

    if (png->transformations & 0x400) {
        unsigned char* p = (((Struct_14119e4b0_unk200 *)png->row_buf))->unk01;
        if (png->row_info.bit_depth == 16) {
            unsigned char* d = p;
            unsigned int n = png->row_info.width * png->row_info.channels;
            for (unsigned int i = 0; i < n; ++i) {
                *d = *p;
                p += 2;
                d += 1;
            }
            unsigned char ch = png->row_info.channels;
            png->row_info.bit_depth = 8;
            png->row_info.pixel_depth = ch << 3;
            png->row_info.rowbytes = png->row_info.width * ch;
        }
    }

    if (png->transformations & 0x40) {
        png_do_dither(
            &png->row_info.width,
            (((Struct_14119e4b0_unk200 *)png->row_buf))->unk01,
            (long long)png->palette_lookup,
            (long long)png->dither_index);
        if (png->row_info.rowbytes == 0)
            png_error((char*)png, "png_do_dither returned rowbytes=0");
    }

    if (png->transformations & 0x20) {
        InvertChannelBytes(&png->row_info.width, (((Struct_14119e4b0_unk200 *)png->row_buf))->unk01);
    }

    if (png->transformations & 0x8) {
        png_do_unshift(&png->row_info.width, (((Struct_14119e4b0_unk200 *)png->row_buf))->unk01, &png->shift);
    }

    if (png->transformations & 0x4) {
        png_do_unpack(&png->row_info.width, (((Struct_14119e4b0_unk200 *)png->row_buf))->unk01);
    }

    if (png->transformations & 0x1) {
        png_do_bgr(&png->row_info.width, (((Struct_14119e4b0_unk200 *)png->row_buf))->unk01);
    }

    if (png->transformations & 0x10000) {
        sub_1411a72b0(&png->row_info.width, (((Struct_14119e4b0_unk200 *)png->row_buf))->unk01);
    }

    if ((png->transformations & 0x4000) && (png->mode & 0x800)) {
        png_do_gray_to_rgb(&png->row_info.width, (((Struct_14119e4b0_unk200 *)png->row_buf))->unk01);
    }

    if (png->transformations & 0x8000) {
        png_do_read_filler(
            &png->row_info.width,
            (((Struct_14119e4b0_unk200 *)png->row_buf))->unk01,
            png->filler,
            png->flags);
    }

    if (png->transformations & 0x80000) {
        png_do_read_invert_alpha(&png->row_info.width, (((Struct_14119e4b0_unk200 *)png->row_buf))->unk01);
    }

    if (png->transformations & 0x20000) {
        png_do_read_swap_alpha(&png->row_info.width, (((Struct_14119e4b0_unk200 *)png->row_buf))->unk01);
    }

    if (png->transformations & 0x10) {
        sub_1411a75d0(&png->row_info.width, (((Struct_14119e4b0_unk200 *)png->row_buf))->unk01);
    }

    if (png->transformations & 0x100000) {
        void (*fn)(char*, unsigned*, unsigned char*) = *(void (**)(char*, unsigned*, unsigned char*))(&png->read_user_transform_fn);
        if (fn)
            fn((char*)png, &png->row_info.width, (((Struct_14119e4b0_unk200 *)png->row_buf))->unk01);
        unsigned char ub = png->user_transform_depth;
        if (ub)
            png->row_info.bit_depth = ub;
        unsigned char uc = png->user_transform_channels;
        if (uc)
            png->row_info.channels = uc;
        unsigned char pd = png->row_info.bit_depth * png->row_info.channels;
        png->row_info.pixel_depth = pd;
        unsigned int rb;
        if (pd >= 8)
            rb = png->row_info.width * ((unsigned int)pd >> 3);
        else
            rb = (png->row_info.width * (unsigned int)pd + 7) >> 3;
        png->row_info.rowbytes = rb;
    }
}
