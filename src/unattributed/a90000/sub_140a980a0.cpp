// name: deflate_slow  // src: LE_MAP (_deflate_slow, best candidate within its source file (tools: small pool), confidence: medium: score 10.1, 2.2 above the next one)
// sub_140a980a0: zlib deflate_slow (lazy-matching deflate compressor step)
#include "types/Struct_140a97980.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a980a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a980a0_unk00 {
    unsigned char _pad_0[0x18];
    unsigned int availableOut;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a980a0_unk00) == 0x1C, "Struct_140a980a0_unk00 layout");
}

typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;

extern "C" void deflate_fill_window(char* s);  // 140a9a3a0
extern "C" void zlib_flush_pending(char* strm);  // 140a9a670
extern "C" u32 longest_match(char* s, u32 cur_match);  // 140a9a6e0
extern "C" void crt_tr_flush_block(Struct_140a97980* s, char* buf, u32 stored_len, int last);  // 140a9bfa0

extern "C" u8 DAT_1419b9760[];
extern "C" u8 DAT_1419b9860[];

extern "C" int sub_140a980a0(Struct_140a97980* self, int flush /* src: GUESS (high) */) {
    u32 hash_head;  // src: GUESS (medium)
    int bflush;  // src: GUESS (medium)

    for (;;) {
        if ((u32)self->lookahead < 0x106) {
            deflate_fill_window((char*)self);
            if ((u32)self->lookahead < 0x106 && flush == 0) {
                return 0;
            }
            if ((u32)self->lookahead == 0) {
                break;
            }
        }

        hash_head = 0;
        if ((u32)self->lookahead >= 3) {
            u32 strstart = self->stringStart;  // src: GUESS (medium)
            u32 ins_h = (((u32)self->insertHash << (u32)self->unk80) ^  // src: GUESS (medium)
                         *(u8*)((char*)self->window + strstart + 2)) &
                        (u32)self->unk7C;
            self->insertHash = ins_h;
            u16* head = (u16*)self->hashHeads;  // src: GUESS (medium)
            u16* prev = (u16*)self->unk60;  // src: GUESS (medium)
            u32 w_mask = self->windowMask;  // src: GUESS (medium)
            prev[strstart & w_mask] = head[ins_h];
            hash_head = prev[(u32)self->stringStart & (u32)self->windowMask];
            ((u16*)self->hashHeads)[(u32)self->insertHash] = (u16)(u32)self->stringStart;
        }

        u32 prev_len = self->matchLength;  // src: GUESS (medium)
        self->previousLength = prev_len;
        self->unk8C = self->unk98;
        self->matchLength = 2;

        if (hash_head != 0 && prev_len < (u32)self->unkA8 &&
            (u32)self->stringStart - hash_head <= (u32)self->unk44 - 0x106) {
            u32 len = longest_match((char*)self, hash_head);  // src: GUESS (medium)
            self->matchLength = len;
            if (len <= 5 && (self->unkB0 == 1 ||
                             (len == 3 && (u32)self->stringStart - (u32)self->unk98 > 0x1000))) {
                self->matchLength = 2;
            }
        }

        if ((u32)self->previousLength >= 3 && (u32)self->matchLength <= (u32)self->previousLength) {
            u32 max_insert = (u32)self->stringStart + (u32)self->lookahead - 3;  // src: GUESS (medium)
            u8 lc = (u32)self->previousLength - 3;  // src: GUESS (medium)
            u16 dist = (u32)self->stringStart - 1 - *(u16*)&self->unk8C;  // src: GUESS (medium)

            ((u16*)self->distanceBuffer)[(u32)self->literalCount] = dist;
            ((u8*)self->literalBuffer)[(self->literalCount)++] = lc;
            --dist;
            *(u16*)((char*)&self->unk4C0 + (u32)Table_deflate_rle[lc] * 4) += 1;
            u8 dcode = (dist < 0x100) ? kInt8_0_copy4[dist] : kInt8_0_copy4[0x100 + (dist >> 7)];  // src: GUESS (medium)
            *(u16*)((char*)&self->distanceTree[0] + (u32)dcode * 4) += 1;
            bflush = ((u32)self->literalCount == (u32)self->literalBufferSize - 1);

            self->lookahead -= (u32)self->previousLength - 1;
            *(u32*)&self->previousLength -= 2;
            do {
                if (++(self->stringStart) <= max_insert) {
                    u32 str = self->stringStart;  // src: GUESS (medium)
                    u32 ins_h = (((u32)self->insertHash << (u32)self->unk80) ^  // src: GUESS (medium)
                                 *(u8*)((char*)self->window + str + 2)) &
                                (u32)self->unk7C;
                    self->insertHash = ins_h;
                    ((u16*)self->unk60)[str & (u32)self->windowMask] = ((u16*)self->hashHeads)[ins_h];
                    ((u16*)self->hashHeads)[(u32)self->insertHash] = *(u16*)&self->stringStart;
                }
            } while (--(*(u32*)&self->previousLength) != 0);

            self->hasPendingLiteral = 0;
            self->matchLength = 2;
            ++(self->stringStart);

            if (bflush) {
                int block_start = self->blockStart;  // src: GUESS (medium)
                char* buf = (block_start >= 0) ? ((char*)self->window + (u32)block_start) : nullptr;  // src: GUESS (medium)
                crt_tr_flush_block(self, buf, (u32)self->stringStart - block_start, 0);
                self->blockStart = self->stringStart;
                zlib_flush_pending((char*)self->stream);
                if (((Struct_140a980a0_unk00*)self->stream)->availableOut == 0) {
                    return 0;
                }
            }
        } else if (self->hasPendingLiteral != 0) {
            u8 cc = *(u8*)((char*)self->window + ((u32)self->stringStart - 1));  // src: GUESS (medium)
            ((u16*)self->distanceBuffer)[(u32)self->literalCount] = 0;
            ((u8*)self->literalBuffer)[(self->literalCount)++] = cc;
            *(u16*)((char*)&self->literalTree[0] + (u32)cc * 4) += 1;
            if ((u32)self->literalCount == (u32)self->literalBufferSize - 1) {
                int block_start = self->blockStart;  // src: GUESS (medium)
                char* buf = (block_start >= 0) ? ((char*)self->window + (u32)block_start) : nullptr;  // src: GUESS (medium)
                crt_tr_flush_block(self, buf, (u32)self->stringStart - block_start, 0);
                self->blockStart = self->stringStart;
                zlib_flush_pending((char*)self->stream);
            }
            ++(self->stringStart);
            --(self->lookahead);
            if (((Struct_140a980a0_unk00*)self->stream)->availableOut == 0) {
                return 0;
            }
        } else {
            self->hasPendingLiteral = 1;
            ++(self->stringStart);
            --(self->lookahead);
        }
    }

    // flush the pending literal left over from the lazy match
    if (self->hasPendingLiteral != 0) {
        u8 cc = *(u8*)((char*)self->window + ((u32)self->stringStart - 1));  // src: GUESS (medium)
        ((u16*)self->distanceBuffer)[(u32)self->literalCount] = 0;
        ((u8*)self->literalBuffer)[(self->literalCount)++] = cc;
        *(u16*)((char*)&self->literalTree[0] + (u32)cc * 4) += 1;
        self->hasPendingLiteral = 0;
    }

    u32 strstart = self->stringStart;  // src: GUESS (medium)
    self->unk170C = (strstart < 2) ? strstart : 2;

    if (flush == 4) {
        int block_start = self->blockStart;  // src: GUESS (medium)
        char* buf = (block_start >= 0) ? ((char*)self->window + (u32)block_start) : nullptr;  // src: GUESS (medium)
        crt_tr_flush_block(self, buf, strstart - block_start, 1);
        self->blockStart = self->stringStart;
        zlib_flush_pending((char*)self->stream);
        return (((Struct_140a980a0_unk00*)self->stream)->availableOut != 0) + 2;
    }

    if ((u32)self->literalCount != 0) {
        int block_start = self->blockStart;  // src: GUESS (medium)
        char* buf = (block_start >= 0) ? ((char*)self->window + (u32)block_start) : nullptr;  // src: GUESS (medium)
        crt_tr_flush_block(self, buf, strstart - block_start, 0);
        self->blockStart = self->stringStart;
        zlib_flush_pending((char*)self->stream);
        if (((Struct_140a980a0_unk00*)self->stream)->availableOut == 0) {
            return 0;
        }
    }
    return 1;
}
