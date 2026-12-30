// name: png_handle_iCCP  // src: LIBPNG (the callees / constants / strings it shares with a function of a neighbour's object 0.593, 2 matched callees agree; declared png_handle_iCCP)
// sub_1411a96f0 -- PNG iCCP chunk handler (libpng png_handle_iCCP shape): ordering/duplicate checks, read the
// chunk, find the profile-name terminator, check the compression-type byte, inflate the profile with
// sub_1411a7d60, validate the 4-byte big-endian profile length against what was actually decompressed and hand
// the profile to the setter sub_1411a2fc0; every failure is a warning, never fatal.
#include "types/Struct_1411a2fc0.h"
#include "types/Struct_141196a30.h"
#include "field_vcall_ref_lock_dyn_cast.h"

namespace {
// Struct_1411a96f0_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a96f0_q {
    unsigned char highByte;                // 00  src: GUESS (medium)
    unsigned char upperMiddleByte;                // 01  src: GUESS (medium)
    unsigned char lowerMiddleByte;                // 02  src: GUESS (medium)
    unsigned char lowByte;                // 03  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1411a96f0_q) == 0x8, "Struct_1411a96f0_q layout");
}

extern "C" void png_error(void*, const char*);  // 1411a14b0
extern "C" void png_warning_a16f0(void*, const char*);  // 1411a16f0
extern "C" void png_read_data_a18c0(void*, void*, unsigned long long);  // 1411a18c0
extern "C" void png_calculate_crc(Struct_141196a30*, void*, unsigned long long);
extern "C" int png_crc_finish(void*, unsigned long long);  // 1411a7c10
extern "C" void* png_malloc(void*, unsigned);  // 1411a6f40
extern "C" void png_free(void*, void*);  // 1411a6ee0
extern "C" char* png_decompress_chunk(void*, int, void*, unsigned long long, unsigned long long, void*);  // 1411a7d60
extern "C" void png_set_iCCP(void*, Struct_1411a2fc0*, void*, int, void*, unsigned);

extern "C" void sub_1411a96f0(Struct_141196a30* png, Struct_1411a2fc0* info, unsigned len) {
    unsigned flags = png->flags;
    unsigned long long len64 = len;
    if ((flags & 1) == 0) {
        png_error(png, "Missing IHDR before iCCP");
    } else {
        if ((flags & 4) != 0) {
            png_warning_a16f0(png, "Invalid iCCP after IDAT");
            png_crc_finish(png, len64);
            return;
        }
        if ((flags & 2) != 0)
            png_warning_a16f0(png, "Out of place iCCP chunk");
    }
    if (info != 0 && (info->validChunks & 0x1000) != 0) {
        png_warning_a16f0(png, "Duplicate iCCP chunk");
        png_crc_finish(png, len64);
        return;
    }
    char* buf = (char*)png_malloc(png, len + 1);
    png_read_data_a18c0(png, buf, len64);
    png_calculate_crc(png, buf, len64);
    if (png_crc_finish(png, 0) != 0) {
        png_free(png, buf);
        return;
    }
    buf[len64] = 0;
    char* p = buf;
    if (*p != 0) {
        do { p++; } while (*p != 0);
    }
    if (p + 1 < buf + len64) {
        if (p[1] != 0)
            png_warning_a16f0(png, "Ignoring nonzero compression type in iCCP chunk");
        unsigned long long prefix = (unsigned long long)(p + (2 - (long long)buf));
        char* newlen;
        char* prof = png_decompress_chunk(png, 0, buf, len64, prefix, &newlen);
        unsigned usable = (unsigned)(long long)newlen - (unsigned)prefix;
        const char* msg;
        if ((unsigned long long)newlen < prefix || usable < 4) {
            png_free(png, prof);
            msg = "Profile size field missing from iCCP chunk";
        } else {
            Struct_1411a96f0_q* q = (Struct_1411a96f0_q*)(prof + prefix);
            unsigned plen = ((unsigned)q->highByte << 24) | ((unsigned)q->upperMiddleByte << 16) | ((unsigned)q->lowerMiddleByte << 8) | (unsigned)q->lowByte;
            if (plen <= usable) {
                png_set_iCCP(png, info, prof, 0, q, plen);
                png_free(png, prof);
                return;
            }
            png_free(png, prof);
            msg = "Ignoring truncated iCCP profile.";
        }
        png_warning_a16f0(png, msg);
    } else {
        png_free(png, buf);
        png_warning_a16f0(png, "Malformed iCCP chunk");
    }
}
