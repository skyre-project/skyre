// name: GImage::GImage  // src: SCALEFORM_SDK (declared in GImage.h (format, width, height); works out the row size and allocates the pixels)
// sub_140e696f0 -- Scaleform GImage::GImage(format, width, height): refcounted base init, empty
// palette array, pitch from the pixel format (1: RGBA 4*w, 2: RGB (3*(w+1))&~3, 8/9/100: w,
// else 0), data size (DXT1 = 8 bytes per 4x4 block, DXT3/5 = 16, else pitch*height), buffer
// from the global GMemory heap (DAT_143275ae0 vfunc 0x70) zero-filled; on allocation failure
// the image is cleared and the palette released (sub_140e6baa0).
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* vtbl_1418ef390[];  // GRefCountImplCore
extern "C" void* vtbl_141a3fbe8[];  // GImage
extern "C" void*** DAT_143275ae0;  // global GMemoryHeap
extern "C" void GArrayData_Resize_6baa0(void*, unsigned long long);  // 140e6baa0

namespace {
struct GImage {
    void** vptr;
    unsigned rc;
    unsigned pad;
    unsigned format;
    unsigned width;
    unsigned height;
    unsigned pitch;
    unsigned char* data;
    unsigned dataSize;
    unsigned flag2c;
    void* pal0;
    void* pal1;
    void* pal2;
};
static __forceinline unsigned GetPitch(int fmt, unsigned w) {
    switch (fmt) {
    case 1: return w * 4;
    case 2: return ((w + 1) * 3) & 0xfffffffc;
    case 8:
    case 9:
    case 100: return w;
    default: return 0;
    }
}
typedef void* (*AllocFn)(void*, void*, unsigned, int);
}

extern "C" GImage* sub_140e696f0(GImage* self, int fmt, unsigned w, unsigned h) {
    self->vptr = vtbl_1418ef390;
    self->rc = 1;
    self->pal0 = 0;
    self->pal1 = 0;
    self->pal2 = 0;
    self->vptr = vtbl_141a3fbe8;
    self->pitch = GetPitch(fmt, w);
    unsigned size;
    if (fmt == 10) {
        unsigned bw = (w + 3) >> 2, bh = (h + 3) >> 2;
        if (bh < 1) bh = 1;
        if (bw < 1) bw = 1;
        size = bh * bw * 8;
    } else if ((unsigned)(fmt - 11) <= 1) {
        unsigned bw = (w + 3) >> 2, bh = (h + 3) >> 2;
        if (bh < 1) bh = 1;
        if (bw < 1) bw = 1;
        size = bh * bw * 16;
    } else {
        size = GetPitch(fmt, w) * h;
    }
    self->dataSize = size;
    unsigned char* d = (unsigned char*)((AllocFn)(*GMemory_pGlobalHeap)[0x70 / 8])(GMemory_pGlobalHeap, self, size, 0);
    self->data = d;
    if (!d) {
        *(unsigned long long*)&self->format = 0;
        *(unsigned long long*)&self->height = 0;
        self->data = 0;
        self->dataSize = 0;
        self->flag2c = 1;
        GArrayData_Resize_6baa0(&self->pal0, 0);
    } else {
        self->format = fmt;
        self->width = w;
        self->height = h;
        memset(d, 0, self->dataSize);
    }
    self->flag2c = 1;
    return self;
}
