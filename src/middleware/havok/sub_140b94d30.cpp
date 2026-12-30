// name: hkpMoppSphereVirtualMachine_Query  // src: GUESS (confidence: medium) (takes a sphere into the code's integer space and runs the MOPP byte code)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b94d30: fills a1's transform/bounds fields from float input a3 and tail-calls sub_140b94e00.

namespace {
// Struct_140b94d30_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b94d30_a1_2 {
    unsigned char _pad_0[0x22];
    short unk22;  // 22
    unsigned char _pad_24[0x2];
    short unk26;  // 26
    unsigned char _pad_28[0x2];
    short unk2A;  // 2A
};
static_assert(sizeof(Struct_140b94d30_a1_2) == 0x2C, "Struct_140b94d30_a1_2 layout");
}

namespace {
// Struct_140b94d30_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b94d30_a1 {
    long long queryTag;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x18];
    int unk20;                          // 20
    int unk24;                          // 24
    int unk28;                          // 28
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_140b94d30_a1) == 0x30, "Struct_140b94d30_a1 layout");
}

namespace {
// Struct_140b94d30_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b94d30_a2 {
    unsigned char _pad_0[0x10];
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    long long unk20;                    // 20
};
static_assert(sizeof(Struct_140b94d30_a2) == 0x28, "Struct_140b94d30_a2 layout");
}
extern "C" __int64 hkpMoppSphereVirtualMachine_querySphereOnTree(void* self, void* arr, void* p, __int64);  // 140b94e00

extern "C" __int64 sub_140b94d30(Struct_140b94d30_a1* object /* src: GUESS (low) */, Struct_140b94d30_a2* moppCode /* src: GUESS (medium) */, float* posIn /* src: GUESS (medium) */, __int64 queryTag /* src: GUESS (medium) */) {
    struct {
        int v[4];
        __int64 z0;
        __int64 z1;
        __int64 c;
    } f;
    __int64 unk20 = moppCode->unk20;
    object->queryTag = queryTag;
    float t = posIn[0] - moppCode->unk10;
    f.c = 0x10;
    object->unk20 = (int)(t * moppCode->unk1C) - 1;
    object->unk24 = (int)((posIn[1] - moppCode->unk14) * moppCode->unk1C) - 1;
    object->unk28 = (int)((posIn[2] - moppCode->unk18) * moppCode->unk1C) - 1;
    float scaledRadius = posIn[3] * moppCode->unk1C;
    f.v[0] = ((Struct_140b94d30_a1_2*)object)->unk22;
    f.v[1] = ((Struct_140b94d30_a1_2*)object)->unk26;
    f.v[2] = ((Struct_140b94d30_a1_2*)object)->unk2A;
    f.z0 = 0;
    f.z1 = 0;
    int unk2C = (int)scaledRadius + 2;
    object->unk2C = unk2C;
    f.v[3] = (unk2C >> 0x10) + 1;
    return hkpMoppSphereVirtualMachine_querySphereOnTree(object, &f, (void*)unk20, queryTag);
}
