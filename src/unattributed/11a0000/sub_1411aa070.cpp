// name: png_handle_sCAL  // src: LE_MAP (_png_handle_sCAL, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1411aa070 -- libpng png_handle_sCAL(png_ptr, info_ptr, length)
#include "types/Struct_1411a9910.h"
#include "types/Struct_141196a30.h"
#include "skd_ints.h"
struct PngReadContext;
extern "C" void png_error(PngReadContext*, const char*);  // 1411a14b0
extern "C" int png_warning_a16f0(PngReadContext*, const char*);  // 1411a16f0
extern "C" int png_crc_finish(void*, unsigned long long);  // 1411a7c10
extern "C" char* png_malloc_warn(void*, unsigned);  // 1411a6fd0
extern "C" void png_read_data_a18c0(void*, char*, unsigned long long);  // 1411a18c0
// UpdateCachedStateIfUnsettled (known name, comment only)
extern "C" void png_calculate_crc(Struct_141196a30*, char*, unsigned long long);
extern "C" void png_free(void*, void*);  // 1411a6ee0
extern "C" double strtod_a9a1a(const char*, char**);  // 1415a9a1a
extern "C" void sub_1411a3560(void*, void*, int, double, double);
extern "C" void sub_1411aa070(Struct_141196a30* png_ptr /* src: GUESS (medium) */, Struct_1411a9910* info_ptr /* src: GUESS (medium) */, unsigned length /* src: GUESS (medium) */) {
    u64 ulen = length;  // src: GUESS (medium)
    // png flags at +0x14c: bit0 = IHDR seen, bit2 = IDAT seen
    if ((png_ptr->flags & 1) == 0) {
        png_error((PngReadContext*)png_ptr, "Missing IHDR before sCAL");
    } else {
        if ((png_ptr->flags & 4) != 0) {
            png_warning_a16f0((PngReadContext*)png_ptr, "Invalid sCAL after IDAT");
            png_crc_finish(png_ptr, ulen);
            return;
        }
        if (info_ptr != 0 && (info_ptr->validChunks & 0x4000) != 0) {
            png_warning_a16f0((PngReadContext*)png_ptr, "Duplicate sCAL chunk");
            png_crc_finish(png_ptr, ulen);
            return;
        }
    }
    char* buf = png_malloc_warn(png_ptr, length + 1);  // src: GUESS (medium)
    if (buf == 0) {
        png_warning_a16f0((PngReadContext*)png_ptr, "Out of memory while processing sCAL chunk");
        return;
    }
    png_read_data_a18c0(png_ptr, buf, ulen);
    png_calculate_crc(png_ptr, buf, ulen);
    if (png_crc_finish(png_ptr, 0) == 0) {
        char* endp;  // src: GUESS (medium)
        buf[ulen] = 0;
        double width = strtod_a9a1a(buf + 1, &endp);  // src: GUESS (medium)
        if (*endp == 0) {
            char unit = *buf;  // src: GUESS (low)
            char* p = buf;  // src: GUESS (low)
            // scan to the NUL terminator of the width string
            while (unit != 0) {
                p = p + 1;
                unit = *p;
            }
            double height = strtod_a9a1a(p + 1, &endp);  // src: GUESS (medium)
            if (*endp == 0) {
                if (buf + ulen < p + 1 || width <= 0.0 || height <= 0.0)
                    png_warning_a16f0((PngReadContext*)png_ptr, "Invalid sCAL data");
                else
                    sub_1411a3560(png_ptr, info_ptr, *buf, width, height);
                png_free(png_ptr, buf);
            } else {
                png_warning_a16f0((PngReadContext*)png_ptr, "malformed height string in sCAL chunk");
            }
        } else {
            png_warning_a16f0((PngReadContext*)png_ptr, "malformed width string in sCAL chunk");
        }
        return;
    }
    png_free(png_ptr, buf);
}
