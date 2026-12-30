// name: png_handle_pCAL  // src: LIBPNG (the callees / constants / strings it shares with a function of a neighbour's object 0.591, 1 matched callees agree; declared png_handle_pCAL)
// sub_1411a9a60 -- PNG pCAL chunk handler (libpng png_handle_pCAL shape): ordering/duplicate checks, read the
// chunk, locate the NUL-terminated purpose string, decode the two big-endian int32 calibration limits, the
// equation type and parameter count (validated against the equation type), find the units string and build the
// array of parameter-string pointers, then pass everything to sub_1411a32b0 and free the temporaries.
#include "types/Struct_1411a32b0.h"
#include "types/Struct_141196a30.h"
#include "field_vcall_ref_lock_dyn_cast.h"

extern "C" void png_error(void*, const char*);  // 1411a14b0
extern "C" void png_warning_a16f0(void*, const char*);  // 1411a16f0
extern "C" void png_read_data_a18c0(void*, void*, unsigned long long);  // 1411a18c0
extern "C" void png_calculate_crc(Struct_141196a30*, void*, unsigned long long);
extern "C" int png_crc_finish(void*, unsigned long long);  // 1411a7c10
extern "C" void* png_malloc_warn(void*, unsigned);  // 1411a6fd0
extern "C" void png_free(void*, void*);  // 1411a6ee0
extern "C" void png_set_pCAL(void*, Struct_1411a32b0*, void*, unsigned, unsigned, unsigned char, int, void*, void*);

extern "C" void sub_1411a9a60(Struct_141196a30* png, Struct_1411a32b0* info, unsigned len) {
    unsigned long long len64 = len;
    if ((png->flags & 1) == 0) {
        png_error(png, "Missing IHDR before pCAL");
    } else {
        if ((png->flags & 4) != 0) {
            png_warning_a16f0(png, "Invalid pCAL after IDAT");
            png_crc_finish(png, len64);
            return;
        }
        if (info != 0 && (info->validChunks & 0x400) != 0) {
            png_warning_a16f0(png, "Duplicate pCAL chunk");
            png_crc_finish(png, len64);
            return;
        }
    }
    char* buf = (char*)png_malloc_warn(png, len + 1);
    if (buf == 0) {
        png_warning_a16f0(png, "No memory for pCAL purpose.");
        return;
    }
    png_read_data_a18c0(png, buf, len64);
    png_calculate_crc(png, buf, len64);
    if (png_crc_finish(png, 0) != 0) {
        png_free(png, buf);
        return;
    }
    char* endp = buf + len64;
    *endp = 0;
    char* p = buf;
    if (*p != 0) {
        do { p++; } while (*p != 0);
    }
    if (endp <= p + 0xc) {
        png_warning_a16f0(png, "Invalid pCAL data");
        png_free(png, buf);
        return;
    }
    unsigned char b4 = p[2], b5 = p[1], b6 = p[3], b7 = p[9], b8 = p[4], b9 = p[10];
    unsigned char b10 = p[6], b11 = p[5], b12 = p[7], b13 = p[8];
    char* units = p + 0xb;
    bool bad = false;
    if (b7 == 0) {
        if (b9 != 2) bad = true;
    } else if (b7 == 1 || b7 == 2) {
        if (b9 != 3) bad = true;
    } else if (b7 == 3) {
        if (b9 != 4) bad = true;
    } else if (3 < b7) {
        png_warning_a16f0(png, "Unrecognized equation type for pCAL chunk");
    }
    if (bad) {
        png_warning_a16f0(png, "Invalid pCAL parameters for equation type");
        png_free(png, buf);
        return;
    }
    p = units;
    if (*p != 0) {
        do { p++; } while (*p != 0);
    }
    char** params = (char**)png_malloc_warn(png, (unsigned)b9 * 8);
    if (params == 0) {
        png_free(png, buf);
        png_warning_a16f0(png, "No memory for pCAL params.");
        return;
    }
    long long i = 0;
    if ((unsigned long long)b9 != 0) {
        do {
            p++;
            params[i] = p;
            char c = *p;
            while (c != 0) {
                if (endp < p) goto Linvalid;
                p++;
                c = *p;
            }
            if (endp < p) {
            Linvalid:
                png_warning_a16f0(png, "Invalid pCAL data");
                goto Lfree;
            }
            i++;
        } while (i < (long long)(unsigned long long)b9);
    }
    png_set_pCAL(png, info, buf, (((unsigned)b5 * 0x100 + (unsigned)b4) * 0x100 + (unsigned)b6) * 0x100 + (unsigned)b8, (((unsigned)b11 * 0x100 + (unsigned)b10) * 0x100 + (unsigned)b12) * 0x100 + (unsigned)b13, b7, b9, units, params);
Lfree:
    png_free(png, buf);
    png_free(png, params);
}
