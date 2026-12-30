// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::clear  // src: GUESS (confidence: medium) (clears the node manager at +0x20, the root pointer, the root index (0x7FFF) and the number of leaves)
// Init helper: calls sub_141134f00(this+0x20), zeroes +0x10/+0x1C, sets word +0x18 = 0x7FFF, returns 0x7FFF.
#include <windows.h>

namespace {
// Struct_141134e80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141134e80_a1 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x2];
    unsigned int unk1C;                 // 1C
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141134e80_a1) == 0x28, "Struct_141134e80_a1 layout");
}
extern "C" unsigned int sub_141134f00(char* a);

extern "C" unsigned int sub_141134e80(Struct_141134e80_a1* self /* src: GUESS (high) */) {
    sub_141134f00((char*)&self->unk20);
    self->unk10 = 0;
    unsigned int r = 0x7FFF;
    self->unk18 = r;
    self->unk1C = 0;
    return r;
}
