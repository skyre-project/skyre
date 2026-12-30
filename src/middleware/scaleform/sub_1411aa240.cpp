// name: png_handle_sPLT  // src: LIBPNG (the callees / constants / strings it shares with a function of a neighbour's object 0.737, 2 matched callees agree; declared png_handle_sPLT)
// sub_1411aa240 -- libpng png_handle_sPLT(png_ptr, info_ptr, length)
#include "types/PngInfoStruct.h"
#include "types/Struct_141196a30.h"

namespace {
// Struct_1411aa240_entries: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_1411aa240_entries {
    unsigned char _pad_0[0x2];
    unsigned short green;               // 02  src: GUESS (medium)
    unsigned short blue;               // 04  src: GUESS (medium)
    unsigned short alpha;               // 06  src: GUESS (medium)
    unsigned short frequency;               // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1411aa240_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411aa240_q {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411aa240_q) == 0x10, "Struct_1411aa240_q layout");
}
extern "C" void png_error(void*, const char*);  // 1411a14b0
extern "C" void png_warning_a16f0(void*, const char*);  // 1411a16f0
extern "C" int png_crc_finish(void*, unsigned long long);  // 1411a7c10
extern "C" char* png_malloc(void*, unsigned);  // 1411a6f40
extern "C" char* png_malloc_warn(void*, unsigned);  // 1411a6fd0
extern "C" void png_read_data_a18c0(void*, char*, unsigned long long);  // 1411a18c0
extern "C" void png_calculate_crc(Struct_141196a30*, char*, unsigned long long);
extern "C" void png_free(void*, void*);  // 1411a6ee0
extern "C" void png_set_sPLT(void*, void*, void*, int);  // 1411a3590
extern "C" void sub_1411aa240(Struct_141196a30* png, PngInfoStruct* info, unsigned len) {
    unsigned long long ulen = len;
    if ((png->flags & 1) == 0) {
        png_error(png, "Missing IHDR before sPLT");
    } else if ((png->flags & 4) != 0) {
        png_warning_a16f0(png, "Invalid sPLT after IDAT");
        png_crc_finish(png, ulen);
        return;
    }
    char* buf = png_malloc(png, len + 1);
    png_read_data_a18c0(png, buf, ulen);
    png_calculate_crc(png, buf, ulen);
    if (png_crc_finish(png, 0) != 0) {
        png_free(png, buf);
        return;
    }
    buf[ulen] = 0;
    char c = *buf;
    char* p = buf;
    while (c != 0) {
        p = p + 1;
        c = *p;
    }
    if (buf + ulen < p + 1) {
        png_free(png, buf);
        png_warning_a16f0(png, "malformed sPLT chunk");
        return;
    }
    struct {
        char* name;
        char depth;
        char* entries;
        int n;
    } splt;
    splt.depth = p[1];
    Struct_1411aa240_q* q = (Struct_1411aa240_q*)(p + 2);
    int sz = 10;
    if (splt.depth == 8) sz = 6;
    int iVar3 = (int)(long long)buf + (int)(len - (unsigned)(long long)q);
    unsigned long long cnt = (long long)iVar3 / (long long)sz;
    if (iVar3 % sz != 0) {
        png_free(png, buf);
        png_warning_a16f0(png, "sPLT chunk has bad length");
        return;
    }
    splt.n = cnt;
    if (0x1999999999999999ULL < (cnt & 0xffffffffULL)) {
        png_warning_a16f0(png, "sPLT chunk too long");
        return;
    }
    splt.entries = png_malloc_warn(png, splt.n * 10);
    if (splt.entries == 0) {
        png_warning_a16f0(png, "sPLT chunk requires too much memory");
        return;
    }
    int i = 0;
    if (0 < splt.n) {
        long long off = 0;
        do {
            unsigned char* nx;
            if (splt.depth == 8) {
                *(unsigned short*)(splt.entries + off) = ((unsigned char*)q)[0];
                ((Struct_1411aa240_entries*)((char*)splt.entries + off))->green = ((unsigned char*)q)[1];
                ((Struct_1411aa240_entries*)((char*)splt.entries + off))->blue = ((unsigned char*)q)[2];
                nx = (unsigned char*)&q->unk04;
                ((Struct_1411aa240_entries*)((char*)splt.entries + off))->alpha = ((unsigned char*)q)[3];
            } else {
                *(unsigned short*)(splt.entries + off) = (unsigned short)((unsigned char*)q)[0] * 0x100 + (unsigned short)((unsigned char*)q)[1];
                ((Struct_1411aa240_entries*)((char*)splt.entries + off))->green = (unsigned short)((unsigned char*)q)[2] * 0x100 + (unsigned short)((unsigned char*)q)[3];
                ((Struct_1411aa240_entries*)((char*)splt.entries + off))->blue = (unsigned short)*(unsigned char*)&q->unk04 * 0x100 + (unsigned short)((unsigned char*)q)[5];
                ((Struct_1411aa240_entries*)((char*)splt.entries + off))->alpha = (unsigned short)((unsigned char*)q)[6] * 0x100 + (unsigned short)((unsigned char*)q)[7];
                nx = (unsigned char*)&q->unk08;
            }
            i++;
            q = (Struct_1411aa240_q*)(nx + 2);
            ((Struct_1411aa240_entries*)((char*)splt.entries + off))->frequency = (unsigned short)nx[0] * 0x100 + (unsigned short)nx[1];
            off += 10;
        } while (i < splt.n);
    }
    splt.name = buf;
    png_set_sPLT(png, info, &splt, 1);
    png_free(png, buf);
    png_free(png, splt.entries);
}
