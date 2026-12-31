// name: png_do_write_transformations  // src: LIBPNG (version 1.2: the same steps in the same order)
// Before a row of pixels is written to a PNG file: makes the changes that the program has asked for.
#include "gfx_png.h"

extern "C" void png_do_strip_channel(png::RowInfo* row, unsigned char* pixels, unsigned flags);  // 1411a7320: png_do_strip_filler
extern "C" void sub_1411a72b0(png::RowInfo* row, unsigned char* pixels);  // png_do_packswap
extern "C" void sub_1411affa0(png::RowInfo* row, unsigned char* pixels, unsigned bitDepth);  // png_do_pack
extern "C" void sub_1411a75d0(png::RowInfo* row, unsigned char* pixels);  // png_do_swap
extern "C" void png_do_shift(png::RowInfo* row, unsigned char* pixels, const png_color_8* shift);  // 1411b0110: png_do_shift
extern "C" void png_do_swap_alpha(png::RowInfo* row, unsigned char* pixels);  // 1411b05a0: png_do_write_swap_alpha
extern "C" void png_do_write_invert_alpha(png::RowInfo* row, unsigned char* pixels);  // 1411b04c0: png_do_write_invert_alpha
extern "C" void png_do_bgr(png::RowInfo* row, unsigned char* pixels);  // 1411a70e0: png_do_bgr
extern "C" void InvertChannelBytes(png::RowInfo* row, unsigned char* pixels);  // 1411a71e0: png_do_invert

extern "C" void sub_1411b06d0(png::Struct* png) {
    if (!png)
        return;
    if ((png->transformations & png::kUserTransform) && png->write_user_transform_fn)
        ((png::WriteUserTransform*)png->write_user_transform_fn)(png, &png->row_info, png->row_buf + 1);
    if (png->transformations & png::kFiller)
        png_do_strip_channel(&png->row_info, png->row_buf + 1, png->flags);
    if (png->transformations & png::kPackSwap)
        sub_1411a72b0(&png->row_info, png->row_buf + 1);
    if (png->transformations & png::kPack)
        sub_1411affa0(&png->row_info, png->row_buf + 1, png->bit_depth);
    if (png->transformations & png::kSwapBytes)
        sub_1411a75d0(&png->row_info, png->row_buf + 1);
    if (png->transformations & png::kShift)
        png_do_shift(&png->row_info, png->row_buf + 1, &png->shift);
    if (png->transformations & png::kSwapAlpha)
        png_do_swap_alpha(&png->row_info, png->row_buf + 1);
    if (png->transformations & png::kInvertAlpha)
        png_do_write_invert_alpha(&png->row_info, png->row_buf + 1);
    if (png->transformations & png::kBgr)
        png_do_bgr(&png->row_info, png->row_buf + 1);
    if (png->transformations & png::kInvertMono)
        InvertChannelBytes(&png->row_info, png->row_buf + 1);
}
