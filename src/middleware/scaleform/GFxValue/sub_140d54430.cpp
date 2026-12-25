// name: GFxPlaceObject::Unpack  // src: GUESS (confidence: medium) (reads character id, depth, matrix and colour transform from the tag's data)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d54430: build a 2-field bit-reader context on the stack, init object at a2, call helpers.
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140d54430_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d54430_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08;                // 08
    unsigned char unk09[0x7];           // 09  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d54430_a1) == 0x10, "Struct_140d54430_a1 layout");
}

namespace {
// Struct_140d54430_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d54430_a2 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x1C];          // 38  src: SHAPE (embedded object: address only)
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x3];
    unsigned char unk5F;                // 5F
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140d54430_a2) == 0x78, "Struct_140d54430_a2 layout");
}

extern "C" long long GFxStreamContext_ReadMatrix(void* ctx, void* dst);  // 140d78f30
extern "C" long long GFxStreamContext_ReadCxformRgb(void* ctx, void* dst);  // 140d787f0

namespace {
struct Ctx {
    const unsigned char* p;
    long long a;
    long long b;
    unsigned int c;
};
}

extern "C" long long sub_140d54430(Struct_140d54430_a1* self, Struct_140d54430_a2* data /* src: GUESS (medium) */) {
    Ctx L;
    long long r;
    L.a = -1;
    _ReadWriteBarrier();
    data->unk68 = 0;
    data->unk60 = 0;
    data->unk70 = 0;
    _ReadWriteBarrier();
    data->unk5F |= 2;
    _ReadWriteBarrier();
    L.b = 0;
    const unsigned char* q = (const unsigned char*)&self->unk09;
    L.p = q;
    _ReadWriteBarrier();
    L.c = 0;
    _ReadWriteBarrier();
    unsigned int unk58 = q[0];
    unk58 |= (unsigned int)q[1] << 8;
    L.b = 2;
    _ReadWriteBarrier();
    data->unk58 = unk58;
    _ReadWriteBarrier();
    data->unk5F |= 1;
    _ReadWriteBarrier();
    unsigned int unk54 = q[2];
    unk54 |= (unsigned int)q[3] << 8;
    L.b = 4;
    _ReadWriteBarrier();
    data->unk54 = unk54;
    _ReadWriteBarrier();
    data->unk5F |= 4;
    _ReadWriteBarrier();
    r = GFxStreamContext_ReadMatrix(&L, &data->unk38);
    if (self->unk08) {
        data->unk5F |= 8;
        return GFxStreamContext_ReadCxformRgb(&L, &data->unk18);
    }
    return r;
}
