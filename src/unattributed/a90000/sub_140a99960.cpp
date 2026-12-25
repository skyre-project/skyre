// name: deflateReset  // src: GUESS (confidence: high) (zlib deflateResetKeep plus lm_init: checks strm/state, resets adler/crc seed, clears hash head, load)
// sub_140a99960: zlib-style deflate reset (validate stream, init state, clear head table, load config row)
#include "global_names.h"  // global names

namespace {
// Struct_140a99960_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a99960_s {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    long long unk10;  // 10
    unsigned char _pad_18[0x8];
    long long unk20;                    // 20
    int unk28;                          // 28
    int unk2C;                          // 2C
    unsigned char _pad_30[0x10];
    int unk40;                          // 40
    int unk44;                          // 44
    unsigned char _pad_48[0x10];
    int unk58;  // 58
    unsigned char _pad_5C[0xC];
    void* unk68;                        // 68
    int unk70;                          // 70
    int unk74;                          // 74
    unsigned char _pad_78[0xC];
    int unk84;                          // 84
    int unk88;                          // 88
    unsigned char _pad_8C[0x4];
    long long unk90;  // 90
    unsigned char _pad_98[0x4];
    int unk9C;                          // 9C
    int unkA0;                          // A0
    int unkA4;                          // A4
    int unkA8;                          // A8
    int unkAC;                          // AC
    unsigned char _pad_B0[0x4];
    int unkB4;                          // B4
    int unkB8;                          // B8
    unsigned char _pad_BC[0x1650];
    int unk170C;  // 170C
};
static_assert(sizeof(Struct_140a99960_s) == 0x1710, "Struct_140a99960_s layout");
}

namespace {
// Struct_140a99960_strm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a99960_strm {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
    unsigned char _pad_10[0xC];
    int unk1C;                          // 1C
    long long unk20;                    // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
    unsigned char _pad_40[0x8];
    int unk48;                          // 48
    unsigned int unk4C;                 // 4C
};
static_assert(sizeof(Struct_140a99960_strm) == 0x50, "Struct_140a99960_strm layout");
}
extern "C" unsigned int adler32(unsigned int adler, const void* buf, unsigned int len);  // 140a9a8b0
extern "C" unsigned int crc32(unsigned int crc, const void* buf, unsigned int len);  // 140a9ac80
extern "C" void sub_140a9c300(void* state /* src: GUESS (medium) deflate state passed to init */);
extern "C" void* crt_memset(void* dest /* src: GUESS (medium) memset-like destination */,
                            int value /* src: GUESS (medium) fill byte */,
                            unsigned long long size /* src: GUESS (medium) fill length in bytes */);
extern "C" char DAT_1419b74b0[];

extern "C" int sub_140a99960(Struct_140a99960_strm* strm /* src: GUESS (high) */) {
    if (!strm)
        return -2;
    Struct_140a99960_s* state = (Struct_140a99960_s*)strm->unk28;  // src: GUESS (medium) deflate state pointer
    if (!state || !strm->unk30 || !strm->unk38)
        return -2;
    strm->unk48 = 2;
    strm->unk1C = 0;
    strm->unk0C = 0;
    strm->unk20 = 0;
    int wrap = state->unk2C;  // src: GUESS (medium) wrap mode, negative means raw
    state->unk20 = state->unk10;
    state->unk28 = 0;
    if (wrap < 0) {
        wrap = -wrap;
        state->unk2C = wrap;
    }
    int status = 0x71;  // src: GUESS (low) init state marker
    if (wrap)
        status = 0x2a;
    state->unk08 = status;
    unsigned checksum;  // src: GUESS (medium) adler32 or crc32 seed
    if (wrap == 2)
        checksum = crc32(0, 0, 0);
    else
        checksum = adler32(0, 0, 0);
    strm->unk4C = checksum;
    state->unk40 = 0;
    sub_140a9c300(state);
    Struct_140a99960_s* s = (Struct_140a99960_s*)strm->unk28;  // src: GUESS (medium) deflate state, reloaded after call
    int hashSize = s->unk74;  // src: GUESS (low) hash table size
    // head table is zeroed; the last slot is written before the bulk clear
    s->unk58 = 2 * s->unk44;
    *(unsigned short*)((char*)s->unk68 + 2 * (unsigned)(hashSize - 1)) = 0;
    crt_memset(s->unk68, 0,
               (unsigned long long)(unsigned)(s->unk74 - 1) * 2);
    int level = s->unkAC;  // src: GUESS (low) config table row index
    const unsigned short* configTable = (const unsigned short*)str_Empty_10;  // src: GUESS (medium) 8-entry config rows
    s->unkA8 = configTable[8 * level + 1];
    s->unkB4 = configTable[8 * level];
    s->unkB8 = configTable[8 * level + 2];
    int configFlags = configTable[8 * level + 3];  // src: GUESS (low) fourth config field
    s->unk90 = 0;
    s->unk84 = 0;
    s->unk9C = 0;
    s->unk170C = 0;
    s->unk70 = 0;
    s->unkA4 = configFlags;
    s->unkA0 = 2;
    s->unk88 = 2;
    return 0;
}
