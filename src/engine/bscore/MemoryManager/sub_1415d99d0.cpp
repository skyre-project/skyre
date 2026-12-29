// name: JpegDecoder_RunDriver  // src: GUESS (confidence: low) (builds a large stack context with three callback pointers and calls a driver; caller stbi__load_main)
// sub_1415d99d0 -- run the encoder/decoder driver over a large on-stack context
#include "types/Struct_1415d5db0.h"
extern "C" long long LoadJpegImage_d9a30(void*, unsigned int*, unsigned int*, int*);  // 1415d9a30
extern "C" void stbi_idct_block_dc300();  // 1415dc300
extern "C" void stbi_YCbCr_to_RGB_row_d9f80();  // 1415d9f80
extern "C" unsigned char* sub_1415da100(unsigned char* dst, unsigned char* srcA, unsigned char* srcB, int count);
struct Ctx {
    void* p;
    char pad1[0x4768 - 8];
    void* f0;
    void* f1;
    void* f2;
};

extern "C" long long sub_1415d99d0(Struct_1415d5db0* self, unsigned int* out_x, unsigned int* out_y, int* comp) {
    Ctx c;  // src: GUESS (low) (large on-stack driver context, shape only)
    c.p = self;
    c.f0 = (void*)stbi_idct_block_dc300;
    c.f1 = (void*)stbi_YCbCr_to_RGB_row_d9f80;
    c.f2 = (void*)sub_1415da100;
    return LoadJpegImage_d9a30(&c, out_x, out_y, comp);
}
