// name: hkpBallAndSocketConstraintData::hkpBallAndSocketConstraintData  // src: EXE (constructor, RTTI: sets the vtable of hkpBallAndSocketConstraintData and the reference count)
// sub_140b65b50 -- hkpBallAndSocketConstraintData ctor: vtable, header fields, atom limits, a unit-float helper at +0x64, sentinel
// at +0x68, zeroed pivot vectors at +0x30/+0x40.
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b65b50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b65b50_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    int memSizeAndFlags;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long userData;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    short unk20;  // 20
    unsigned char _pad_22[0xE];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    short unk50;                        // 50
    char unk52;                         // 52
    unsigned char _pad_53[0x1];
    int unk54;  // 54
    unsigned char _pad_58[0x8];
    int unk60;                          // 60
    unsigned char tauFactor[0x4];           // 64  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long unk68;                    // 68
};
static_assert(sizeof(Struct_140b65b50_self) == 0x70, "Struct_140b65b50_self layout");
}
extern "C" char vtbl_1419f2a20[];
extern "C" void QuantizeFloatToByte(void*, float*);  // 140aa4190
extern "C" float DAT_141b5be28;
extern "C" void* sub_140b65b50(Struct_140b65b50_self* self) {
    float one = kFloat_1_copy10;
    self->vtbl = vtbl_1419f2a20;
    self->memSizeAndFlags = 0x1ffff;
    self->userData = 0;
    self->unk20 = 3;
    self->unk50 = 0x17;
    self->unk52 = 0;
    self->unk54 = 0x5f7ffff0;
    self->unk60 = 0x10005;
    float v[8];
    v[0] = one;
    QuantizeFloatToByte(&self->tauFactor, v);
    __m128 z = _mm_setzero_ps();
    self->unk68 = 0x7f7fffee;
    (*(__m128*)&self->unk30) = z;
    (*(__m128*)&self->unk40) = z;
    return self;
}
