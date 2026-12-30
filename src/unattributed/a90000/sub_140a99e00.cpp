// name: deflate_huff  // src: GUESS (confidence: high) (zlib Z_HUFFMAN_ONLY literal loop; calls _tr_flush_block and flush_pending; called by deflate)
// sub_140a99e00 -- deflate_huff (Z_HUFFMAN_ONLY strategy): emits every input byte as a literal, flushing the
// block whenever the symbol buffer fills, then performs the final/partial block flush for flush mode a2.
#include "types/Struct_140a99e00.h"
#include "types/Struct_140a985b0.h"
#include "types/Struct_140a97980.h"
#include "mem_tag_field_ref_release.h"
#include <string.h>

// Opaque_140a99e00_blockPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a99e00_blockPtr;

// Opaque_140a99e00_blockPtr3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a99e00_blockPtr3;

namespace {
// Struct_140a99e00_bs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a99e00_bs {
    unsigned char _pad_0[0x10];
    void* pendingBuffer;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* pendingOutput;                        // 20  src: GUESS (medium)
    unsigned int copyLength;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a99e00_bs) == 0x30, "Struct_140a99e00_bs layout");
}
extern "C" {
void deflate_fill_window(void* s);
void crt_tr_flush_block(void* s, void* buf, int len, unsigned last);
void bi_flush_Thunk(void* bs);
void zlib_flush_pending(void* strm);
}
extern "C" int sub_140a99e00(Struct_140a97980* self, int flush) {
    char* pendingBuf = 0;  // src: GUESS (low)
    for (;;) {
        if (!(self->lookahead)) {
            deflate_fill_window(self);
            if (!(self->lookahead)) break;
        }
        unsigned strstart = self->stringStart;  // src: GUESS (medium)
        char* window = ((char*)self->window);  // src: GUESS (medium)
        self->matchLength = 0;
        unsigned char lit = window[strstart];  // src: GUESS (medium)
        ((unsigned short*)self->distanceBuffer)[self->literalCount] = 0;
        ((unsigned char*)self->literalBuffer)[self->literalCount++] = lit;
        ++F_(unsigned short, (char*)self, 4 * (size_t)lit + 0xbc);
        int bufLimit = (self->literalBufferSize);  // src: GUESS (low)
        int nextStart = (self->stringStart) + 1;  // src: GUESS (medium)
        --(*(int*)&self->lookahead);
        self->stringStart = nextStart;
        if ((self->literalCount) == bufLimit - 1) {
            int blockStart = (self->blockStart);  // src: GUESS (medium)
            Opaque_140a99e00_blockPtr* blockPtr;  // src: GUESS (medium)
            if (blockStart >= 0)
                blockPtr = (Opaque_140a99e00_blockPtr*)(((char*)self->window) + (unsigned)blockStart);
            else
                blockPtr = 0;
            crt_tr_flush_block(self, blockPtr, nextStart - blockStart, 0);
            Struct_140a99e00* strm = (Struct_140a99e00*)(*(char**)&self->stream);  // src: GUESS (medium)
            self->blockStart = self->stringStart;
            Struct_140a99e00_bs* bs = (Struct_140a99e00_bs*)(strm->unk28);  // src: GUESS (medium)
            bi_flush_Thunk(bs);
            unsigned copyLen = strm->unk18;  // src: GUESS (low)
            if (bs->copyLength <= copyLen) copyLen = bs->copyLength;
            if (copyLen) {
                memcpy(strm->unk10, bs->pendingOutput, copyLen);
                *(char**)&strm->unk10 += copyLen;
                *(char**)&bs->pendingOutput += copyLen;
                strm->unk1C += copyLen;
                strm->unk18 -= copyLen;
                if ((bs->copyLength -= copyLen) == 0) bs->pendingOutput = bs->pendingBuffer;
            }
            if (!F_(int, (*(char**)&self->stream), 0x18)) return 0;
        }
    }
    if (!flush) return 0;
    self->unk170C = 0;
    if (flush != 4) {
        if (!(self->literalCount)) return 1;
        int blockStart2 = (self->blockStart);  // src: GUESS (medium)
        if (blockStart2 >= 0) pendingBuf = ((char*)self->window) + (unsigned)blockStart2;
        crt_tr_flush_block(self, pendingBuf, (self->stringStart) - blockStart2, 0);
        Struct_140a985b0* strm2 = (Struct_140a985b0*)((*(char**)&self->stream));  // src: GUESS (medium)
        self->blockStart = self->stringStart;
        zlib_flush_pending(strm2);
        return F_(int, (*(char**)&self->stream), 0x18) != 0;
    }
    int blockStart3 = (self->blockStart);  // src: GUESS (medium)
    Opaque_140a99e00_blockPtr3* blockPtr3;  // src: GUESS (medium)
    if (blockStart3 >= 0)
        blockPtr3 = (Opaque_140a99e00_blockPtr3*)(((char*)self->window) + (unsigned)blockStart3);
    else
        blockPtr3 = 0;
    crt_tr_flush_block(self, blockPtr3, (self->stringStart) - blockStart3, 1);
    Struct_140a985b0* strm3 = (Struct_140a985b0*)((*(char**)&self->stream));  // src: GUESS (medium)
    self->blockStart = self->stringStart;
    zlib_flush_pending(strm3);
    unsigned char outAvail = F_(int, (*(char**)&self->stream), 0x18) != 0;  // src: GUESS (low)
    return outAvail + 2;
}
