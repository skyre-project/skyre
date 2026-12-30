// name: _tr_flush_block  // src: GUESS (confidence: high) (zlib _tr_flush_block signature and deflate_state offsets)
// sub_140a9bfa0 -- zlib (statically linked, 1.2.8+) _tr_flush_block(s, buf, stored_len, last):
// determine the best encoding for the current block (stored / fixed / dynamic trees) and emit it.
// deflate_state offsets (x64 build): strm +0, pending_buf +0x10, pending +0x28, level +0xac,
// strategy +0xb0, dyn_ltree +0xbc, dyn_dtree +0x9b0, bl_tree +0xaa4, l_desc +0xb40 (max_code +0xb48),
// d_desc +0xb58 (max_code +0xb60), bl_desc +0xb70, opt_len +0x1700, static_len +0x1704,
// bi_buf (u16) +0x1710, bi_valid +0x1714; strm->data_type at +0x48.
// Inlined here: detect_data_type (black-list mask 0xf3ffc07f), build_bl_tree, send_bits.
#include "types/Struct_140a97980.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "global_names.h"  // global names

extern "C" void build_tree(char* s, void* desc);  // 140a9c660: build_tree
extern "C" void scan_tree(Struct_140a97980* s, void* tree, int max_code);  // 140a9d340: scan_tree
extern "C" void send_all_trees(char* s, int lcodes, int dcodes, int blcodes);  // 140a9d450: send_all_trees
extern "C" void compress_block(Struct_140a97980* s, const void* ltree, const void* dtree);  // 140a9c8c0: compress_block
extern "C" void init_block(char* s);  // 140a9d080: init_block
extern "C" void bi_windup(Struct_140a97980* s);  // 140a9c600: bi_windup
extern "C" void crt_tr_stored_block(Struct_140a97980* s, char* buf, u32 len, int last);  // 140a9c370: _tr_stored_block
extern "C" const u8 DAT_1419ba0a8[];  // bl_order
extern "C" const char DAT_1419b9bb0[];  // static_ltree
extern "C" const char DAT_1419ba030[];  // static_dtree

namespace {
static __forceinline void SendBits(char* s, int value, int length) {
    int valid = F_(int, s, 0x1714);
    if (valid > 16 - length) {
        u16 v = value;
        F_(u16, s, 0x1710) = (u16)(v << valid) | F_(u16, s, 0x1710);
        F_(u8, F_(char*, s, 0x10), F_(u32, s, 0x28)) = (u8)F_(u16, s, 0x1710);
        ++F_(u32, s, 0x28);
        F_(u8, F_(char*, s, 0x10), F_(u32, s, 0x28)) = F_(u8, s, 0x1711);
        ++F_(u32, s, 0x28);
        u16 sh = F_(u16, s, 0x1714);
        F_(int, s, 0x1714) += length - 16;
        F_(u16, s, 0x1710) = v >> (16 - sh);
    } else {
        F_(u16, s, 0x1710) = (u16)((u16)value << valid) | F_(u16, s, 0x1710);
        F_(int, s, 0x1714) = valid + length;
    }
}

static __forceinline int DetectDataType(char* s) {
    u32 mask = 0xf3ffc07f;
    short* t = &F_(short, s, 0xbc);
    for (long long n = 0; n <= 31; ++n, mask >>= 1, t += 2)
        if ((mask & 1) && *t != 0) return 0;
    if (F_(short, s, 0xe0) != 0 || F_(short, s, 0xe4) != 0 || F_(short, s, 0xf0) != 0) return 1;
    t = &F_(short, s, 0x13c);
    for (long long n = 32; n < 256; ++n, t += 2)
        if (*t != 0) return 1;
    return 0;
}
}

extern "C" void sub_140a9bfa0(Struct_140a97980* self, char* buf, u32 stored_len, int last) {
    u32 opt_lenb, static_lenb;
    int max_blindex = 0;
    if ((*(int*)&self->unkAC) > 0) {
        if (F_(int, (*(char**)&self->stream), 0x48) == 2) F_(int, (*(char**)&self->stream), 0x48) = DetectDataType((char*)self);
        build_tree((char*)self, &self->unkB40[0]);
        build_tree((char*)self, &self->unkB58[0]);
        scan_tree(self, &self->literalTree[0], (self->unkB48));
        scan_tree(self, &self->distanceTree[0], (self->unkB60));
        build_tree((char*)self, &self->unkB70[0]);
        for (max_blindex = 18; max_blindex >= 3; --max_blindex)
            if (F_(short, (char*)self, 0xaa6 + Table_send_all_trees[max_blindex] * 4) != 0) break;
        self->dynamicBitLength += 3 * (max_blindex + 1) + 14;
        opt_lenb = ((u32)self->dynamicBitLength + 3 + 7) >> 3;
        static_lenb = ((u32)self->staticBitLength + 3 + 7) >> 3;
        if (static_lenb <= opt_lenb) opt_lenb = static_lenb;
    } else {
        opt_lenb = static_lenb = stored_len + 5;
    }
    if (stored_len + 4 <= opt_lenb && buf != 0) {
        crt_tr_stored_block(self, buf, stored_len, last);
    } else if ((self->unkB0) == 4 || static_lenb == opt_lenb) {
        SendBits((char*)self, (1 << 1) + last, 3);
        compress_block(self, Table_crt_tr_flush_block, Table_crt_tr_flush_block_2);
    } else {
        SendBits((char*)self, (2 << 1) + last, 3);
        send_all_trees((char*)self, (self->unkB48) + 1, (self->unkB60) + 1, max_blindex + 1);
        compress_block(self, &self->literalTree[0], &self->distanceTree[0]);
    }
    init_block((char*)self);
    if (last) bi_windup(self);
}
