// name: png_write_pCAL  // src: GUESS (confidence: high) (writes the "pCAL" chunk with purpose, X0/X1 range, equation type, units, and parameter strings)
// sub_1411aec70: libpng png_write_pCAL
#include "types/Struct_141196a30.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
struct PngReadContext;

// Opaque_1411aec70_new_purpose: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411aec70_new_purpose;

extern "C" void png_calculate_crc(void* png_ptr, const void* data, size_t length);  // 141196a30
extern "C" void png_reset_crc(Struct_141196a30* self);  // 141197330
extern "C" int png_warning_a16f0(PngReadContext* png_ptr, const char* msg);  // 1411a16f0
extern "C" void png_write_data_a1850(void* png_ptr, const void* data, size_t length);  // 1411a1850
extern "C" void png_free(void* png_ptr, void* ptr);  // 1411a6ee0
extern "C" void* png_malloc(PngReadContext* ctx, unsigned int size);  // 1411a6f40
extern "C" unsigned long long png_check_keyword(Struct_141196a30* self, char* keyword, char** outKeyword);  // 1411aba10

namespace {
__forceinline void png_save_uint_32_be(unsigned char* buf /* src: GUESS (high) */, unsigned int i /* src: GUESS (high) */) {
    buf[0] = (i >> 24) & 0xff;
    buf[1] = (i >> 16) & 0xff;
    buf[2] = (i >> 8) & 0xff;
    buf[3] = i & 0xff;
}

__forceinline void png_save_int_32_be(unsigned char* buf /* src: GUESS (high) */, int i /* src: GUESS (high) */) {
    buf[0] = (i >> 24) & 0xff;
    buf[1] = (i >> 16) & 0xff;
    buf[2] = (i >> 8) & 0xff;
    buf[3] = i & 0xff;
}

__forceinline void png_write_chunk_data(char* png_ptr /* src: GUESS (high) */, const void* data /* src: GUESS (high) */, size_t length /* src: GUESS (high) */) {
    if (png_ptr != nullptr && data != nullptr && length > 0) {
        png_calculate_crc(png_ptr, data, length);
        png_write_data_a1850(png_ptr, data, length);
    }
}
}  // namespace

extern "C" void sub_1411aec70(
    Struct_141196a30* png_ptr /* src: GUESS (high) */,
    char* purpose /* src: GUESS (high) */,
    int x0_min /* src: GUESS (low) */,
    int x1_max /* src: GUESS (low) */,
    int type /* src: GUESS (medium) */,
    int nparams /* src: GUESS (medium) */,
    const char* units /* src: GUESS (medium) */,
    char** params /* src: GUESS (medium) */) {
    Opaque_1411aec70_new_purpose* new_purpose;  // src: GUESS (medium) (purpose string after sub_1411aba10 normalisation)
    unsigned char fixed_hdr[10];  // src: GUESS (medium) (pCAL fixed part: X0, X1, type, nparams)

    if (type >= 4) {
        png_warning_a16f0((PngReadContext*)png_ptr, "Unrecognized equation type for pCAL chunk");
    }

    size_t purpose_len = (size_t)png_check_keyword(png_ptr, purpose, (char**)&new_purpose) + 1;  // src: GUESS (medium) (includes the terminating NUL)
    size_t units_len = strlen(units) + (nparams == 0 ? 0 : 1);  // src: GUESS (medium) (units plus NUL separator when params follow)
    size_t total_len = purpose_len + units_len + 10;  // src: GUESS (medium) (chunk data length)

    unsigned int* params_len = (unsigned int*)png_malloc((PngReadContext*)png_ptr, nparams * 4);  // src: GUESS (medium) (per-parameter lengths)

    for (int i = 0; i < nparams; ++i) {  // src: GUESS (high) (loop index over params)
        unsigned int len = (unsigned int)strlen(params[i]) + (i == nparams - 1 ? 0 : 1);  // src: GUESS (medium) (NUL kept except for last)
        params_len[i] = len;
        total_len += len;
    }

    Opaque_1411aec70_new_purpose* saved_purpose = new_purpose;  // src: GUESS (medium) (keeps the purpose pointer for later writes and free)
    if (png_ptr != nullptr) {
        // new_purpose's stack slot is reused as a 4-byte scratch for the length field
        unsigned char* len_buf = (unsigned char*)&new_purpose;  // src: GUESS (medium) (scratch for chunk length)
        png_save_uint_32_be(len_buf, total_len);
        png_write_data_a1850(png_ptr, len_buf, 4);
        png_write_data_a1850(png_ptr, "pCAL", 4);
        png_reset_crc(png_ptr);
        png_calculate_crc(png_ptr, "pCAL", 4);
        if (saved_purpose != nullptr && purpose_len != 0) {
            png_calculate_crc(png_ptr, saved_purpose, purpose_len);
            png_write_data_a1850(png_ptr, saved_purpose, purpose_len);
        }
    }

    png_save_int_32_be(fixed_hdr, x0_min);
    png_save_int_32_be(fixed_hdr + 4, x1_max);
    fixed_hdr[8] = type;
    fixed_hdr[9] = nparams;

    if (png_ptr != nullptr) {
        png_calculate_crc(png_ptr, fixed_hdr, 10);
        png_write_data_a1850(png_ptr, fixed_hdr, 10);
        if (units != nullptr && units_len != 0) {
            png_calculate_crc(png_ptr, units, units_len);
            png_write_data_a1850(png_ptr, units, units_len);
        }
    }

    png_free(png_ptr, saved_purpose);

    for (int i = 0; i < nparams; ++i) {  // src: GUESS (high) (loop index over params)
        png_write_chunk_data((char*)png_ptr, params[i], params_len[i]);
    }

    png_free(png_ptr, params_len);

    if (png_ptr != nullptr) {
        // CRC state lives at png_ptr+0x238; written big-endian after the chunk data
        unsigned char* crc_buf = (unsigned char*)&new_purpose;  // src: GUESS (medium) (scratch for CRC bytes)
        png_save_uint_32_be(crc_buf, png_ptr->unk238);
        png_write_data_a1850(png_ptr, crc_buf, 4);
    }
}
