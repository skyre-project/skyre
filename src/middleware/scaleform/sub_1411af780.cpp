// name: png_write_start_row  // src: GUESS (confidence: medium) (libpng: allocates the row buffers of the wanted filters and sets the row numbers)
// sub_1411af780: allocate and tag per-context buffers from flag bits at +0x255, then set size/index fields.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411af780_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411af780_self {
    unsigned char _pad_0[0x154];
    char transformFlags;  // 154  src: GUESS (medium)
    unsigned char _pad_155[0x13];
    unsigned long long streamNextOut;          // 168  src: GUESS (medium)
    unsigned int streamAvailOut;                // 170  src: GUESS (medium)
    unsigned char _pad_174[0x3C];
    unsigned long long outputBuffer;          // 1B0  src: GUESS (medium)
    unsigned int outputBufferSize;                // 1B8  src: GUESS (medium)
    unsigned char _pad_1BC[0x18];
    unsigned int width;                // 1D4  src: GUESS (medium)
    unsigned int height;                // 1D8  src: GUESS (medium)
    unsigned int rowCount;                // 1DC  src: GUESS (medium)
    unsigned int usedWidth;                // 1E0  src: GUESS (low)
    unsigned int rowBytes;                // 1E4  src: GUESS (low)
    unsigned char _pad_1E8[0x10];
    void* previousRow;                       // 1F8  src: GUESS (medium)
    void* rowBuffer;                       // 200  src: GUESS (medium)
    void* subFilterRow;                       // 208  src: GUESS (low)
    void* upFilterRow;                       // 210  src: GUESS (low)
    void* averageFilterRow;                       // 218  src: GUESS (low)
    void* paethFilterRow;                       // 220  src: GUESS (low)
    unsigned char _pad_228[0x2B];
    char isInterlaced;  // 253  src: GUESS (medium)
    unsigned char _pad_254[0x1];
    char filterFlags;  // 255  src: GUESS (medium)
    unsigned char _pad_256[0x2];
    char bitDepth;  // 258  src: GUESS (medium)
    unsigned char _pad_259[0x2];
    char channels;  // 25B  src: GUESS (medium)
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
    int v = (int)(unsigned char)self->channels * (int)(unsigned char)self->bitDepth;
    unsigned rowBytes;
    if (v < 8)
        rowBytes = (self->width * (unsigned)v + 7) >> 3;
    else
        rowBytes = ((unsigned)v >> 3) * self->width;
    unsigned size = rowBytes + 1;
    char* p = (char*)png_malloc((char*)self, size);
    self->rowBuffer = p;
    *p = 0;
    if (self->filterFlags & 0x10) {
        p = (char*)png_malloc((char*)self, self->rowBytes + 1);
        self->subFilterRow = p;
        *p = 1;
    }
    if (self->filterFlags & 0xe0) {
        void* m = png_malloc((char*)self, size);
        self->previousRow = m;
        crt_memset(m, 0, size);
        if (self->filterFlags & 0x20) {
            p = (char*)png_malloc((char*)self, self->rowBytes + 1);
            self->upFilterRow = p;
            *p = 2;
        }
        if (self->filterFlags & 0x40) {
            p = (char*)png_malloc((char*)self, self->rowBytes + 1);
            self->averageFilterRow = p;
            *p = 3;
        }
        if (self->filterFlags & 0x80) {
            p = (char*)png_malloc((char*)self, self->rowBytes + 1);
            self->paethFilterRow = p;
            *p = 4;
        }
    }
    unsigned a = self->height;
    if (self->isInterlaced == 0 || (self->transformFlags & 2)) {
        self->rowCount = a;
        self->usedWidth = self->width;
    } else {
        self->rowCount = (a - kInt32_0_copy3 - 1 + kInt32_8_copy2) / kInt32_8_copy2;
        unsigned b = self->width;
        self->usedWidth = (b - kInt32_0_copy2 - 1 + kInt32_8) / kInt32_8;
    }
    self->streamAvailOut = self->outputBufferSize;
    self->streamNextOut = self->outputBuffer;
    return self->outputBuffer;
}
