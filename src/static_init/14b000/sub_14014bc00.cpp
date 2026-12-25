// name: EffectSetting::LoadEffectData  // src: GUESS (confidence: medium) (deserializes the fixed 0xec effect data block from the file reader, called only by EffectSetting::Lo)
// swapfixA: retail reads a u32 into d+0 first (was missing -> every later field shifted 4 bytes); u16 field read as 2 bytes.
// sub_14014bc00 -- deserialise the 0xe8+4-byte fixed "effect data" block from the sub-record buffer into
// `d`. Every field is a bounds-checked read (cur + width <= end) through the file's buffer reader;
// u32 fields are byte-swapped in place when the file's swap flag is set, "Q" fields are u32s
// zero-extended into 64-bit slots (swapped through a stack temp), one u16 field and two skipped bytes.
#include "types/TESFile.h"
#include "mem_tag_aligned_stl_free.h"
#include <stdlib.h>

namespace {
// Struct_14014bc00_RD_U16_r_cur: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14014bc00_RD_U16_r_cur {
    unsigned char _pad_0[0x2];
    unsigned char unk02[0x8];           // 02
};
static_assert(sizeof(Struct_14014bc00_RD_U16_r_cur) == 0xA, "Struct_14014bc00_RD_U16_r_cur layout");
}

namespace {
// Struct_14014bc00_SKIP_U8_r_cur: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14014bc00_SKIP_U8_r_cur {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x8];           // 01
};
static_assert(sizeof(Struct_14014bc00_SKIP_U8_r_cur) == 0x9, "Struct_14014bc00_SKIP_U8_r_cur layout");
}

extern "C" {
void TESFileChunkBuffer_ctor(void* reader, void* file);     // buffer reader ctor
void TESFileChunkBuffer_dtor(void* reader);                 // buffer reader dtor
}

struct Reader {
    char*     base;
    unsigned* cur;
    size_t    size;
    char      owned;    // +0x18 (swapfixA: was pad[9], which put `swap` at +0x21 -- uninitialised stack)
    volatile char swap;     // +0x19 (retail re-reads it from the reader object each time)
};

#define RD_U32(OFF)                                                                  if ((char*)(r.cur + 1) <= end) {                                                    FLD<unsigned>(d, OFF) = *r.cur;                                                  r.cur = r.cur + 1;                                                               if (r.swap) FLD<unsigned>(d, OFF) = _byteswap_ulong(FLD<unsigned>(d, OFF));     }
#define RD_Q(OFF)                                                                    if ((char*)(r.cur + 1) <= end) {                                                    unsigned t = *r.cur;                                                             if (r.swap) t = _byteswap_ulong(t);                                              FLD<unsigned long long>(d, OFF) = t;                                             r.cur = r.cur + 1;                                                           }
#define RD_QV(OFF, TMP)                                                              if ((char*)(r.cur + 1) <= end) {                                                    TMP = *r.cur;                                                                    if (r.swap) TMP = _byteswap_ulong(TMP);                                          FLD<unsigned long long>(d, OFF) = TMP;                                           r.cur = r.cur + 1;                                                           }
#define RD_U16(OFF)                                                                  if ((char*)((Struct_14014bc00_RD_U16_r_cur*)r.cur)->unk02 <= end) {                                                      FLD<unsigned short>(d, OFF) = *(unsigned short*)r.cur;                            r.cur = (unsigned*)((Struct_14014bc00_RD_U16_r_cur*)r.cur)->unk02;                                           if (r.swap) FLD<unsigned short>(d, OFF) = _byteswap_ushort(FLD<unsigned short>(d, OFF));     }
#define SKIP_U8()                                                                    if ((char*)((Struct_14014bc00_SKIP_U8_r_cur*)r.cur)->unk01 <= end) r.cur = (unsigned*)((Struct_14014bc00_SKIP_U8_r_cur*)r.cur)->unk01;

extern "C" void sub_14014bc00(char* d, TESFile* file) {
    Reader r;
    volatile unsigned l_48, l_44, l_40, l_3c, l_38, l_34, l_30, l_2c, l_28, l_24, l_20, l_1c, l_18;
    TESFileChunkBuffer_ctor(&r, (void*)file);
    char* end = r.base + r.size;
    RD_U32(0x0)
    RD_U32(0x4)
    RD_Q(0x8)
    RD_U32(0x10)
    RD_U32(0x14)
    RD_U16(0x18)
    SKIP_U8()
    SKIP_U8()
    RD_Q(0x20)
    RD_U32(0x28)
    RD_Q(0x30)
    RD_QV(0x38, l_48)
    RD_U32(0x40)
    RD_U32(0x44)
    RD_U32(0x48)
    RD_U32(0x4c)
    RD_U32(0x50)
    RD_U32(0x54)
    RD_U32(0x58)
    RD_U32(0x5c)
    RD_QV(0x60, l_44)
    RD_QV(0x68, l_40)
    RD_U32(0x70)
    RD_U32(0x74)
    RD_U32(0x78)
    RD_QV(0x80, l_3c)
    RD_QV(0x88, l_38)
    RD_QV(0x90, l_34)
    RD_U32(0x98)
    RD_QV(0xa0, l_30)
    RD_U32(0xa8)
    RD_QV(0xb0, l_2c)
    RD_QV(0xb8, l_28)
    RD_QV(0xc0, l_24)
    RD_QV(0xc8, l_20)
    RD_QV(0xd0, l_1c)
    RD_QV(0xd8, l_18)
    RD_U32(0xe0)
    RD_U32(0xe4)
    RD_U32(0xe8)
    TESFileChunkBuffer_dtor(&r);
}
