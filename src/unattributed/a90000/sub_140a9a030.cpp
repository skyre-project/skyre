// sub_140a9a030: zlib deflate_rle (run-length encoding compression)
// name: deflate_rle  // src: GUESS (confidence: high) (zlib deflate_rle comment in header)
#include "types/Struct_140a97980.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
struct Struct_140a9a030_ds;
}
namespace {
// Struct_140a9a030_strm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a9a030_strm {
    unsigned char _pad_0[0x10];
    void* nextOut;                        // 10  src: GUESS (medium)
    unsigned int avail;                 // 18  src: GUESS (low)
    unsigned int totalOut;                 // 1C  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    Struct_140a9a030_ds* state;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a9a030_strm) == 0x30, "Struct_140a9a030_strm layout");
}

namespace {
// Struct_140a9a030_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a9a030_unk00 {
    unsigned char _pad_0[0x18];
    unsigned int availOut;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a9a030_unk00) == 0x1C, "Struct_140a9a030_unk00 layout");
}

namespace {
// Struct_140a9a030_ds: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a9a030_ds {
    unsigned char _pad_0[0x10];
    void* pendingBuffer;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* pendingOut;                        // 20  src: GUESS (medium)
    unsigned int length;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a9a030_ds) == 0x30, "Struct_140a9a030_ds layout");
}

typedef uint32_t u32;

extern "C" void deflate_fill_window(void* s);  // 140a9a3a0
extern "C" void zlib_flush_pending(void* strm);  // 140a9a670
extern "C" void bi_flush_Thunk(void* s);  // 140a9bf90
extern "C" void crt_tr_flush_block(void* s, void* buf, unsigned int stored_len, int last);  // 140a9bfa0

extern "C" unsigned char DAT_1419b9760[];
extern "C" unsigned char DAT_1419b9860;

extern "C" int sub_140a9a030(Struct_140a97980* self, int flush) {
    for (;;) {
        u32 lookahead = self->unk9C;
        if (lookahead <= 0x102) {
            deflate_fill_window(self);
            lookahead = self->unk9C;
            if (lookahead <= 0x102 && flush == 0) {
                return 0;
            }
            if (lookahead == 0) {
                break;
            }
        }

        self->unk88 = 0;
        u32 match_len = 0;

        if (lookahead >= 3) {
            u32 strstart = self->unk94;
            if (strstart > 0) {
                unsigned char* scan = (unsigned char*)self->unk50 + strstart;
                unsigned char prev = scan[-1];
                if (prev == scan[0] && prev == scan[1] && prev == scan[2]) {
                    unsigned char* strend = scan + 0x102;
                    scan += 2;
                    do {
                    } while (prev == *++scan && prev == *++scan &&
                             prev == *++scan && prev == *++scan &&
                             prev == *++scan && prev == *++scan &&
                             prev == *++scan && prev == *++scan &&
                             scan < strend);
                    match_len = 0x102 - (int)(strend - scan);
                    self->unk88 = match_len;
                    if (match_len > lookahead) {
                        self->unk88 = lookahead;
                        match_len = lookahead;
                    }
                }
            }
        }

        int bflush;
        if (match_len >= 3) {
            unsigned char len = (u32)self->unk88 - 3;
            *(uint16_t*)((char*)self->unk16F8 + 2ULL * (u32)self->unk16F4) = 1;
            *(unsigned char*)((char*)self->unk16E8 + (self->unk16F4)++) = len;
            (*(uint16_t*)((char*)&self->unk4C0 + 4ULL * Table_deflate_rle[len]))++;
            (*(uint16_t*)((char*)&self->unk9B0[0] + 4ULL * kInt8_0_copy4))++;
            bflush = ((u32)self->unk16F4 == (u32)self->unk16F0 - 1);
            u32 mlen = self->unk88;
            self->unk88 = 0;
            self->unk9C -= mlen;
            self->unk94 += mlen;
        } else {
            unsigned char cc = *(unsigned char*)((char*)self->unk50 + (u32)self->unk94);
            *(uint16_t*)((char*)self->unk16F8 + 2ULL * (u32)self->unk16F4) = 0;
            *(unsigned char*)((char*)self->unk16E8 + (self->unk16F4)++) = cc;
            (*(uint16_t*)((char*)&self->unkBC[0] + 4ULL * cc))++;
            bflush = ((u32)self->unk16F4 == (u32)self->unk16F0 - 1);
            (self->unk9C)--;
            (self->unk94)++;
        }

        if (bflush) {
            int32_t block_start = self->unk84;
            char* buf = (block_start >= 0) ? ((char*)self->unk50 + (u32)block_start) : nullptr;
            crt_tr_flush_block(self, buf, (u32)self->unk94 - (u32)block_start, 0);
            Struct_140a9a030_strm* strm = (Struct_140a9a030_strm*)self->unk00;
            self->unk84 = self->unk94;
            Struct_140a9a030_ds* ds = strm->state;
            bi_flush_Thunk(ds);
            u32 len = ds->length;
            u32 avail = strm->avail;
            if (len > avail) {
                len = avail;
            }
            if (len != 0) {
                memcpy(strm->nextOut, ds->pendingOut, len);
                *(char**)&strm->nextOut += len;
                *(char**)&ds->pendingOut += len;
                strm->totalOut += len;
                strm->avail -= len;
                ds->length -= len;
                if ((u32)ds->length == 0) {
                    ds->pendingOut = ds->pendingBuffer;
                }
            }
            if (((Struct_140a9a030_unk00*)self->unk00)->availOut == 0) {
                return 0;
            }
        }
    }

    self->unk170C = 0;
    if (flush == 4) {
        int32_t block_start = self->unk84;
        char* buf = (block_start >= 0) ? ((char*)self->unk50 + (u32)block_start) : nullptr;
        crt_tr_flush_block(self, buf, (u32)self->unk94 - (u32)block_start, 1);
        char* strm = (char*)self->unk00;
        self->unk84 = self->unk94;
        zlib_flush_pending(strm);
        return (((Struct_140a9a030_unk00*)self->unk00)->availOut != 0) + 2;
    } else {
        if ((u32)self->unk16F4 != 0) {
            int32_t block_start = self->unk84;
            char* buf = (block_start >= 0) ? ((char*)self->unk50 + (u32)block_start) : nullptr;
            crt_tr_flush_block(self, buf, (u32)self->unk94 - (u32)block_start, 0);
            char* strm = (char*)self->unk00;
            self->unk84 = self->unk94;
            zlib_flush_pending(strm);
            if (((Struct_140a9a030_unk00*)self->unk00)->availOut == 0) {
                return 0;
            }
        }
        return 1;
    }
}
