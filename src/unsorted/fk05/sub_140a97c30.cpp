// name: deflate_fast  // src: GUESS (confidence: high) (zlib deflate_fast body: hash insert, longest_match, _tr_tally, flush_pending callees)
// sub_140a97c30: zlib deflate_fast(deflate_state *s, int flush)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a97c30_s_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a97c30_s_2 {
    unsigned char _pad_0[0xBC];
    unsigned char literalCounts[0x404];         // BC  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lengthCounts[0x4F0];        // 4C0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char distanceCounts[0x8];          // 9B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a97c30_s_2) == 0x9B8, "Struct_140a97c30_s_2 layout");
}

namespace {
// Struct_140a97c30_s_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140a97c30_s::unk00; class not known)
struct Struct_140a97c30_s_unk00 {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_140a97c30_s_unk00) == 0x1C, "Struct_140a97c30_s_unk00 layout");
}

namespace {
// Struct_140a97c30_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a97c30_s {
    Struct_140a97c30_s_unk00* strm;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x3C];
    unsigned int windowSize;  // 44  src: GUESS (medium)
    unsigned char _pad_48[0x4];
    unsigned int windowMask;                 // 4C  src: GUESS (medium)
    void* window;                        // 50  src: GUESS (low)
    unsigned char _pad_58[0x8];
    void* prev;                        // 60  src: GUESS (low)
    void* hashHeads;                        // 68  src: GUESS (medium)
    unsigned int insertHash;                 // 70  src: GUESS (medium)
    unsigned char _pad_74[0x8];
    unsigned int hashMask;                 // 7C  src: GUESS (medium)
    unsigned int shift;                 // 80  src: GUESS (low)
    int blockStart;                          // 84  src: GUESS (medium)
    unsigned int matchLength;                 // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x8];
    unsigned int strstart;                 // 94  src: GUESS (low)
    unsigned short matchStart;               // 98  src: GUESS (medium)
    unsigned char _pad_9A[0x2];
    unsigned int lookahead;  // 9C  src: GUESS (low)
    unsigned char _pad_A0[0x8];
    unsigned int maxInsertLength;  // A8  src: GUESS (low)
    unsigned char _pad_AC[0x163C];
    void* literalBuffer;                      // 16E8  src: GUESS (medium)
    unsigned int literalCapacity;               // 16F0  src: GUESS (medium)
    unsigned int literalCount;               // 16F4  src: GUESS (medium)
    void* distanceBuffer;                      // 16F8  src: GUESS (medium)
    unsigned char _pad_1700[0xC];
    unsigned int insertCount;  // 170C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a97c30_s) == 0x1710, "Struct_140a97c30_s layout");
}

namespace {
// Struct_140a97c30_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a97c30_state {
    unsigned char _pad_0[0x10];
    void* pendingBuffer;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* pendingOut;                        // 20  src: GUESS (medium)
    unsigned int length;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a97c30_state) == 0x30, "Struct_140a97c30_state layout");
}

namespace {
// Struct_140a97c30_strm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a97c30_strm {
    unsigned char _pad_0[0x10];
    void* nextOut;                        // 10  src: GUESS (medium)
    unsigned int length;                 // 18  src: GUESS (low)
    unsigned int totalOut;                 // 1C  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* state;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140a97c30_strm) == 0x30, "Struct_140a97c30_strm layout");
}

typedef uint32_t u32;
struct DeflateState;

extern "C" void deflate_fill_window(char* s);  // 140a9a3a0
extern "C" void zlib_flush_pending(char* strm);  // 140a9a670
extern "C" unsigned int longest_match(DeflateState* s, unsigned int cur_match);  // 140a9a6e0
extern "C" void bi_flush_Thunk(__int64 aw1);  // 140a9bf90
extern "C" void crt_tr_flush_block(char* s, char* buf, u32 stored_len, int last);  // 140a9bfa0
extern "C" void* crt_memcpy(void* dst, const void* src, size_t size);  // 1415a97ec

extern "C" unsigned char DAT_1419b9760[];
extern "C" unsigned char DAT_1419b9860[];

extern "C" int sub_140a97c30(Struct_140a97c30_s* s, int flush) {
    unsigned int hash_head;
    int bflush;

    for (;;) {
        if (s->lookahead < 0x106) {
            deflate_fill_window((char*)s);
            if (s->lookahead < 0x106 && flush == 0) {
                return 0;
            }
            if (s->lookahead == 0) {
                break;
            }
        }

        hash_head = 0;
        if (s->lookahead >= 3) {
            unsigned int str = s->strstart;
            unsigned char* window = (unsigned char*)s->window;
            uint16_t* prev = (uint16_t*)s->prev;
            uint16_t* head = (uint16_t*)s->hashHeads;
            unsigned int ins_h = ((s->insertHash << s->shift) ^ window[str + 2]) & s->hashMask;
            s->insertHash = ins_h;
            prev[str & s->windowMask] = head[ins_h];
            hash_head = prev[s->strstart & s->windowMask];
            ((uint16_t*)s->hashHeads)[s->insertHash] = s->strstart;
        }

        if (hash_head != 0 && (s->strstart - hash_head) <= (s->windowSize - 0x106)) {
            s->matchLength = longest_match((DeflateState*)s, hash_head);
        }

        if (s->matchLength >= 3) {
            unsigned char len = s->matchLength - 3;
            uint16_t dist = *(uint16_t*)&s->strstart - s->matchStart;
            ((uint16_t*)s->distanceBuffer)[s->literalCount] = dist;
            ((unsigned char*)s->literalBuffer)[(s->literalCount)++] = len;
            dist--;
            (*(uint16_t*)((char*)((Struct_140a97c30_s_2*)s)->lengthCounts + (size_t)Table_deflate_rle[len] * 4))++;
            unsigned char dcode = (dist < 0x100) ? kInt8_0_copy4[dist] : kInt8_0_copy4[0x100 + (dist >> 7)];
            (*(uint16_t*)((char*)((Struct_140a97c30_s_2*)s)->distanceCounts + (size_t)dcode * 4))++;
            bflush = (s->literalCount == s->literalCapacity - 1);

            unsigned int match_len = s->matchLength;
            unsigned int lookahead = s->lookahead - match_len;
            s->lookahead = lookahead;

            if (match_len <= s->maxInsertLength && lookahead >= 3) {
                s->matchLength = match_len - 1;
                do {
                    unsigned int str = ++(s->strstart);
                    unsigned char* window = (unsigned char*)s->window;
                    uint16_t* prev = (uint16_t*)s->prev;
                    uint16_t* head = (uint16_t*)s->hashHeads;
                    unsigned int ins_h = ((s->insertHash << s->shift) ^ window[str + 2]) & s->hashMask;
                    s->insertHash = ins_h;
                    prev[str & s->windowMask] = head[ins_h];
                    ((uint16_t*)s->hashHeads)[s->insertHash] = *(uint16_t*)&s->strstart;
                } while (--(s->matchLength) != 0);
                ++(s->strstart);
            } else {
                unsigned int str = s->strstart + match_len;
                unsigned char* window = (unsigned char*)s->window;
                unsigned int shift = s->shift;
                s->strstart = str;
                s->matchLength = 0;
                unsigned int ins_h = window[str];
                s->insertHash = ins_h;
                s->insertHash = ((ins_h << shift) ^ window[str + 1]) & s->hashMask;
            }
        } else {
            unsigned char cc = ((unsigned char*)s->window)[s->strstart];
            ((uint16_t*)s->distanceBuffer)[s->literalCount] = 0;
            ((unsigned char*)s->literalBuffer)[(s->literalCount)++] = cc;
            (*(uint16_t*)((char*)((Struct_140a97c30_s_2*)s)->literalCounts + (size_t)cc * 4))++;
            bflush = (s->literalCount == s->literalCapacity - 1);
            (s->lookahead)--;
            (s->strstart)++;
        }

        if (bflush) {
            int block_start = s->blockStart;
            char* buf = (block_start >= 0) ? ((char*)s->window + (unsigned int)block_start) : nullptr;
            crt_tr_flush_block((char*)s, buf, s->strstart - block_start, 0);
            s->blockStart = s->strstart;

            Struct_140a97c30_strm* strm = (Struct_140a97c30_strm*)s->strm;
            Struct_140a97c30_state* state = (Struct_140a97c30_state*)strm->state;
            bi_flush_Thunk((__int64)state);
            unsigned int len = state->length;
            if (len > strm->length) {
                len = strm->length;
            }
            if (len != 0) {
                crt_memcpy(strm->nextOut, state->pendingOut, len);
                *(char**)&strm->nextOut += len;
                *(char**)&state->pendingOut += len;
                strm->totalOut += len;
                strm->length -= len;
                state->length -= len;
                if (state->length == 0) {
                    state->pendingOut = state->pendingBuffer;
                }
            }
            if (s->strm->unk18 == 0) {
                return 0;
            }
        }
    }

    unsigned int strstart = s->strstart;
    s->insertCount = (strstart < 2) ? strstart : 2;

    if (flush == 4) {
        int block_start = s->blockStart;
        char* buf = (block_start >= 0) ? ((char*)s->window + (unsigned int)block_start) : nullptr;
        crt_tr_flush_block((char*)s, buf, strstart - block_start, 1);
        s->blockStart = s->strstart;
        zlib_flush_pending((char*)s->strm);
        return (s->strm->unk18 != 0) + 2;
    }

    if (s->literalCount != 0) {
        int block_start = s->blockStart;
        char* buf = (block_start >= 0) ? ((char*)s->window + (unsigned int)block_start) : nullptr;
        crt_tr_flush_block((char*)s, buf, strstart - block_start, 0);
        s->blockStart = s->strstart;
        zlib_flush_pending((char*)s->strm);
        if (s->strm->unk18 == 0) {
            return 0;
        }
    }
    return 1;
}
