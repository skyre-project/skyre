// name: png_write_finish_row  // src: GUESS (confidence: medium) (libpng: goes to the next row or interlace pass and, after the last, ends the zlib stream)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411ae490: stream refill/flush step (counter gate, table-driven loop, zlib-style refill loop)
#include <string.h>
#include "global_names.h"  // global names
#include "types/png_struct.h"

extern "C" int deflate(char* z, int flush);  // 140a985b0
extern "C" void png_error(char* obj, const char* s);  // 1411a14b0
extern "C" void PNGReader_ProcessIDATChunk(char* obj, unsigned char* p, unsigned long long n);  // 1411ac1e0
extern "C" long long deflateReset(char* z);  // 140a99960
extern "C" unsigned int DAT_141ab8140[];
extern "C" unsigned int DAT_141ab8120[];
extern "C" unsigned int DAT_141ab8180[];
extern "C" unsigned int DAT_141ab8160[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_1411ae490(png_struct* self) {
    unsigned long long result;
    unsigned int cnt = ++self->row_number;
    result = cnt;
    if (cnt < self->num_rows)
        return result;
    if (((char*)self)[0x253]) {
        bool notInterlaced = (((char*)self)[0x154] & 2) == 0;
        self->row_number = 0;
        unsigned char passIndex;
        if (notInterlaced) {
            while (1) {
                passIndex = ++((char*)self)[0x254];
                if (passIndex >= 7)
                    break;
                unsigned long long idx = passIndex;
                unsigned int unk1D8 = self->height;
                unsigned int colCount = (kInt32_8[idx] - kInt32_0_copy2[idx] + self->width - 1) / kInt32_8[idx];
                self->usr_width = colCount;
                unsigned int passWidth = colCount;
                unsigned int r = (unk1D8 - kInt32_0_copy3[idx] + kInt32_8_copy2[idx] - 1) / kInt32_8_copy2[idx];
                self->num_rows = r;
                result = r;
                if (passWidth && r)
                    goto label8;
            }
        } else {
            passIndex = ++((char*)self)[0x254];
        label8:
            if (passIndex < 7) {
                char* p = (char *)self->prev_row;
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
            deflateResult = deflate((char*)&self->zstream, 4);
            if (deflateResult)
                break;
            if (self->zstream.avail_out == 0) {
                PNGReader_ProcessIDATChunk((char*)self, (unsigned char*)self->zbuf, self->zbuf_size);
                self->zstream.next_out = (uint8_t *)(char *)self->zbuf;
                self->zstream.avail_out = *(unsigned int*)&self->zbuf_size;
            }
        }
        if (deflateResult == 1)
            break;
        char* unk178 = self->zstream.msg;
        if (!unk178)
            unk178 = "zlib error";
        png_error((char*)self, unk178);
    }
    unsigned long long unk170 = self->zstream.avail_out;
    unsigned long long unk1B8 = self->zbuf_size;
    if (unk170 < unk1B8)
        PNGReader_ProcessIDATChunk((char*)self, (unsigned char*)self->zbuf, unk1B8 - unk170);
    result = deflateReset((char*)&self->zstream);
    self->zstream.data_type = 0;
    return result;
}
