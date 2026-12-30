// name: InitFloatAndVec3Pair  // src: GUESS (confidence: low) (writes a float and two vec3s, then constructs two embedded members at +0x20/+0x30 and returns this)
// sub_1406026c0: init object {float; vec3 a; vec3 b; member@+0x20 ctor; member@+0x30 ctor}, returns this

namespace {
// Struct_1406026c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406026c0_self {
    float unk00;                        // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned char entries[0x1];  // 20 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_1406026c0_self) == 0x24, "Struct_1406026c0_self layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

namespace {
struct InitGuard {
    char* p;
    ~InitGuard() {}
};
}

extern "C" char* sub_1406026c0(Struct_1406026c0_self* self /* src: GUESS (high) */, float value /* src: GUESS (low) */, unsigned* vecA /* src: GUESS (medium) */, unsigned* vecB /* src: GUESS (medium) */) {
    self->unk00 = value;
    // copy two 3-dword vectors (vecA -> +0x4, vecB -> +0x10)
    self->unk04 = vecA[0];
    self->unk08 = vecA[1];
    self->unk0C = vecA[2];
    self->unk10 = vecB[0];
    self->unk14 = vecB[1];
    self->unk18 = vecB[2];
    InitGuard guard = {(char*)&self->entries};  // src: GUESS (medium)
    // construct the two embedded members at +0x20 and +0x30
    BSTArrayHeapAllocator_ctor(guard.p);
    BSTArrayBase_ctor(guard.p + 0x10);
    return (char*)self;  // src: GUESS (low)
}
