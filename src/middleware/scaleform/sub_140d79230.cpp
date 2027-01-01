// name: GFxStream::ReadRgb  // src: SCALEFORM_SDK (called from a matched function 0.741, 3 matched callees agree; declared void GFxStream::ReadRgb(GColor *))
#include "types/Struct_140d79230.h"
#include "types/GFxStream.h"
extern "C" bool GFxStream_PopulateBuffer(GFxStream* self, int need);  // 140d78540

// reads 3 bytes from a buffered stream into a color-like struct (b,g,r order), alpha = 0xFF
extern "C" void sub_140d79230(GFxStream* s, Struct_140d79230* out) {
    unsigned idx = s->Pos;
    int rem = s->DataSize - (int)idx;
    s->UnusedBits = 0;
    if (rem < 1) {
        GFxStream_PopulateBuffer(s, 1);
        idx = s->Pos;
    }
    unsigned char b0 = (((unsigned char*)s->pBuffer))[idx];
    s->Pos = idx + 1;
    out->unk02 = b0;

    idx = s->Pos;
    rem = s->DataSize - (int)idx;
    s->UnusedBits = 0;
    if (rem < 1) {
        GFxStream_PopulateBuffer(s, 1);
        idx = s->Pos;
    }
    unsigned char b1 = (((unsigned char*)s->pBuffer))[idx];
    s->Pos = idx + 1;
    out->unk01 = b1;

    idx = s->Pos;
    rem = s->DataSize - (int)idx;
    s->UnusedBits = 0;
    if (rem < 1) {
        GFxStream_PopulateBuffer(s, 1);
        idx = s->Pos;
    }
    unsigned char b2 = (((unsigned char*)s->pBuffer))[idx];
    s->Pos = idx + 1;
    out->unk00 = b2;
    out->alpha = 0xff;
}
