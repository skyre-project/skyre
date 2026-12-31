// name: png_read_init_3  // src: GUESS (confidence: medium) (version string compare, 0x490-byte struct memset with 256-byte save/restore, zlib inflateInit dispat)
// png_read_init_3-style init: version check, struct reset with 256-byte save/restore, field setup, zlib init dispatch.
#include "types/png_struct.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411984e0_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411984e0_state {
    unsigned char _pad_0[0x158];
    unsigned char zstream[0x8];  // 158  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411984e0_state) == 0x160, "Struct_1411984e0_state layout");
}

struct ZStream;

extern "C" char str_141ab8100[];
extern "C" char DAT_141ab84d0[];
extern "C" char DAT_141ab85e0[];
extern "C" char DAT_141ab8508[];
extern "C" char DAT_141ab8628[];
extern "C" char DAT_141ab8638[];
extern "C" void* png_zalloc(char* ctx, unsigned count, unsigned elemSize);  // 141197450
extern "C" void png_free_Thunk(void*, void*);  // 1411974c0
extern "C" int zlib_inflateInit(void* strm, const char* version, int stream_size);  // 140a971a0
extern "C" int png_warning_a16f0(png_struct* obj, const char* s);  // 1411a16f0
extern "C" void png_error(png_struct* obj, const char* s);  // 1411a14b0
extern "C" void png_set_read_fn(png_struct* png, void* io_ptr, void* read_fn);  // 1411a18e0
extern "C" void* sub_1411a6db0(char* a);
extern "C" void sub_1411a6e60(void* a);
extern "C" void* png_malloc(png_struct* ctx, unsigned int size);  // 1411a6f40

extern "C" void sub_1411984e0(s64* png_slot /* src: GUESS (medium) */,
                              const char* version /* src: GUESS (high) */,
                              size_t struct_size /* src: GUESS (medium) */) {
    __m128i saved[16];  // src: GUESS (medium) 256-byte save buffer for the reset
    __int64 png = *png_slot;  // src: GUESS (medium)
    if (png) {
        const char* ref_str = str_1_2_18_copy2;  // src: GUESS (medium)
        __int64 str_diff = (__int64)version - (__int64)str_1_2_18_copy2;  // src: GUESS (medium)
        char c;  // src: GUESS (medium)
        while (1) {
            c = *ref_str;
            if (ref_str[str_diff] != *ref_str)
                break;
            ++ref_str;
            if (!c)
                goto LABEL_7;
        }
        // version mismatch: flag the struct and emit the version error
        ((png_struct*)png)->warning_fn = 0;  // src: GUESS (confidence: medium) (read off the code: member png_struct)
        png_warning_a16f0((png_struct*)png, str_ApplicationUsesDeprecatedPngReadInitAnd);
    LABEL_7:
        // save the first 256 bytes of the struct
        {
            __m128i* src_blk = (__m128i*)png;  // src: GUESS (medium)
            __m128i* dst_blk = saved;  // src: GUESS (medium)
            int n = 2;  // src: GUESS (medium)
            do {
                for (int k = 0; k < 8; ++k)  // src: GUESS (medium)
                    _mm_storeu_si128(dst_blk + k, _mm_loadu_si128(src_blk + k));
                src_blk += 8;
                dst_blk += 8;
            } while (--n);
        }
        // caller's buffer too small: reallocate the struct
        if (struct_size < 0x490) {
            sub_1411a6e60((char*)png);
            png = (__int64)sub_1411a6db0((char*)(intptr_t)1);
            *png_slot = png;
        }
        memset((void*)png, 0, 0x490);
        // restore the saved 256 bytes
        {
            __m128i* src_blk = saved;  // src: GUESS (medium)
            __m128i* dst_blk = (__m128i*)png;  // src: GUESS (medium)
            int n = 2;  // src: GUESS (medium)
            do {
                for (int k = 0; k < 8; ++k)  // src: GUESS (medium)
                    _mm_storeu_si128(dst_blk + k, _mm_loadu_si128(src_blk + k));
                src_blk += 8;
                dst_blk += 8;
            } while (--n);
        }
        png_struct* state = (png_struct*)png;  // src: GUESS (medium)
        *(unsigned long long*)&(*(uint32_t*)&state->zbuf_size) = 0x2000;
        unsigned buf_size = (*(uint32_t*)&state->zbuf_size);  // src: GUESS (medium)
        state->user_width_max = 0xf4240;
        state->user_height_max = 0xf4240;
        state->zbuf = (uint8_t*)png_malloc(state, buf_size);
        state->zstream.opaque = state;
        state->zstream.zalloc = (void*)png_zalloc;
        state->zstream.zfree = (void*)png_free_Thunk;
        // zlib-style stream init; dispatch on its return code
        int zret = zlib_inflateInit(((Struct_1411984e0_state*)state)->zstream, str_1_2_3, 0x58);  // src: GUESS (medium)
        if (zret == -6) {
            png_error(state, str_ZlibVersion);
        } else if (((zret + 4) & 0xfffffffd) == 0) {
            png_error(state, str_ZlibMemory);
        } else if (zret) {
            png_error(state, str_UnknownZlibError);
        }
        state->zstream.next_out = state->zbuf;
        state->zstream.avail_out = (*(uint32_t*)&state->zbuf_size);
        png_set_read_fn(state, 0, 0);
    }
}
