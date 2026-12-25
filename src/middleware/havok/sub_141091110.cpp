// name: hkConstraintCinfo::LoadBinary  // src: LE_MAP (?LoadBinary@hkConstraintCinfo@@UAEXAAVNiStream@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141091110: calls sub_140ee51a0(a2), vfunc+0x20 on a1, then a2->0x298 fnptr+0x10 with (4 bytes at a1+0x10, count 4), accumulates result into obj+8.
#include "types/hkConstraintCinfo.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"

namespace {
// Struct_141091110_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141091110_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141091110_a1) == 0x18, "Struct_141091110_a1 layout");
}
extern "C" unsigned NiStream_ReadMultipleLinkIDs(NiStream* self);  // 140ee51a0

extern "C" int sub_141091110(Struct_141091110_a1* self /* src: GUESS (medium) */, NiStream* stream) {
    NiStream_ReadMultipleLinkIDs(stream);
    ((hkConstraintCinfo*)self)->CreateData();
    NiBinaryStream* text = stream->iStr;
    int componentSize = 4;
    int r = (((int (*)(char*, char*, unsigned int, int*, int))text->_readFn))((char*)text, (char*)&self->unk10, 4, &componentSize, 1);
    *(int*)&text->_absoluteCurrentPos += r;
    return r;
}
