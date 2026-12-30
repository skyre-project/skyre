// name: png_handle_zTXt  // src: LIBPNG (the callees / constants / strings it shares with a function of a neighbour's object 0.240, 2 matched callees agree; declared png_handle_zTXt)
// sub_1411aae80 -- PNG zTXt chunk handler (libpng png_handle_zTXt shape): require IHDR, read the chunk, split the
// keyword at the first NUL, check the compression-type byte, inflate with sub_1411a7d60, build the 32-byte text
// record {compression, key, text, length} and store it via sub_1411a3940, freeing temporaries.
#include "types/PngInfoStruct.h"
#include "field_vcall_ref_lock_dyn_cast.h"

namespace {
// Struct_1411aae80_png: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411aae80_png {
    unsigned char _pad_0[0x14C];
    unsigned int mode;  // 14C  src: GUESS (medium)
};
}

namespace {
// Struct_1411aae80_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411aae80_rec {
    unsigned int comp;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    char* text;                        // 08  src: GUESS (low)
    char* textValue;                        // 10  src: GUESS (medium)
    unsigned long long newlen;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1411aae80_rec) == 0x20, "Struct_1411aae80_rec layout");
}

extern "C" void png_error(void*, const char*);  // 1411a14b0
extern "C" void png_warning_a16f0(void*, const char*);  // 1411a16f0
extern "C" void* png_malloc_warn(void*, unsigned);  // 1411a6fd0
extern "C" void png_free(void*, void*);  // 1411a6ee0
extern "C" void png_read_data_a18c0(void*, void*, unsigned long long);  // 1411a18c0
extern "C" void png_calculate_crc(void*, void*, unsigned long long);  // 141196a30
extern "C" int png_crc_finish(void*, int);  // 1411a7c10
extern "C" char* png_decompress_chunk(void*, int, void*, unsigned long long, unsigned long long, void*);  // 1411a7d60
extern "C" int png_set_text_2(void*, void*, void*, int);  // 1411a3940

extern "C" void sub_1411aae80(char* png, PngInfoStruct* info, unsigned len) {
    unsigned long long len64 = len;
    if ((*(unsigned char*)&((Struct_1411aae80_png*)png)->mode & 1) == 0)
        png_error(png, "Missing IHDR before zTXt");
    if ((*(unsigned*)&((Struct_1411aae80_png*)png)->mode & 4) != 0)
        *(unsigned*)&((Struct_1411aae80_png*)png)->mode |= 8;
    char* buf = (char*)png_malloc_warn(png, len + 1);
    if (buf == 0) {
        png_warning_a16f0(png, "Out of memory processing zTXt chunk.");
        return;
    }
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
    unsigned comp;
    if (p == buf + len64) {
        comp = 0xffffffffu;
        png_warning_a16f0(png, "Zero length zTXt chunk");
    } else {
        if (p[1] != 0)
            png_warning_a16f0(png, "Unknown compression type in zTXt chunk");
        comp = 0;
        p = p + 2;
    }
    unsigned long long newlen;
    long long prefix = (long long)p - (long long)buf;
    char* text = png_decompress_chunk(png, comp, buf, len64, prefix, &newlen);
    Struct_1411aae80_rec* rec = (Struct_1411aae80_rec*)png_malloc_warn(png, 0x20);
    if (rec == 0) {
        png_warning_a16f0(png, "Not enough memory to process zTXt chunk.");
        png_free(png, text);
    } else {
        rec->comp = comp;
        rec->text = text;
        rec->textValue = text + prefix;
        rec->newlen = newlen;
        int r = png_set_text_2(png, info, rec, 1);
        png_free(png, rec);
        png_free(png, text);
        if (r != 0)
            png_error(png, "Insufficient memory to store zTXt chunk.");
    }
}
