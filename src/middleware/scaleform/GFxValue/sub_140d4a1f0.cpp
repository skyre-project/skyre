// name: GFxPlaceObject2::HasEventHandlers  // src: GUESS (confidence: medium) (reads the tag's flag byte and returns bit 7, which says that event handlers follow)
// sub_140d4a1f0: clear flag at +0x29, refill via sub_140d78530 if empty, pop byte from buffer at +0x60, return its bit 7.

namespace {
// Struct_140d4a1f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4a1f0_a1 {
    unsigned char _pad_0[0x29];
    char unk29;  // 29
    unsigned char _pad_2A[0x22];
    unsigned int nextPos;                 // 4C  src: GUESS (low)
    int unk50;                          // 50
    int unk54;                          // 54
    unsigned char _pad_58[0x8];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_140d4a1f0_a1) == 0x68, "Struct_140d4a1f0_a1 layout");
}
extern "C" void GFxStream_PopulateBuffer1(char* a);  // 140d78530
extern "C" void GFxStream_SetPosition(char* a, int b);  // 140d79cc0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d4a1f0(Struct_140d4a1f0_a1* stream /* src: GUESS (medium) */) {
    int r8 = stream->unk50;
    unsigned int edx = stream->nextPos;
    stream->unk29 = 0;
    if ((int)(r8 - edx) < 1) {
        GFxStream_PopulateBuffer1((char*)stream);
        edx = stream->nextPos;
        r8 = stream->unk50;
    }
    unsigned char bl = *(unsigned char*)((char*)stream->unk60 + (unsigned long long)edx);
    unsigned int nextPos = edx + 1;
    int ecx = stream->unk54 - r8;
    stream->nextPos = nextPos;
    GFxStream_SetPosition((char*)stream, ecx - 1 + (int)nextPos);
    return bl >> 7;
}
