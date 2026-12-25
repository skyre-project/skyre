// name: ParseStreamHeaderWithCallbacks  // src: GUESS (confidence: low) (builds a callback frame, calls a parser and checks its 0xd8 return code, copies +0xc8 to +0xb8)
// sub_1405a4350: stack-frame setup, header-parse call, copy of +0xc8 into +0xb8
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct JPEGDecoder;
extern "C" char JPEGDecoder_stbi_get_marker(JPEGDecoder* p);  // 1405a3110
extern "C" char stbi_idct_block_9be40(long long, int, long long);  // 14059be40
extern "C" void stbi_YCbCr_to_RGB_row_9c8d0(long long, long long, long long, unsigned char*, int, int);  // 14059c8d0
extern "C" unsigned char* stbi_resample_row_hv_2(unsigned char*, unsigned char*, unsigned char*, int);  // 14059c7b0
extern "C" char DAT_141b58b84[];
extern "C" char* DAT_143211020;

namespace {
struct Frame {
    void* a1;
    char pad0[0x4728 - 8];
    unsigned char b;
    char pad1[0x4768 - 0x4729];
    void* f5;
    void* f6;
    void* f7;
};
}

extern "C" long long sub_1405a4350(MemoryManager* self /* src: GUESS (low) */) {
    Frame f;
    f.a1 = self;
    f.f5 = (void*)stbi_idct_block_9be40;
    f.b = 0xff;
    f.f6 = (void*)stbi_YCbCr_to_RGB_row_9c8d0;
    f.f7 = (void*)stbi_resample_row_hv_2;
    s64 success;  // src: GUESS (high)
    if (JPEGDecoder_stbi_get_marker((JPEGDecoder*)&f) == (char)0xd8) {
        success = 1;
    } else {
        g_LoadJpegImage_a01a0_ptr = str_NoSOI;
        success = 0;
    }
    // copy the +0xc8 slot into +0xb8 regardless of the parse result
    self->heapsByContext[20] = self->heapsByContext[22];
    return success;  // src: GUESS (low)
}
