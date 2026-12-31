// z_stream -- the state of a zlib stream, as zlib.h has it (zlib is linked into the game).
// src: LIBPNG (z_stream, of the zlib inside it)
#pragma once
#include <stddef.h>
#include <stdint.h>

struct z_stream {
    uint8_t* next_in;                         // 00
    uint32_t avail_in;                        // 08
    uint32_t total_in;                        // 0C
    uint8_t* next_out;                        // 10
    uint32_t avail_out;                       // 18
    uint32_t total_out;                       // 1C
    char* msg;                                // 20
    void* state;                              // 28
    void* zalloc;                             // 30
    void* zfree;                              // 38
    void* opaque;                             // 40
    int32_t data_type;                        // 48
    uint32_t adler;                           // 4C
    uint32_t reserved;                        // 50
};
static_assert(sizeof(z_stream) == 0x58, "z_stream layout");
static_assert(offsetof(z_stream, state) == 0x28, "z_stream layout");
static_assert(offsetof(z_stream, reserved) == 0x50, "z_stream layout");
