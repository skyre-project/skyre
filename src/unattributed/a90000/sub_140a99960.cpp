// name: deflateReset  // src: GUESS (confidence: high) (zlib deflateResetKeep plus lm_init: checks strm/state, resets adler/crc seed, clears hash head, load)
// sub_140a99960: zlib-style deflate reset (validate stream, init state, clear head table, load config row)
#include "global_names.h"  // global names

namespace {
// Struct_140a99960_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a99960_s {
    unsigned char _pad_0[0x8];
    int status;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long pendingBuffer;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long pendingOut;                    // 20  src: GUESS (medium)
    int pendingCount;                          // 28  src: GUESS (low)
    int wrap;                          // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x10];
    int lastFlush;                          // 40  src: GUESS (low)
    int windowSize;                          // 44  src: GUESS (medium)
    unsigned char _pad_48[0x10];
    int windowBytes;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0xC];
    void* hashHeads;                        // 68  src: GUESS (medium)
    int insertHash;                          // 70  src: GUESS (low)
    int hashSize;                          // 74  src: GUESS (low)
    unsigned char _pad_78[0xC];
    int blockStart;                          // 84  src: GUESS (low)
    int prevLength;                          // 88  src: GUESS (low)
    unsigned char _pad_8C[0x4];
    long long unk90;  // 90
    unsigned char _pad_98[0x4];
    int lookahead;                          // 9C  src: GUESS (medium)
    int matchLength;                          // A0  src: GUESS (low)
    int configFlags;                          // A4  src: GUESS (low)
    int unkA8;                          // A8
    int level;                          // AC  src: GUESS (low)
    unsigned char _pad_B0[0x4];
    int unkB4;                          // B4
    int unkB8;                          // B8
    unsigned char _pad_BC[0x1650];
    int insertCount;  // 170C  src: GUESS (medium)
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
    void* state;                        // 28  src: GUESS (low)
    void* allocFunc;                        // 30  src: GUESS (low)
    void* freeFunc;                        // 38  src: GUESS (low)
    unsigned char _pad_40[0x8];
    int unk48;                          // 48
    unsigned int checksum;                 // 4C  src: GUESS (low)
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
    Struct_140a99960_s* state = (Struct_140a99960_s*)strm->state;  // src: GUESS (medium) deflate state pointer
    if (!state || !strm->allocFunc || !strm->freeFunc)
        return -2;
    strm->unk48 = 2;
    strm->unk1C = 0;
    strm->unk0C = 0;
    strm->unk20 = 0;
    int wrap = state->wrap;  // src: GUESS (medium) wrap mode, negative means raw
    state->pendingOut = state->pendingBuffer;
    state->pendingCount = 0;
    if (wrap < 0) {
        wrap = -wrap;
        state->wrap = wrap;
    }
    int status = 0x71;  // src: GUESS (low) init state marker
    if (wrap)
        status = 0x2a;
    state->status = status;
    unsigned checksum;  // src: GUESS (medium) adler32 or crc32 seed
    if (wrap == 2)
        checksum = crc32(0, 0, 0);
    else
        checksum = adler32(0, 0, 0);
    strm->checksum = checksum;
    state->lastFlush = 0;
    sub_140a9c300(state);
    Struct_140a99960_s* s = (Struct_140a99960_s*)strm->state;  // src: GUESS (medium) deflate state, reloaded after call
    int hashSize = s->hashSize;  // src: GUESS (low) hash table size
    // head table is zeroed; the last slot is written before the bulk clear
    s->windowBytes = 2 * s->windowSize;
    *(unsigned short*)((char*)s->hashHeads + 2 * (unsigned)(hashSize - 1)) = 0;
    crt_memset(s->hashHeads, 0,
               (unsigned long long)(unsigned)(s->hashSize - 1) * 2);
    int level = s->level;  // src: GUESS (low) config table row index
    const unsigned short* configTable = (const unsigned short*)str_Empty_10;  // src: GUESS (medium) 8-entry config rows
    s->unkA8 = configTable[8 * level + 1];
    s->unkB4 = configTable[8 * level];
    s->unkB8 = configTable[8 * level + 2];
    int configFlags = configTable[8 * level + 3];  // src: GUESS (low) fourth config field
    s->unk90 = 0;
    s->blockStart = 0;
    s->lookahead = 0;
    s->insertCount = 0;
    s->insertHash = 0;
    s->configFlags = configFlags;
    s->matchLength = 2;
    s->prevLength = 2;
    return 0;
}
