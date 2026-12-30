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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1411af920(Struct_141196a30* pngCtx /* src: GUESS (medium) */, const char* keyword /* src: GUESS (medium) */, const char* textValue /* src: GUESS (medium) */) {
    void* keyBuf;
    long long r14;
    if (keyword && (r14 = png_check_keyword(pngCtx, keyword, &keyBuf)) != 0) {
        long long rbx;
        if (textValue && *textValue) {
            rbx = -1;
            do
                ++rbx;
            while (textValue[rbx]);
        } else {
            rbx = 0;
        }
        png_write_chunk_start((char*)pngCtx, "tEXt", (unsigned int)(r14 + 1) + (unsigned int)rbx);
        void* buffer = keyBuf;
        r14 += 1;
        if (pngCtx && keyBuf && r14) {
            ((void (*)(char*, void*, long long))png_calculate_crc)((char*)pngCtx, keyBuf, r14);
            png_write_data_a1850((char*)pngCtx, keyBuf, r14);
        }
        if (rbx)
            png_write_chunk_data_ad2e0((char*)pngCtx, textValue, rbx);
        if (pngCtx) {
            unsigned int unk238 = pngCtx->unk238;
            unsigned char* b = (unsigned char*)&keyBuf;
            b[0] = unk238 >> 24;
            b[1] = unk238 >> 16;
            b[2] = unk238 >> 8;
            b[3] = unk238;
            png_write_data_a1850((char*)pngCtx, &keyBuf, 4);
        }
        png_free((char*)pngCtx, buffer);
    } else {
        png_warning_a16f0((char*)pngCtx, "Empty keyword in tEXt chunk");
    }
}
