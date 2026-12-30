// name: png_read_start_row  // src: LIBPNG (libpng: computes the pixel depth after all transformations and gets the row buffers; found by its string; png_read_row and png_read_update_info call it first)
// sub_1411ab750: recompute row layout for a table-like object. Derives the row
// stride / capacity fields (+0x1dc, +0x1e8, +0x1ec) from the column counts and
// compression flags, then allocates the row buffer via sub_1411a6f40 and clears
// it with sub_1411a7070. Errors go to sub_1411a14b0.
#include "types/Struct_141198720.h"
#include "types/Struct_141196a30.h"
#include "global_names.h"  // global names
struct PngReadContext;
extern "C" void png_init_read_transformations(void* self);  // 14119f460
extern "C" long long png_malloc(void* self, unsigned int size);  // 1411a6f40
extern "C" void png_memset(void* self, long long buf, unsigned int v, unsigned int count);  // 1411a7070
extern "C" void png_error(PngReadContext* self, const char* msg);  // 1411a14b0
extern "C" int DAT_141ab8120[];
extern "C" unsigned int DAT_141ab8140[];
extern "C" unsigned int DAT_141ab8160;
extern "C" unsigned int DAT_141ab8180;

extern "C" void sub_1411ab750(Struct_141198720* reader /* src: GUESS (low) */) {
    Struct_141196a30* const self_ = (Struct_141196a30*)reader;
    Struct_141198720* tbl = reader;  // src: GUESS (medium)
    self_->unk160 = 0;
    png_init_read_transformations(reader);

    unsigned int rowSize = self_->unk1D8;  // src: GUESS (low)
    unsigned int stride;  // src: GUESS (low)
    int dataSize;  // src: GUESS (low)
    if (self_->unk253 == 0) {
        stride = self_->unk1D4;
        self_->passRowCount = rowSize;
        dataSize = self_->rowByteCount + 1;
        self_->unk1EC = stride;
    } else {
        if ((tbl->unk154 & 2) == 0)
            rowSize = (rowSize + 7) / 8;
        stride = self_->unk1D4;
        self_->passRowCount = rowSize;
        unsigned int colIdx = self_->unk254;  // src: GUESS (low)
        rowSize = (unsigned int)((stride - (unsigned int)kInt32_0_copy2[colIdx]) - 1 + kInt32_8[colIdx]) / kInt32_8[colIdx];
        self_->unk1EC = rowSize;
        unsigned char shiftBits = self_->unk259;  // src: GUESS (low)
        if (shiftBits < 8)
            dataSize = (int)((shiftBits * rowSize + 7) >> 3) + 1;
        else
            dataSize = (int)((shiftBits >> 3) * rowSize) + 1;
    }

    unsigned int flags = self_->transformations;  // src: GUESS (medium)
    unsigned int bits = self_->unk259;  // src: GUESS (low)
    self_->unk1E8 = dataSize;
    if ((flags & 4) != 0 && self_->unk257 < 8)
        bits = 8;
    unsigned char mode = self_->colorType;  // src: GUESS (low)
    if ((flags & 0x1000) != 0) {
        mode = self_->colorType;
        if (mode == 3) {
            bits = (self_->transparencyCount != 0) ? 0x20 : 0x18;
        } else if (mode == 0) {
            if (bits < 8)
                bits = 8;
            if (self_->transparencyCount != 0)
                bits = bits * 2;
        } else if (mode == 2 && self_->transparencyCount != 0) {
            bits = (bits * 4) / 3;
        }
    }
    unsigned int bits2 = bits;  // src: GUESS (low)
    if ((flags & 0x8000) != 0) {
        mode = self_->colorType;
        bits2 = 0x20;
        if (mode != 3) {
            if (mode == 0) {
                bits2 = (bits < 9) ? 0x10 : 0x20;
            } else {
                bits2 = bits;
                if (mode == 2) {
                    bits2 = 0x40;
                    if (bits < 0x21)
                        bits2 = 0x20;
                }
            }
        }
    }
    bits = bits2;
    if (((flags >> 0xe) & 1) != 0) {
        mode = self_->colorType;
        if ((self_->transparencyCount == 0 || (flags & 0x1000) == 0) &&
            (flags & 0x8000) == 0 && mode != 4) {
            if (bits2 < 9) {
                bits = (mode == 6) ? 0x20 : 0x18;
            } else {
                bits = (mode == 6) ? 0x40 : 0x30;
            }
        } else {
            bits = (bits2 < 0x11) ? 0x20 : 0x40;
        }
    }
    if (((flags >> 0x14) & 1) != 0) {
        unsigned int product = (unsigned int)self_->unk149 * (unsigned int)self_->unk148;  // src: GUESS (low)
        if (bits < product)
            bits = product;
    }

    unsigned int rowAlloc = (stride + 7u) & 0xfffffff8u;  // src: GUESS (low)
    if (bits < 8)
        rowAlloc = (bits * rowAlloc + 7) >> 3;
    else
        rowAlloc = (bits >> 3) * rowAlloc;

    long long rowBuf = png_malloc(reader, rowAlloc + 0x41 + (((int)(bits + 7)) >> 3));  // src: GUESS (medium)
    self_->unk438 = rowBuf;
    self_->unk200 = rowBuf + 0x20;
    if ((unsigned int)self_->rowByteCount == 0xffffffffu)
        png_error((PngReadContext*)reader, "Row has too many bytes to allocate in memory.");
    long long idxBuf = png_malloc(reader, self_->rowByteCount + 1);  // src: GUESS (medium)
    self_->unk1F8 = idxBuf;
    png_memset(reader, idxBuf, 0, self_->rowByteCount + 1);
    self_->stateFlags = self_->stateFlags | 0x40;
}
