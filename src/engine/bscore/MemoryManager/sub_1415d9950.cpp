// name: stbi__jpeg_test  // src: GUESS (confidence: low) (stb_image caller; returns whether decode yields JPEG marker 0xd8, then restores state)
// sub_1415d9950 -- run a decoder over a large on-stack context; true if it returns 0xd8
#include "types/Struct_1415d9950.h"
extern "C" char stbi_get_marker_dc230(void*);  // 1415dc230
extern "C" void stbi_idct_block_dc300();  // 1415dc300
extern "C" void stbi_YCbCr_to_RGB_row_d9f80();  // 1415d9f80
extern "C" unsigned char* sub_1415da100(unsigned char* dst, unsigned char* srcA, unsigned char* srcB, int count);
struct Ctx {
    void* p;
    char pad1[0x4728 - 8];
    unsigned char b;
    char pad2[0x4768 - 0x4729];
    void* f0;
    void* f1;
    void* f2;
};

extern "C" int sub_1415d9950(Struct_1415d9950* self) {
    Ctx ctx;  // src: GUESS (medium)
    ctx.p = self;
    ctx.f0 = (void*)stbi_idct_block_dc300;
    ctx.b = 0xff;
    ctx.f1 = (void*)stbi_YCbCr_to_RGB_row_d9f80;
    ctx.f2 = (void*)sub_1415da100;
    char decodeResult = stbi_get_marker_dc230(&ctx);  // src: GUESS (medium)
    self->unkB8 = self->unkC8;
    return decodeResult == (char)0xd8;  // src: GUESS (low)
}
