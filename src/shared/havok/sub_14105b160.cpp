// name: bhkRigidBody::ReadConstructionInfo  // src: GUESS (confidence: low) (Sequential stream reads fill a fixed-layout descriptor vectors, matrix, flags; sole caller is bhkRig)
// sub_14105b160: deserialize descriptor fields from stream at a2+0x298
#include "types/NiStream.h"
#include "types/BSStream.h"
#include <stdint.h>

namespace {
// Struct_14105b160_desc_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105b160_desc_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14105b160_desc_2) == 0x8, "Struct_14105b160_desc_2 layout");
}

namespace {
// Struct_14105b160_desc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105b160_desc {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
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
    unsigned char unkF4[0x4];           // F4  src: SHAPE (embedded object: address only)
    unsigned char unkF8[0x4];           // F8  src: SHAPE (embedded object: address only)
    unsigned char unkFC[0x1];           // FC  src: SHAPE (embedded object: address only)
    unsigned char unkFD[0x1];           // FD  src: SHAPE (embedded object: address only)
    unsigned char unkFE[0x1];           // FE  src: SHAPE (embedded object: address only)
    unsigned char unkFF[0x1];           // FF  src: SHAPE (embedded object: address only)
    unsigned char unk100[0x1];          // 100  src: SHAPE (embedded object: address only)
    unsigned char unk101[0x1];          // 101  src: SHAPE (embedded object: address only)
    unsigned char unk102[0x1];          // 102  src: SHAPE (embedded object: address only)
    unsigned char unk103[0x5];          // 103  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14105b160_desc) == 0x108, "Struct_14105b160_desc layout");
}

extern "C" int sub_14105ba80(NiStream* reader /* src: GUESS (medium) */);

namespace {
struct Stream {
    char pad0[8];
    uint32_t pos;  // src: GUESS (low)
    uint32_t padC;
    int (*read)(Stream*, void*, uint32_t, uint32_t*, uint32_t);  // src: GUESS (low)
};

__forceinline void ReadBytes(char* ctx /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */, uint32_t size /* src: GUESS (medium) */, uint32_t* elemSize /* src: GUESS (medium) */) {
    Stream* s = (Stream*)((BSStream*)ctx)->iStr;  // src: GUESS (medium)
    *elemSize = size;
    s->pos += s->read(s, dst, size, elemSize, 1);
}
}  // namespace

// desc: output descriptor; reader: context holding the Stream* at +0x298
extern "C" void sub_14105b160(Struct_14105b160_desc* desc /* src: GUESS (medium) */, BSStream* reader /* src: GUESS (medium) */) {
    char dummy1;  // src: GUESS (low)
    uint32_t dummy4;  // src: GUESS (low)
    uint32_t elemSize;  // src: GUESS (medium)
    uint32_t tmp;  // src: GUESS (low)

    ReadBytes((char*)reader, ((Struct_14105b160_desc_2*)desc)->unk00, 4, &elemSize);
    ReadBytes((char*)reader, &tmp, 4, &elemSize);
    desc->unk08 = tmp;

    ReadBytes((char*)reader, &desc->unk10, 1, &elemSize);
    ReadBytes((char*)reader, &dummy1, 1, &elemSize);
    ReadBytes((char*)reader, &dummy1, 1, &elemSize);
    ReadBytes((char*)reader, &dummy1, 1, &elemSize);

    sub_14105ba80(reader);

    ReadBytes((char*)reader, &desc->unk28, 1, &elemSize);
    ReadBytes((char*)reader, &desc->unk2A, 2, &elemSize);
    ReadBytes((char*)reader, &dummy1, 1, &elemSize);
    ReadBytes((char*)reader, &dummy4, 4, &elemSize);
    ReadBytes((char*)reader, &desc->unk30, 4, &elemSize);

    ReadBytes((char*)reader, &tmp, 4, &elemSize);
    desc->unk38 = tmp;

    ReadBytes((char*)reader, &tmp, 4, &elemSize);
    desc->unk40 = tmp;

    ReadBytes((char*)reader, &desc->unk48, 1, &elemSize);
    ReadBytes((char*)reader, &desc->unk4A, 2, &elemSize);
    ReadBytes((char*)reader, &dummy1, 1, &elemSize);

    ReadBytes((char*)reader, &desc->unk50, 0x10, &elemSize);
    ReadBytes((char*)reader, &desc->unk60, 0x10, &elemSize);
    ReadBytes((char*)reader, &desc->unk70, 0x10, &elemSize);
    ReadBytes((char*)reader, &desc->unk80, 0x10, &elemSize);
    ReadBytes((char*)reader, &desc->unk90, 0x30, &elemSize);
    ReadBytes((char*)reader, &desc->unkC0, 0x10, &elemSize);

    ReadBytes((char*)reader, &desc->unkD0, 4, &elemSize);
    ReadBytes((char*)reader, &desc->unkD4, 4, &elemSize);
    ReadBytes((char*)reader, &desc->unkD8, 4, &elemSize);
    ReadBytes((char*)reader, &desc->unkDC, 4, &elemSize);
    ReadBytes((char*)reader, &desc->unkE0, 4, &elemSize);
    ReadBytes((char*)reader, &desc->unkE4, 4, &elemSize);
    ReadBytes((char*)reader, &desc->unkE8, 4, &elemSize);
    ReadBytes((char*)reader, &desc->unkEC, 4, &elemSize);
    ReadBytes((char*)reader, &desc->unkF0, 4, &elemSize);
    ReadBytes((char*)reader, &desc->unkF4, 4, &elemSize);
    ReadBytes((char*)reader, &desc->unkF8, 4, &elemSize);

    ReadBytes((char*)reader, &desc->unkFC, 1, &elemSize);
    ReadBytes((char*)reader, &desc->unkFD, 1, &elemSize);
    ReadBytes((char*)reader, &desc->unkFE, 1, &elemSize);
    ReadBytes((char*)reader, &desc->unkFF, 1, &elemSize);
    ReadBytes((char*)reader, &desc->unk100, 1, &elemSize);
    ReadBytes((char*)reader, &desc->unk101, 1, &elemSize);
    ReadBytes((char*)reader, &desc->unk102, 1, &elemSize);
    ReadBytes((char*)reader, &desc->unk103, 1, &elemSize);

    ReadBytes((char*)reader, &dummy4, 4, &elemSize);
    ReadBytes((char*)reader, &dummy4, 4, &elemSize);
    ReadBytes((char*)reader, &dummy4, 4, &elemSize);
}
