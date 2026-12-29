// name: bhkPositionConstraintMotor::LoadBinary  // src: GUESS (confidence: medium) (the limited force motor's part, then four numbers)
// sub_1410cfd30: calls sub_141104050(a2,a1), then four stream-style calls on a2->+0x298 writing a1+0x20..0x2C, accumulating into obj+8.
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"

namespace {
// Struct_1410cfd30_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410cfd30_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x4];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x4];           // 24  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x4];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x4];           // 2C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410cfd30_p) == 0x30, "Struct_1410cfd30_p layout");
}
extern "C" void bhkLimitedForceConstraintMotor_LoadBinary(NiStream* a, void* b);  // 141104050

extern "C" int sub_1410cfd30(void* motor /* src: GUESS (medium) */, NiStream* stream /* src: GUESS (medium) */) {
    Struct_1410cfd30_p* p = (Struct_1410cfd30_p*)motor;
    int tmp;
    int r;
    bhkLimitedForceConstraintMotor_LoadBinary(stream, motor);
    NiBinaryStream* o = stream->iStr;
    tmp = 4;
    r = ((int (*)(void*, void*, int, int*, int))(o->_readFn))(o, &p->unk20, 4, &tmp, 1);
    tmp = 4;
    *(int*)&o->_absoluteCurrentPos += r;
    o = stream->iStr;
    r = ((int (*)(void*, void*, int, int*, int))(o->_readFn))(o, &p->unk24, 4, &tmp, 1);
    tmp = 4;
    *(int*)&o->_absoluteCurrentPos += r;
    o = stream->iStr;
    r = ((int (*)(void*, void*, int, int*, int))(o->_readFn))(o, &p->unk28, 4, &tmp, 1);
    tmp = 4;
    *(int*)&o->_absoluteCurrentPos += r;
    o = stream->iStr;
    r = ((int (*)(void*, void*, int, int*, int))(o->_readFn))(o, &p->unk2C, 4, &tmp, 1);
    *(int*)&o->_absoluteCurrentPos += r;
    return r;
}
