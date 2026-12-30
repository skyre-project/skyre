// name: hkxScene::findRootNodeByName  // src: GUESS (confidence: low) (the root node at +0x28 when its name equals the text without case, or something found through sub_140ca2cb0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ca4c80: returns a1->+0x28 via sub_140ca2cb0 / sub_140aa5930 check on a2

namespace {
// Struct_140ca4c80_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ca4c80_v4 {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;  // 20
};
static_assert(sizeof(Struct_140ca4c80_v4) == 0x28, "Struct_140ca4c80_v4 layout");
}

namespace {
// Struct_140ca4c80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ca4c80_a1 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140ca4c80_a1) == 0x30, "Struct_140ca4c80_a1 layout");
}
extern "C" long long hkxNode_findDescendantByName(void* a, void* b);  // 140ca2cb0
extern "C" unsigned int hkString_strCasecmp(void* a, void* b);  // 140aa5930

extern "C" long long sub_140ca4c80(Struct_140ca4c80_a1* self /* src: GUESS (medium) */, void* nameKey /* src: GUESS (medium) */) {
    if (!nameKey)
        return 0;
    Struct_140ca4c80_v4* unk28 = (Struct_140ca4c80_v4*)self->unk28;
    if (!unk28)
        return 0;
    unsigned long long rootName = unk28->unk20 & ~1ULL;
    if (!rootName || hkString_strCasecmp((void*)rootName, nameKey))
        return hkxNode_findDescendantByName(self->unk28, nameKey);
    return (long long)self->unk28;
}
