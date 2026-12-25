// name: hkaSplineCompressedAnimation::write16  // src: FO4_PDB (order: between 140c4d5b0 and 140c4ec20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 54, here 54)
// sub_140c4eba0: call sub_140c4ec20(2), store 16-bit a1 at (*a2) + (*(int*)(a2+8) - 2), return *a2

namespace {
// Struct_140c4eba0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c4eba0_a2 {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c4eba0_a2) == 0x10, "Struct_140c4eba0_a2 layout");
}
extern "C" void hkaSplineCompressedAnimation_writeZeros(int, __int64*);  // 140c4ec20

extern "C" __int64 sub_140c4eba0(short shortValue /* src: GUESS (medium) */, Struct_140c4eba0_a2* object /* src: GUESS (low) */) {
    hkaSplineCompressedAnimation_writeZeros(2, (__int64*)object);
    int off = object->unk08 - 2;
    __int64 base = object->unk00;
    *(short*)((char*)base + off) = shortValue;
    return base;
}
