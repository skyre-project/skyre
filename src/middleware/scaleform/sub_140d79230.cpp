// name: GFxStream::ReadRgb  // src: SCALEFORM_SDK (called from a matched function 0.741, 3 matched callees agree; declared void GFxStream::ReadRgb(GColor *))
#include "types/Struct_140d79230.h"
#include "types/Struct_140d271d0.h"
extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540

// reads 3 bytes from a buffered stream into a color-like struct (b,g,r order), alpha = 0xFF
extern "C" void sub_140d79230(Struct_140d271d0* s, Struct_140d79230* out) {
    unsigned idx = s->bufferPosition;
    int rem = s->bufferedSize - (int)idx;
    s->unusedBitCount = 0;
    if (rem < 1) {
        GFxStream_PopulateBuffer(s, 1);
        idx = s->bufferPosition;
    }
    unsigned char b0 = (((unsigned char*)s->buffer))[idx];
    s->bufferPosition = idx + 1;
    out->unk02 = b0;

    idx = s->bufferPosition;
    rem = s->bufferedSize - (int)idx;
    s->unusedBitCount = 0;
    if (rem < 1) {
        GFxStream_PopulateBuffer(s, 1);
        idx = s->bufferPosition;
    }
    unsigned char b1 = (((unsigned char*)s->buffer))[idx];
    s->bufferPosition = idx + 1;
    out->unk01 = b1;

    idx = s->bufferPosition;
    rem = s->bufferedSize - (int)idx;
    s->unusedBitCount = 0;
    if (rem < 1) {
        GFxStream_PopulateBuffer(s, 1);
        idx = s->bufferPosition;
    }
    unsigned char b2 = (((unsigned char*)s->buffer))[idx];
    s->bufferPosition = idx + 1;
    out->unk00 = b2;
    out->alpha = 0xff;
}
