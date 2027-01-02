// name: png_write_info_before_PLTE  // src: FO4_PDB (png_write_info_before_PLTE, obj ?, callerprop sim 0.78)
// sub_14119a850: libpng png_write_info_before_PLTE
#include "types/png_info.h"
#include "types/png_struct.h"
#include <stdint.h>
#include <stddef.h>

extern "C" long long png_write_sig(char* self);  // 1411af710
extern "C" void png_warning_a16f0(char* readContext, const char* message);  // 1411a16f0
extern "C" void png_write_IHDR(char* png_ptr, unsigned int width, unsigned int height, int bit_depth, int color_type, int compression_type, int filter_type, int interlace_type);  // 1411ac3e0
extern "C" void WritePNGGammaChunk_ae690(char* stream, double gamma);  // 1411ae690
extern "C" long long png_write_sRGB(char* self, int intent);  // 1411af620
extern "C" void png_write_iCCP(void* Buf, const char* keyword, int compressionType, const unsigned char* profile, int profileLen);  // 1411ae9b0
extern "C" void png_write_sBIT(char* png_ptr, void* sbit, int color_type);  // 1411af0c0
extern "C" void png_write_cHRM(char* png_ptr, double white_x, double white_y, double red_x, double red_y, double green_x, double green_y, double blue_x, double blue_y);  // 1411acc10
extern "C" int png_handle_as_unknown(char* png, void* name);  // 1411971c0
extern "C" long long png_write_chunk_end_ad240(char* pngCtx, long long chunkName, long long chunkData, long long length);  // 1411ad240

namespace {
struct PngUnknownChunk {
    unsigned char name[5];
    unsigned char pad1[3];
    unsigned char* data;
    size_t size;
    unsigned char location;
    unsigned char pad2[7];
};
}  // namespace

extern "C" void sub_14119a850(png_struct* png_ptr, png_info* info_ptr) {
    if (!png_ptr || !info_ptr)
        return;

    if ((png_ptr->mode & 0x400) != 0)
        return;

    png_write_sig((char*)png_ptr);

    if ((png_ptr->mode & 0x1000) != 0 && png_ptr->mng_features_permitted != 0) {
        png_warning_a16f0((char*)png_ptr, "MNG features are not allowed in a PNG datastream");
        png_ptr->mng_features_permitted = 0;
    }

    png_write_IHDR(
        (char*)png_ptr,
        info_ptr->width,
        info_ptr->height,
        info_ptr->bit_depth,
        info_ptr->color_type,
        info_ptr->compression_type,
        info_ptr->filter_type,
        info_ptr->interlace_type);

    if ((*(uint8_t*)&info_ptr->valid & 1) != 0) {
        WritePNGGammaChunk_ae690((char*)png_ptr, info_ptr->gamma);
    }

    if ((info_ptr->valid & 0x800) != 0) {
        png_write_sRGB((char*)png_ptr, info_ptr->srgb_intent);
    }

    if ((info_ptr->valid & 0x1000) != 0) {
        png_write_iCCP(
            png_ptr,
            (const char*)info_ptr->iccp_name,
            0,
            (const unsigned char*)info_ptr->iccp_profile,
            info_ptr->iccp_proflen);
    }

    if ((*(uint8_t*)&info_ptr->valid & 2) != 0) {
        png_write_sBIT((char*)png_ptr, &info_ptr->sig_bit, info_ptr->color_type);
    }

    if ((*(uint8_t*)&info_ptr->valid & 4) != 0) {
        png_write_cHRM(
            (char*)png_ptr,
            info_ptr->x_white,
            info_ptr->y_white,
            info_ptr->x_red,
            info_ptr->y_red,
            info_ptr->x_green,
            info_ptr->y_green,
            info_ptr->x_blue,
            info_ptr->y_blue);
    }

    if (info_ptr->unknown_chunks_num != 0) {
        PngUnknownChunk* up = (PngUnknownChunk*)info_ptr->unknown_chunks;
        for (; up < (PngUnknownChunk*)info_ptr->unknown_chunks + info_ptr->unknown_chunks_num; ++up) {
            int keep = png_handle_as_unknown((char*)png_ptr, up->name);
            if (keep != 1 &&
                up->location &&
                !(up->location & 2) &&
                !(up->location & 4) &&
                ((up->name[3] & 0x20) || keep == 3 || (png_ptr->flags & 0x10000) != 0)) {
                png_write_chunk_end_ad240((char*)png_ptr, (long long)up->name, (long long)up->data, up->size);
            }
        }
    }

    png_ptr->mode |= 0x400u;
}
