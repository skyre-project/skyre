// name: hkpMoppSphereVirtualMachine_Query  // src: GUESS (confidence: medium) (takes a sphere into the code's integer space and runs the MOPP byte code)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b94d30: fills a1's transform/bounds fields from float input a3 and tail-calls sub_140b94e00.

namespace {
// Struct_140b94d30_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b94d30_a1_2 {
    unsigned char _pad_0[0x22];
    short cellX;  // 22  src: GUESS (medium)
    unsigned char _pad_24[0x2];
    short cellY;  // 26  src: GUESS (medium)
    unsigned char _pad_28[0x2];
    short cellZ;  // 2A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b94d30_a1_2) == 0x2C, "Struct_140b94d30_a1_2 layout");
}

namespace {
// Struct_140b94d30_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b94d30_a1 {
    long long queryTag;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x18];
    int scaledX;                          // 20  src: GUESS (low)
    int scaledY;                          // 24  src: GUESS (low)
    int scaledZ;                          // 28  src: GUESS (low)
    int scaledRadius;                          // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140b94d30_a1) == 0x30, "Struct_140b94d30_a1 layout");
}

namespace {
// Struct_140b94d30_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b94d30_a2 {
    unsigned char _pad_0[0x10];
    float offsetX;                        // 10  src: GUESS (medium)
    float offsetY;                        // 14  src: GUESS (medium)
    float offsetZ;                        // 18  src: GUESS (medium)
    float scale;                        // 1C  src: GUESS (medium)
    long long moppData;                    // 20  src: GUESS (medium)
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
    __int64 unk20 = moppCode->moppData;
    object->queryTag = queryTag;
    float t = posIn[0] - moppCode->offsetX;
    f.c = 0x10;
    object->scaledX = (int)(t * moppCode->scale) - 1;
    object->scaledY = (int)((posIn[1] - moppCode->offsetY) * moppCode->scale) - 1;
    object->scaledZ = (int)((posIn[2] - moppCode->offsetZ) * moppCode->scale) - 1;
    float scaledRadius = posIn[3] * moppCode->scale;
    f.v[0] = ((Struct_140b94d30_a1_2*)object)->cellX;
    f.v[1] = ((Struct_140b94d30_a1_2*)object)->cellY;
    f.v[2] = ((Struct_140b94d30_a1_2*)object)->cellZ;
    f.z0 = 0;
    f.z1 = 0;
    int unk2C = (int)scaledRadius + 2;
    object->scaledRadius = unk2C;
    f.v[3] = (unk2C >> 0x10) + 1;
    return hkpMoppSphereVirtualMachine_querySphereOnTree(object, &f, (void*)unk20, queryTag);
}
