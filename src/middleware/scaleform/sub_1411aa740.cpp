// name: png_handle_tEXt  // src: LIBPNG (the callees / constants / strings it shares with a function of a neighbour's object 0.211, 2 matched callees agree; declared png_handle_tEXt)
// sub_1411aa740 -- PNG tEXt chunk handler (libpng png_handle_tEXt shape): require IHDR, read the chunk
// into a scratch buffer, split keyword / text at the first NUL, build a 32-byte text record
// {compression=-1, key, text, text_length}, hand it to the text-store routine, free both buffers.
#include "types/PngInfoStruct.h"
#include "field_vcall_ref_lock_dyn_cast.h"

namespace {
// Struct_1411aa740_png: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411aa740_png {
    unsigned char _pad_0[0x14C];
    unsigned int mode;  // 14C  src: GUESS (medium)
};
}

namespace {
// Struct_1411aa740_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411aa740_rec {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    char* buffer;                        // 08  src: GUESS (low)
    char* text;                        // 10  src: GUESS (medium)
    long long textLength;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411aa740_rec) == 0x20, "Struct_1411aa740_rec layout");
}

extern "C" void png_error(void*, const char*);  // 1411a14b0
extern "C" void png_warning_a16f0(void*, const char*);  // 1411a16f0
extern "C" void* png_malloc_warn(void*, unsigned);  // 1411a6fd0
extern "C" void png_free(void*, void*);  // 1411a6ee0
extern "C" void png_read_data_a18c0(void*, void*, unsigned long long);  // 1411a18c0
extern "C" void png_calculate_crc(void*, void*, unsigned long long);  // 141196a30
extern "C" int png_crc_finish(void*, int);  // 1411a7c10
extern "C" int png_set_text_2(void*, void*, void*, int);  // 1411a3940

extern "C" void sub_1411aa740(char* png, PngInfoStruct* info, unsigned length) {
    unsigned long long len = length;
    if ((*(unsigned char*)&((Struct_1411aa740_png*)png)->mode & 1) == 0)
        png_error(png, "Missing IHDR before tEXt");
    if ((*(unsigned*)&((Struct_1411aa740_png*)png)->mode & 4) != 0)
        *(unsigned*)&((Struct_1411aa740_png*)png)->mode |= 8;
    char* buf = (char*)png_malloc_warn(png, length + 1);
    if (buf == 0) {
        png_warning_a16f0(png, "No memory to process text chunk.");
        return;
    }
    png_read_data_a18c0(png, buf, len);
    png_calculate_crc(png, buf, len);
    if (png_crc_finish(png, 0) != 0) {
        png_free(png, buf);
        return;
    }
    buf[len] = 0;
    char* p = buf;
    if (*p != 0) {
        do { p++; } while (*p != 0);
    }
    if (p != buf + len) p++;
    Struct_1411aa740_rec* rec = (Struct_1411aa740_rec*)png_malloc_warn(png, 0x20);
    if (rec == 0) {
        png_warning_a16f0(png, "Not enough memory to process text chunk.");
        png_free(png, buf);
        return;
    }
    long long n = -1;
    rec->buffer = buf;
    rec->unk00 = 0xffffffffu;
    rec->text = p;
    do { n++; } while (p[n] != 0);
    rec->textLength = n;
    int r = png_set_text_2(png, info, rec, 1);
    png_free(png, buf);
    png_free(png, rec);
    if (r != 0)
        png_warning_a16f0(png, "Insufficient memory to process text chunk.");
}
