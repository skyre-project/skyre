// png_struct -- the state of libpng while it reads or writes a picture.
// The fields are those of png.h of libpng 1.2.18, the version in the game, with its names.
// src: LIBPNG (png_struct_def); offsets and size checked with the code of the original
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/z_stream.h"

struct png_color_16 {
    uint8_t index;                            // 00
    uint16_t red;                             // 02
    uint16_t green;                           // 04
    uint16_t blue;                            // 06
    uint16_t gray;                            // 08
};
static_assert(sizeof(png_color_16) == 0xA, "png_color_16 layout");
static_assert(offsetof(png_color_16, green) == 0x4, "png_color_16 layout");
static_assert(offsetof(png_color_16, gray) == 0x8, "png_color_16 layout");

struct png_color_8 {
    uint8_t red;                              // 00
    uint8_t green;                            // 01
    uint8_t blue;                             // 02
    uint8_t gray;                             // 03
    uint8_t alpha;                            // 04
};
static_assert(sizeof(png_color_8) == 0x5, "png_color_8 layout");
static_assert(offsetof(png_color_8, blue) == 0x2, "png_color_8 layout");
static_assert(offsetof(png_color_8, alpha) == 0x4, "png_color_8 layout");

struct png_row_info {
    uint32_t width;                           // 00
    uint32_t rowbytes;                        // 04
    uint8_t color_type;                       // 08
    uint8_t bit_depth;                        // 09
    uint8_t channels;                         // 0A
    uint8_t pixel_depth;                      // 0B
};
static_assert(sizeof(png_row_info) == 0xC, "png_row_info layout");
static_assert(offsetof(png_row_info, bit_depth) == 0x9, "png_row_info layout");
static_assert(offsetof(png_row_info, pixel_depth) == 0xB, "png_row_info layout");

struct png_time {
    uint16_t year;                            // 00
    uint8_t month;                            // 02
    uint8_t day;                              // 03
    uint8_t hour;                             // 04
    uint8_t minute;                           // 05
    uint8_t second;                           // 06
};
static_assert(sizeof(png_time) == 0x8, "png_time layout");
static_assert(offsetof(png_time, hour) == 0x4, "png_time layout");
static_assert(offsetof(png_time, second) == 0x6, "png_time layout");

struct png_struct {
    uint8_t jmpbuf[0x100];                    // 000
    void* error_fn;                           // 100
    void* warning_fn;                         // 108
    void* error_ptr;                          // 110
    void* write_data_fn;                      // 118
    void* read_data_fn;                       // 120
    void* io_ptr;                             // 128
    void* read_user_transform_fn;             // 130
    void* write_user_transform_fn;            // 138
    void* user_transform_ptr;                 // 140
    uint8_t user_transform_depth;             // 148
    uint8_t user_transform_channels;          // 149
    uint32_t mode;                            // 14C
    uint32_t flags;                       // 150
    uint32_t transformations;                 // 154
    z_stream zstream;                         // 158
    uint8_t* zbuf;                            // 1B0
    uint64_t zbuf_size;                       // 1B8
    int32_t zlib_level;                       // 1C0
    int32_t zlib_method;                      // 1C4
    int32_t zlib_window_bits;                 // 1C8
    int32_t zlib_mem_level;                   // 1CC
    int32_t zlib_strategy;                    // 1D0
    uint32_t width;                           // 1D4
    uint32_t height;                          // 1D8
    uint32_t num_rows;                        // 1DC
    uint32_t usr_width;                       // 1E0
    uint32_t rowbytes;                        // 1E4
    uint32_t irowbytes;                       // 1E8
    uint32_t iwidth;                          // 1EC
    uint32_t row_number;                      // 1F0
    uint8_t* prev_row;                        // 1F8
    uint8_t* row_buf;                         // 200
    uint8_t* sub_row;                         // 208
    uint8_t* up_row;                          // 210
    uint8_t* avg_row;                         // 218
    uint8_t* paeth_row;                       // 220
    png_row_info row_info;                    // 228
    uint32_t idat_size;                       // 234
    uint32_t crc;                             // 238
    uint8_t* palette;                         // 240
    uint16_t num_palette;                     // 248
    uint16_t num_trans;                       // 24A
    uint8_t chunk_name[5];                    // 24C
    uint8_t compression;                      // 251
    uint8_t filter;                           // 252
    uint8_t interlaced;                       // 253
    uint8_t pass;                             // 254
    uint8_t do_filter;                        // 255
    uint8_t color_type;                       // 256
    uint8_t bit_depth;                        // 257
    uint8_t usr_bit_depth;                    // 258
    uint8_t pixel_depth;                      // 259
    uint8_t channels;                         // 25A
    uint8_t usr_channels;                     // 25B
    uint8_t sig_bytes;                        // 25C
    uint16_t filler;                          // 25E
    uint8_t background_gamma_type;            // 260
    float background_gamma;                   // 264
    png_color_16 background;                  // 268
    png_color_16 background_1;                // 272
    void* output_flush_fn;                    // 280
    uint32_t flush_dist;                      // 288
    uint32_t flush_rows;                      // 28C
    int32_t gamma_shift;                      // 290
    float gamma;                              // 294
    float screen_gamma;                       // 298
    uint8_t* gamma_table;                     // 2A0
    uint8_t* gamma_from_1;                    // 2A8
    uint8_t* gamma_to_1;                      // 2B0
    uint16_t** gamma_16_table;                // 2B8
    uint16_t** gamma_16_from_1;               // 2C0
    uint16_t** gamma_16_to_1;                 // 2C8
    png_color_8 sig_bit;                      // 2D0
    png_color_8 shift;                        // 2D5
    uint8_t* trans;                           // 2E0
    png_color_16 trans_values;                // 2E8
    void* read_row_fn;                        // 2F8
    void* write_row_fn;                       // 300
    void* info_fn;                            // 308
    void* row_fn;                             // 310
    void* end_fn;                             // 318
    uint8_t* save_buffer_ptr;                 // 320
    uint8_t* save_buffer;                     // 328
    uint8_t* current_buffer_ptr;              // 330
    uint8_t* current_buffer;                  // 338
    uint32_t push_length;                     // 340
    uint32_t skip_length;                     // 344
    uint64_t save_buffer_size;                // 348
    uint64_t save_buffer_max;                 // 350
    uint64_t buffer_size;                     // 358
    uint64_t current_buffer_size;             // 360
    int32_t process_mode;                     // 368
    int32_t cur_palette;                      // 36C
    uint64_t current_text_size;               // 370
    uint64_t current_text_left;               // 378
    char* current_text;                       // 380
    char* current_text_ptr;                   // 388
    uint8_t* palette_lookup;                  // 390
    uint8_t* dither_index;                    // 398
    uint16_t* hist;                           // 3A0
    uint8_t heuristic_method;                 // 3A8
    uint8_t num_prev_filters;                 // 3A9
    uint8_t* prev_filters;                    // 3B0
    uint16_t* filter_weights;                 // 3B8
    uint16_t* inv_filter_weights;             // 3C0
    uint16_t* filter_costs;                   // 3C8
    uint16_t* inv_filter_costs;               // 3D0
    char* time_buffer;                        // 3D8
    uint32_t free_me;                         // 3E0
    void* user_chunk_ptr;                     // 3E8
    void* read_user_chunk_fn;                 // 3F0
    int32_t num_chunk_list;                   // 3F8
    uint8_t* chunk_list;                      // 400
    uint8_t rgb_to_gray_status;               // 408
    uint16_t rgb_to_gray_red_coeff;           // 40A
    uint16_t rgb_to_gray_green_coeff;         // 40C
    uint16_t rgb_to_gray_blue_coeff;          // 40E
    uint32_t mng_features_permitted;          // 410
    int32_t int_gamma;                        // 414
    uint8_t filter_type;                      // 418
    void* mem_ptr;                            // 420
    void* malloc_fn;                          // 428
    void* free_fn;                            // 430
    uint8_t* big_row_buf;                     // 438
    uint8_t* dither_sort;                     // 440
    uint8_t* index_to_palette;                // 448
    uint8_t* palette_to_index;                // 450
    uint8_t compression_type;                 // 458
    uint32_t user_width_max;                  // 45C
    uint32_t user_height_max;                 // 460
    unsigned char _pad_468[0x28];             // 468  not known: not used by the code
};
static_assert(sizeof(png_struct) == 0x490, "png_struct layout");
static_assert(offsetof(png_struct, gamma) == 0x294, "png_struct layout");
static_assert(offsetof(png_struct, user_height_max) == 0x460, "png_struct layout");
