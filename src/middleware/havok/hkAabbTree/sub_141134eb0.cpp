// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,u32>::clear  // src: GUESS (confidence: medium) (clears the node manager at +0x20, the root pointer, the root index (0x7FFFFFFF) and the number of leaves)
// sub_141134eb0: calls sub_141134f10(a1+0x20), sets qword [a1+0x18]=0x7fffffff and [a1+0x10]=0, returns 0.

namespace {
// Struct_141134eb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141134eb0_a1 {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141134eb0_a1) == 0x28, "Struct_141134eb0_a1 layout");
}
extern "C" unsigned int sub_141134f10(char* a);

extern "C" long long sub_141134eb0(Struct_141134eb0_a1* self /* src: GUESS (high) */) {
    sub_141134f10((char*)&self->unk20);
    self->unk18 = 0x7fffffffLL;
    self->unk10 = 0;
    return 0;
}
