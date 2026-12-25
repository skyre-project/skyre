// name: GFxPlaceObject2::HasEventHandlers  // src: GUESS (confidence: medium) (reads the tag's flag byte and returns bit 7, which says that event handlers follow)
// sub_140d4a1f0: clear flag at +0x29, refill via sub_140d78530 if empty, pop byte from buffer at +0x60, return its bit 7.

namespace {
// Struct_140d4a1f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4a1f0_a1 {
    unsigned char _pad_0[0x29];
    char unk29;  // 29
    unsigned char _pad_2A[0x22];
    unsigned int unk4C;                 // 4C
    int unk50;                          // 50
    int unk54;                          // 54
    unsigned char _pad_58[0x8];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_140d4a1f0_a1) == 0x68, "Struct_140d4a1f0_a1 layout");
}
extern "C" void GFxStream_PopulateBuffer1(char* a);  // 140d78530
extern "C" void GFxStream_SetPosition(char* a, int b);  // 140d79cc0

extern "C" long long sub_140d4a1f0(Struct_140d4a1f0_a1* a1) {
    int r8 = a1->unk50;
    unsigned int edx = a1->unk4C;
    a1->unk29 = 0;
    if ((int)(r8 - edx) < 1) {
        GFxStream_PopulateBuffer1((char*)a1);
        edx = a1->unk4C;
        r8 = a1->unk50;
    }
    unsigned char bl = *(unsigned char*)((char*)a1->unk60 + (unsigned long long)edx);
    unsigned int v5 = edx + 1;
    int ecx = a1->unk54 - r8;
    a1->unk4C = v5;
    GFxStream_SetPosition((char*)a1, ecx - 1 + (int)v5);
    return bl >> 7;
}
