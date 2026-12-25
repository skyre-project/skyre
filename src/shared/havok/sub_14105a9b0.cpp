// name: bhkRigidBody::ReadCInfo  // src: GUESS (confidence: medium) (reads a fixed 0xFC-byte field sequence from the stream, returns bytes consumed, called from bhkRigid)
// sub_14105a9b0: deserializes a 0xFC-byte structure from the stream at *(a2 + 0x298)
#include "types/NiStream.h"
#include <stdint.h>

namespace {
// Struct_14105a9b0_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105a9b0_dst_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14105a9b0_dst_2) == 0x8, "Struct_14105a9b0_dst_2 layout");
}

namespace {
// Struct_14105a9b0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105a9b0_dst {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x2];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk2A[0x6];           // 2A  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned char unk48[0x2];           // 48  src: SHAPE (embedded object: address only)
    unsigned char unk4A[0x6];           // 4A  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x30];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x10];          // C0  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x4];           // D0  src: SHAPE (embedded object: address only)
    unsigned char unkD4[0x4];           // D4  src: SHAPE (embedded object: address only)
    unsigned char unkD8[0x4];           // D8  src: SHAPE (embedded object: address only)
    unsigned char unkDC[0x4];           // DC  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x4];           // E0  src: SHAPE (embedded object: address only)
    unsigned char unkE4[0x4];           // E4  src: SHAPE (embedded object: address only)
    unsigned char unkE8[0x4];           // E8  src: SHAPE (embedded object: address only)
    unsigned char unkEC[0x4];           // EC  src: SHAPE (embedded object: address only)
    unsigned char unkF0[0x4];           // F0  src: SHAPE (embedded object: address only)
    unsigned char unkF4[0x1];           // F4  src: SHAPE (embedded object: address only)
    unsigned char unkF5[0x1];           // F5  src: SHAPE (embedded object: address only)
    unsigned char unkF6[0x1];           // F6  src: SHAPE (embedded object: address only)
    unsigned char unkF7[0x1];           // F7  src: SHAPE (embedded object: address only)
    unsigned char unkF8[0x1];           // F8  src: SHAPE (embedded object: address only)
    unsigned char unkF9[0x1];           // F9  src: SHAPE (embedded object: address only)
    unsigned char unkFA[0x1];           // FA  src: SHAPE (embedded object: address only)
    unsigned char unkFB[0x5];           // FB  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14105a9b0_dst) == 0x100, "Struct_14105a9b0_dst layout");
}

extern "C" int sub_14105ba80(char* stream /* src: GUESS (medium) */);

namespace {
struct Stream {
    void** vftable;
    uint32_t pos;
    uint32_t pad0C;
    int(__fastcall* transfer)(Stream*, void*, uint32_t, uint32_t*, uint32_t);
};

__forceinline void ReadBytes(char* ctx, void* dst, uint32_t size, uint32_t* step) {
    Stream* s = *(Stream**)(ctx + 0x298);
    *step = size;
    s->pos += s->transfer(s, dst, size, step, 1);
}

__forceinline uint32_t GetStreamPos(char* ctx) {
    Stream* s = *(Stream**)(ctx + 0x298);
    return ((uint32_t(__fastcall*)(Stream*))s->vftable[3])(s);
}
}  // namespace

// Reads the record fields in file order; returns the number of bytes consumed.
extern "C" uint32_t sub_14105a9b0(Struct_14105a9b0_dst* dst /* src: GUESS (medium) */, NiStream* reader /* src: GUESS (medium) */) {
    uint8_t skip8;  // src: GUESS (high)
    uint32_t xferCount;  // src: GUESS (high)
    uint32_t tmp32;  // src: GUESS (medium)
    uint32_t skip32;  // src: GUESS (high)

    uint32_t startPos = GetStreamPos((char*)reader);

    ReadBytes((char*)reader, ((Struct_14105a9b0_dst_2*)dst)->unk00, 4, &xferCount);
    ReadBytes((char*)reader, &tmp32, 4, &xferCount);
    dst->unk08 = tmp32;

    ReadBytes((char*)reader, &dst->unk10, 1, &xferCount);
    ReadBytes((char*)reader, &skip8, 1, &xferCount);
    ReadBytes((char*)reader, &skip8, 1, &xferCount);
    ReadBytes((char*)reader, &skip8, 1, &xferCount);

    ((void(__fastcall*)(char*, char*))sub_14105ba80)((char*)reader, (char*)&dst->unk18);

    ReadBytes((char*)reader, &dst->unk28, 1, &xferCount);
    ReadBytes((char*)reader, &dst->unk2A, 2, &xferCount);
    ReadBytes((char*)reader, &skip8, 1, &xferCount);
    ReadBytes((char*)reader, &skip32, 4, &xferCount);
    ReadBytes((char*)reader, &dst->unk30, 4, &xferCount);

    ReadBytes((char*)reader, &tmp32, 4, &xferCount);
    dst->unk38 = tmp32;

    ReadBytes((char*)reader, &tmp32, 4, &xferCount);
    dst->unk40 = tmp32;

    ReadBytes((char*)reader, &dst->unk48, 1, &xferCount);
    ReadBytes((char*)reader, &dst->unk4A, 2, &xferCount);
    ReadBytes((char*)reader, &skip8, 1, &xferCount);

    ReadBytes((char*)reader, &dst->unk50, 0x10, &xferCount);
    ReadBytes((char*)reader, &dst->unk60, 0x10, &xferCount);
    ReadBytes((char*)reader, &dst->unk70, 0x10, &xferCount);
    ReadBytes((char*)reader, &dst->unk80, 0x10, &xferCount);
    ReadBytes((char*)reader, &dst->unk90, 0x30, &xferCount);
    ReadBytes((char*)reader, &dst->unkC0, 0x10, &xferCount);

    ReadBytes((char*)reader, &dst->unkD0, 4, &xferCount);
    ReadBytes((char*)reader, &dst->unkD4, 4, &xferCount);
    ReadBytes((char*)reader, &dst->unkD8, 4, &xferCount);
    ReadBytes((char*)reader, &dst->unkDC, 4, &xferCount);
    ReadBytes((char*)reader, &dst->unkE0, 4, &xferCount);
    ReadBytes((char*)reader, &dst->unkE4, 4, &xferCount);
    ReadBytes((char*)reader, &dst->unkE8, 4, &xferCount);
    ReadBytes((char*)reader, &dst->unkEC, 4, &xferCount);
    ReadBytes((char*)reader, &dst->unkF0, 4, &xferCount);

    ReadBytes((char*)reader, &dst->unkF4, 1, &xferCount);
    ReadBytes((char*)reader, &dst->unkF5, 1, &xferCount);
    ReadBytes((char*)reader, &dst->unkF6, 1, &xferCount);
    ReadBytes((char*)reader, &dst->unkF7, 1, &xferCount);
    ReadBytes((char*)reader, &dst->unkF8, 1, &xferCount);
    ReadBytes((char*)reader, &dst->unkF9, 1, &xferCount);
    ReadBytes((char*)reader, &dst->unkFA, 1, &xferCount);
    ReadBytes((char*)reader, &dst->unkFB, 1, &xferCount);

    ReadBytes((char*)reader, &skip32, 4, &xferCount);

    return GetStreamPos((char*)reader) - startPos;
}
