// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::clear  // src: GUESS (confidence: medium) (clears the node manager at +0x20, the root pointer, the root index (0x7FFF) and the number of leaves)

namespace {
// Struct_141134e20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141134e20_a1 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x2];
    unsigned int unk1C;                 // 1C
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141134e20_a1) == 0x28, "Struct_141134e20_a1 layout");
}
extern "C" unsigned int sub_141134ee0(char* a);

extern "C" unsigned int sub_141134e20(Struct_141134e20_a1* self /* src: GUESS (high) */) {
    sub_141134ee0((char*)&self->unk20);
    self->unk10 = 0;
    self->unk18 = 0x7FFF;
    self->unk1C = 0;
    return 0x7FFF;
}
