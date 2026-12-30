// name: png_set_text_2  // src: LE_MAP (_png_set_text_2, matched by unique string "iTXt chunk not supported.")
// sub_1411a3940 -- png_set_text-style: append `n` (key, text) entries from `in` (0x20-byte records) to the text table of
// `info` (count +0x34, capacity +0x38, array +0x40, 0x20-byte entries {int compression; char* key; char* text;
// size_t len}), growing it by n+8 entries when needed; iTXt (compression > 0) is rejected with a warning.
// Returns 1 on allocation failure, else 0.
#include "types/PngReadContext.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "global_names.h"

namespace {
// Struct_1411a3940_in: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a3940_in {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411a3940_in) == 0x18, "Struct_1411a3940_in layout");
}

namespace {
// Struct_1411a3940_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411a3940_unk08 {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x7];  // 01  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411a3940_unk08) == 0x8, "Struct_1411a3940_unk08 layout");
}

namespace {
// Struct_1411a3940_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a3940_dst {
    int comp;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* kcopy;                        // 08  src: GUESS (low)
    void* unk10;                        // 10
    unsigned long long tlen;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1411a3940_dst) == 0x20, "Struct_1411a3940_dst layout");
}

namespace {
// Struct_1411a3940_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a3940_info {
    unsigned char _pad_0[0x34];
    int unk34;                          // 34
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
    void* unk40;  // 40
    unsigned char _pad_48[0x94];
    unsigned int unkDC;  // DC
};
static_assert(sizeof(Struct_1411a3940_info) == 0xE0, "Struct_1411a3940_info layout");
}
extern "C" char str_141ab9348[];
extern "C" void* png_malloc_warn(void*, unsigned);  // 1411a6fd0
extern "C" void png_free(void*, void*);  // 1411a6ee0
extern "C" void png_warning_a16f0(void*, const char*);  // 1411a16f0
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" int sub_1411a3940(PngReadContext* png, Struct_1411a3940_info* info, Struct_1411a3940_in* in, int n) {
    if (png == 0 || info == 0 || n == 0) return 0;
    int need = info->unk34 + n;
    long long cap = info->unk38;
    if (need > (int)cap) {
        void* old = info->unk40;
        if (old == 0) {
            info->unk34 = 0;
            info->unk38 = n + 8;
            void* nw = png_malloc_warn(png, (n + 8) << 5);
            info->unk40 = nw;
            if (nw == 0) return 1;
            info->unkDC |= 0x4000;
        } else {
            need += 8;
            info->unk38 = need;
            void* nw = png_malloc_warn(png, need << 5);
            info->unk40 = nw;
            if (nw == 0) {
                png_free(png, old);
                return 1;
            }
            crt_memcpy(nw, old, (size_t)cap << 5);
            png_free(png, old);
        }
    }
    long long i = 0;
    if (n > 0) {
        char* src = (char*)&in->unk10;
        do {
            Struct_1411a3940_dst* dst = &((Struct_1411a3940_dst*)info->unk40)[(long long)info->unk34];
            char* key = F_(char*, src, -8);
            if (key != 0) {
                size_t klen = -1;
                do { ++klen; } while (key[klen] != 0);
                int comp = F_(int, src, -0x10);
                if (comp < 1) {
                    char* txt = F_(char*, src, 0);
                    size_t tlen;
                    if (txt == 0 || *txt == 0) {
                        tlen = 0;
                        dst->comp = -1;
                    } else {
                        tlen = -1;
                        do { ++tlen; } while (txt[tlen] != 0);
                        dst->comp = comp;
                    }
                    char* kcopy = (char*)png_malloc_warn(png, (int)tlen + 4 + (int)klen);
                    dst->kcopy = kcopy;
                    if (kcopy == 0) return 1;
                    crt_memcpy(kcopy, F_(char*, src, -8), klen);
                    F_(char, *(char**)&dst->kcopy, klen) = 0;
                    dst->unk10 = (char*)((Struct_1411a3940_unk08*)dst->kcopy)->unk01 + klen;
                    if (tlen != 0) crt_memcpy(dst->unk10, F_(char*, src, 0), tlen);
                    F_(char, *(char**)&dst->unk10, tlen) = 0;
                    dst->tlen = tlen;
                    info->unk34 += 1;
                } else {
                    png_warning_a16f0(png, str_iTXtChunkNotSupported);
                }
            }
            ++i;
            src += 0x20;
        } while (i < n);
    }
    return 0;
}
