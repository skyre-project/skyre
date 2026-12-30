// name: png_write_start_row  // src: GUESS (confidence: medium) (libpng: allocates the row buffers of the wanted filters and sets the row numbers)
// sub_1411af780: allocate and tag per-context buffers from flag bits at +0x255, then set size/index fields.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411af780_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411af780_self {
    unsigned char _pad_0[0x154];
    char unk154;  // 154
    unsigned char _pad_155[0x13];
    unsigned long long unk168;          // 168
    unsigned int unk170;                // 170
    unsigned char _pad_174[0x3C];
    unsigned long long unk1B0;          // 1B0
    unsigned int unk1B8;                // 1B8
    unsigned char _pad_1BC[0x18];
    unsigned int unk1D4;                // 1D4
    unsigned int unk1D8;                // 1D8
    unsigned int unk1DC;                // 1DC
    unsigned int unk1E0;                // 1E0
    unsigned int unk1E4;                // 1E4
    unsigned char _pad_1E8[0x10];
    void* unk1F8;                       // 1F8
    void* unk200;                       // 200
    void* unk208;                       // 208
    void* unk210;                       // 210
    void* unk218;                       // 218
    void* unk220;                       // 220
    unsigned char _pad_228[0x2B];
    char unk253;  // 253
    unsigned char _pad_254[0x1];
    char unk255;  // 255
    unsigned char _pad_256[0x2];
    char unk258;  // 258
    unsigned char _pad_259[0x2];
    char unk25B;  // 25B
    unsigned char _pad_25C[0x4];
};
static_assert(sizeof(Struct_1411af780_self) == 0x260, "Struct_1411af780_self layout");
}

extern "C" void* png_malloc(char* ctx, unsigned size);  // 1411a6f40
extern "C" void* crt_memset(void* p, int c, size_t n);  // 1415a97f8
extern "C" unsigned int DAT_141ab8120;
extern "C" unsigned int DAT_141ab8140;
extern "C" unsigned int DAT_141ab8160;
extern "C" unsigned int DAT_141ab8180;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_1411af780(Struct_1411af780_self* self) {
    int v = (int)(unsigned char)self->unk25B * (int)(unsigned char)self->unk258;
    unsigned rowBytes;
    if (v < 8)
        rowBytes = (self->unk1D4 * (unsigned)v + 7) >> 3;
    else
        rowBytes = ((unsigned)v >> 3) * self->unk1D4;
    unsigned size = rowBytes + 1;
    char* p = (char*)png_malloc((char*)self, size);
    self->unk200 = p;
    *p = 0;
    if (self->unk255 & 0x10) {
        p = (char*)png_malloc((char*)self, self->unk1E4 + 1);
        self->unk208 = p;
        *p = 1;
    }
    if (self->unk255 & 0xe0) {
        void* m = png_malloc((char*)self, size);
        self->unk1F8 = m;
        crt_memset(m, 0, size);
        if (self->unk255 & 0x20) {
            p = (char*)png_malloc((char*)self, self->unk1E4 + 1);
            self->unk210 = p;
            *p = 2;
        }
        if (self->unk255 & 0x40) {
            p = (char*)png_malloc((char*)self, self->unk1E4 + 1);
            self->unk218 = p;
            *p = 3;
        }
        if (self->unk255 & 0x80) {
            p = (char*)png_malloc((char*)self, self->unk1E4 + 1);
            self->unk220 = p;
            *p = 4;
        }
    }
    unsigned a = self->unk1D8;
    if (self->unk253 == 0 || (self->unk154 & 2)) {
        self->unk1DC = a;
        self->unk1E0 = self->unk1D4;
    } else {
        self->unk1DC = (a - kInt32_0_copy3 - 1 + kInt32_8_copy2) / kInt32_8_copy2;
        unsigned b = self->unk1D4;
        self->unk1E0 = (b - kInt32_0_copy2 - 1 + kInt32_8) / kInt32_8;
    }
    self->unk170 = self->unk1B8;
    self->unk168 = self->unk1B0;
    return self->unk1B0;
}
