// name: Lock_RAD_3D_image_pow2  // src: FO4_PDB (?Lock_RAD_3D_image_pow2@@YAHPEAUBINKTEXTURESET@@PEAXPEAI2222@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 8.4 above the next one)
#include "skd_ints.h"
#include "global_names.h"  // global names
// Iterator step: fetch next entry, emit out-params (offsets/sizes from +0x1C..+0x34), advance index at +0xC.

namespace {
// Struct_1411b32b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b32b0_self {
    unsigned char _pad_0[0xC];
    unsigned int index;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int bufferCount;                 // 18  src: GUESS (medium)
    unsigned int columnCount;                 // 1C  src: GUESS (medium)
    unsigned int rowCount;                 // 20  src: GUESS (medium)
    unsigned int outW;                 // 24  src: GUESS (low)
    unsigned int outH;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x8];
    unsigned int tileSize;                 // 34  src: GUESS (medium)
    void* buffers;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b32b0_self) == 0x40, "Struct_1411b32b0_self layout");
}
extern "C" char DAT_143331f40[];
extern "C" bool BSGraphics_MapBuffer(void*, void*, unsigned int, void*);  // 14100e410: retail sets only al; caller tests al

extern "C" int sub_1411b32b0(Struct_1411b32b0_self* self /* src: GUESS (medium) */, u64* outQword /* src: GUESS (medium) */, unsigned* outDword /* src: GUESS (medium) */, unsigned* outX /* src: GUESS (low) */, unsigned* outY /* src: GUESS (low) */, unsigned* outW /* src: GUESS (low) */, unsigned* outH /* src: GUESS (low) */) {
    struct Out {
        unsigned long long q;
        unsigned d;
    } out;  // src: GUESS (medium) (fetched entry)
    unsigned index = self->index;  // src: GUESS (medium) (current iterator index)
    if (index < self->bufferCount && BSGraphics_MapBuffer(BSGraphics_gRenderer, *(void**)((char*)self->buffers + 8 * index), 4, &out)) {
        if (outQword) (*outQword) = out.q;
        if (outDword) *outDword = out.d;
        // stride includes one extra column when the +0x24 value is nonzero
        unsigned stride = self->columnCount + (self->outW != 0);  // src: GUESS (medium) (column stride)
        unsigned row = self->index / stride;  // src: GUESS (medium) (row index)
        unsigned col = self->index % stride;  // src: GUESS (medium) (column index)
        if (outX) *outX = col * self->tileSize;
        if (outY) *outY = row * self->tileSize;
        if (outW) {
            if (col < self->columnCount)
                *outW = self->tileSize;
            else
                *outW = self->outW;  // src: GUESS (low)
        }
        if (outH) {
            if (row >= self->rowCount) {
                *outH = self->outH;
                ++self->index;
                return 1;
            }
            *outH = self->tileSize;
        }
        ++self->index;
        return 1;
    }
    self->index = 0;
    return 0;
}
