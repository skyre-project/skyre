// name: png_write_finish_row  // src: GUESS (confidence: medium) (libpng: goes to the next row or interlace pass and, after the last, ends the zlib stream)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411ae490: stream refill/flush step (counter gate, table-driven loop, zlib-style refill loop)
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411ae490_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ae490_self {
    unsigned char _pad_0[0x158];
    unsigned char deflateStream[0x10];         // 158  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* streamNextOut;                       // 168  src: GUESS (medium)
    unsigned int streamAvailOut;                // 170  src: GUESS (medium)
    unsigned char _pad_174[0x4];
    char* streamErrorText;  // 178  src: GUESS (medium)
    unsigned char _pad_180[0x20];
    unsigned int unk1A0;  // 1A0
    unsigned char _pad_1A4[0xC];
    char* outputBuffer;                       // 1B0  src: GUESS (medium)
    unsigned long long outputBufferSize;          // 1B8  src: GUESS (medium)
    unsigned char _pad_1C0[0x14];
    unsigned int width;                // 1D4  src: GUESS (medium)
    unsigned int height;                // 1D8  src: GUESS (medium)
    unsigned int rowCount;                // 1DC  src: GUESS (medium)
    unsigned int colCount;                // 1E0  src: GUESS (low)
    unsigned char _pad_1E4[0xC];
    unsigned int rowNumber;  // 1F0  src: GUESS (medium)
    unsigned char _pad_1F4[0x4];
    char* previousRow;  // 1F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411ae490_self) == 0x200, "Struct_1411ae490_self layout");
}

extern "C" int deflate(char* z, int flush);  // 140a985b0
extern "C" void png_error(char* obj, const char* s);  // 1411a14b0
extern "C" void PNGReader_ProcessIDATChunk(char* obj, unsigned char* p, unsigned long long n);  // 1411ac1e0
extern "C" long long deflateReset(char* z);  // 140a99960
extern "C" unsigned int DAT_141ab8140[];
extern "C" unsigned int DAT_141ab8120[];
extern "C" unsigned int DAT_141ab8180[];
extern "C" unsigned int DAT_141ab8160[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_1411ae490(Struct_1411ae490_self* self) {
    unsigned long long result;
    unsigned int cnt = ++self->rowNumber;
    result = cnt;
    if (cnt < self->rowCount)
        return result;
    if (((char*)self)[0x253]) {
        bool notInterlaced = (((char*)self)[0x154] & 2) == 0;
        self->rowNumber = 0;
        unsigned char passIndex;
        if (notInterlaced) {
            while (1) {
                passIndex = ++((char*)self)[0x254];
                if (passIndex >= 7)
                    break;
                unsigned long long idx = passIndex;
                unsigned int unk1D8 = self->height;
                unsigned int colCount = (kInt32_8[idx] - kInt32_0_copy2[idx] + self->width - 1) / kInt32_8[idx];
                self->colCount = colCount;
                unsigned int passWidth = colCount;
                unsigned int r = (unk1D8 - kInt32_0_copy3[idx] + kInt32_8_copy2[idx] - 1) / kInt32_8_copy2[idx];
                self->rowCount = r;
                result = r;
                if (passWidth && r)
                    goto label8;
            }
        } else {
            passIndex = ++((char*)self)[0x254];
        label8:
            if (passIndex < 7) {
                char* p = self->previousRow;
                if (p) {
                    int pixelDepth = (unsigned char)((char*)self)[0x25b] * (unsigned char)((char*)self)[0x258];
                    unsigned int rowBytes;
                    if (pixelDepth < 8)
                        rowBytes = (self->width * (unsigned int)pixelDepth + 7) >> 3;
                    else
                        rowBytes = self->width * ((unsigned int)pixelDepth >> 3);
                    return (long long)memset(p, 0, (size_t)rowBytes + 1);
                }
                return result;
            }
        }
    }
    for (;;) {
        int deflateResult;
        for (;;) {
            deflateResult = deflate((char*)&self->deflateStream, 4);
            if (deflateResult)
                break;
            if (self->streamAvailOut == 0) {
                PNGReader_ProcessIDATChunk((char*)self, (unsigned char*)self->outputBuffer, self->outputBufferSize);
                self->streamNextOut = self->outputBuffer;
                self->streamAvailOut = *(unsigned int*)&self->outputBufferSize;
            }
        }
        if (deflateResult == 1)
            break;
        char* unk178 = self->streamErrorText;
        if (!unk178)
            unk178 = "zlib error";
        png_error((char*)self, unk178);
    }
    unsigned long long unk170 = self->streamAvailOut;
    unsigned long long unk1B8 = self->outputBufferSize;
    if (unk170 < unk1B8)
        PNGReader_ProcessIDATChunk((char*)self, (unsigned char*)self->outputBuffer, unk1B8 - unk170);
    result = deflateReset((char*)&self->deflateStream);
    self->unk1A0 = 0;
    return result;
}
