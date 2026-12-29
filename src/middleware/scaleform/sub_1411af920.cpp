// name: png_write_tEXt  // src: GUESS (confidence: medium) (libpng: checks the keyword and writes a tEXt chunk)
// locals: src: GUESS (confidence: medium) (named from their use)
// Writes a PNG tEXt chunk (keyword + text) via the libpng-style writer callbacks; error path reports "Empty keyword".
#include "types/Struct_141196a30.h"
#include <windows.h>

extern "C" long long png_check_keyword(Struct_141196a30* self, const char* keyword, void** out);  // 1411aba10
extern "C" void png_write_chunk_start(char* self, const char* s, unsigned int len);  // 1411ad380
extern "C" void png_calculate_crc(char* self, const unsigned char*, unsigned);  // 141196a30
extern "C" void png_write_data_a1850(char* obj, const void* buf, long long len);  // 1411a1850
extern "C" void png_write_chunk_data_ad2e0(char* self, const char* buf, long long len);  // 1411ad2e0
extern "C" void png_free(char* allocator, void* p);  // 1411a6ee0
extern "C" void png_warning_a16f0(char* readContext, const char* msg);  // 1411a16f0

extern "C" void sub_1411af920(Struct_141196a30* a1, const char* keyword /* src: GUESS (medium) */, const char* a3) {
    void* v10;
    long long r14;
    if (keyword && (r14 = png_check_keyword(a1, keyword, &v10)) != 0) {
        long long rbx;
        if (a3 && *a3) {
            rbx = -1;
            do
                ++rbx;
            while (a3[rbx]);
        } else {
            rbx = 0;
        }
        png_write_chunk_start((char*)a1, "tEXt", (unsigned int)(r14 + 1) + (unsigned int)rbx);
        void* buffer = v10;
        r14 += 1;
        if (a1 && v10 && r14) {
            ((void (*)(char*, void*, long long))png_calculate_crc)((char*)a1, v10, r14);
            png_write_data_a1850((char*)a1, v10, r14);
        }
        if (rbx)
            png_write_chunk_data_ad2e0((char*)a1, a3, rbx);
        if (a1) {
            unsigned int unk238 = a1->unk238;
            unsigned char* b = (unsigned char*)&v10;
            b[0] = unk238 >> 24;
            b[1] = unk238 >> 16;
            b[2] = unk238 >> 8;
            b[3] = unk238;
            png_write_data_a1850((char*)a1, &v10, 4);
        }
        png_free((char*)a1, buffer);
    } else {
        png_warning_a16f0((char*)a1, "Empty keyword in tEXt chunk");
    }
}
