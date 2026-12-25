// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,u32>::clear  // src: GUESS (confidence: medium) (clears the node manager at +0x20, the root pointer and the root index (0x7FFFFFFF))

namespace {
// Struct_141134e50_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141134e50_a {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141134e50_a) == 0x28, "Struct_141134e50_a layout");
}
extern "C" unsigned int sub_141134ef0(char* a);

extern "C" int sub_141134e50(Struct_141134e50_a* a) {
    sub_141134ef0((char*)&a->unk20);
    a->unk18 = 0x7FFFFFFF;
    a->unk10 = 0;
    return 0;
}
