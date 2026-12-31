// png_info -- what libpng knows about a picture.
// The fields are those of png.h of libpng 1.2.18, the version in the game, with its names.
// src: LIBPNG (png_info_struct); offsets and size checked with the code of the original
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/png_struct.h"

struct png_info {
    uint32_t width;                           // 000
    uint32_t height;                          // 004
    uint32_t valid;                           // 008
    uint32_t rowbytes;                        // 00C
    uint8_t* palette;                         // 010
    uint16_t num_palette;                     // 018
    uint16_t num_trans;                       // 01A
    uint8_t bit_depth;                        // 01C
    uint8_t color_type;                       // 01D
    uint8_t compression_type;                 // 01E
    uint8_t filter_type;                      // 01F
    uint8_t interlace_type;                   // 020
    uint8_t channels;                         // 021
    uint8_t pixel_depth;                      // 022
    uint8_t spare_byte;                       // 023
    uint8_t signature[8];                     // 024
    float gamma;                              // 02C
    uint8_t srgb_intent;                      // 030
    int32_t num_text;                         // 034
    int32_t max_text;                         // 038
    void* text;                               // 040
    png_time mod_time;                        // 048
    png_color_8 sig_bit;                      // 050
    uint8_t* trans;                           // 058
    png_color_16 trans_values;                // 060
    png_color_16 background;                  // 06A
    int32_t x_offset;                         // 074
    int32_t y_offset;                         // 078
    uint8_t offset_unit_type;                 // 07C
    uint32_t x_pixels_per_unit;               // 080
    uint32_t y_pixels_per_unit;               // 084
    uint8_t phys_unit_type;                   // 088
    uint16_t* hist;                           // 090
    float x_white;                            // 098
    float y_white;                            // 09C
    float x_red;                              // 0A0
    float y_red;                              // 0A4
    float x_green;                            // 0A8
    float y_green;                            // 0AC
    float x_blue;                             // 0B0
    float y_blue;                             // 0B4
    char* pcal_purpose;                       // 0B8
    int32_t pcal_X0;                          // 0C0
    int32_t pcal_X1;                          // 0C4
    char* pcal_units;                         // 0C8
    char** pcal_params;                       // 0D0
    uint8_t pcal_type;                        // 0D8
    uint8_t pcal_nparams;                     // 0D9
    uint32_t free_me;                         // 0DC
    void* unknown_chunks;                     // 0E0
    uint64_t unknown_chunks_num;              // 0E8
    char* iccp_name;                          // 0F0
    char* iccp_profile;                       // 0F8
    uint32_t iccp_proflen;                    // 100
    uint8_t iccp_compression;                 // 104
    void* splt_palettes;                      // 108
    uint32_t splt_palettes_num;               // 110
    uint8_t scal_unit;                        // 114
    double scal_pixel_width;                  // 118
    double scal_pixel_height;                 // 120
    char* scal_s_width;                       // 128
    char* scal_s_height;                      // 130
    uint8_t** row_pointers;                   // 138
    int32_t int_gamma;                        // 140
    int32_t int_x_white;                      // 144
    int32_t int_y_white;                      // 148
    int32_t int_x_red;                        // 14C
    int32_t int_y_red;                        // 150
    int32_t int_x_green;                      // 154
    int32_t int_y_green;                      // 158
    int32_t int_x_blue;                       // 15C
    int32_t int_y_blue;                       // 160
};
static_assert(sizeof(png_info) == 0x168, "png_info layout");
static_assert(offsetof(png_info, y_red) == 0xA4, "png_info layout");
static_assert(offsetof(png_info, int_y_blue) == 0x160, "png_info layout");
