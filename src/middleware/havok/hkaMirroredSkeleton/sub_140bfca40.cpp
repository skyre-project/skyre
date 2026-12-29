// name: hkaMirroredSkeleton::getDataChunks  // src: HAVOK_SDK (declared in hkaMirroredSkeleton.h; describes the object, the parent indices, the pair map and the invariants as data chunks)
// locals: src: GUESS (confidence: medium) (named from their use)
// Fills a 0x40-byte descriptor at a2 from object a1 (three sub_140bfd1b0 queries), returns 2*query result.

namespace {
// Struct_140bfca40_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkaMirroredSkeleton, field names from there)
struct Struct_140bfca40_a1 {
    unsigned char _pad_0[0x10];
    char* bonePairMap;  // 10
    unsigned char _pad_18[0x8];
    char* parentIndices;  // 20
    unsigned char _pad_28[0x8];
    char* boneInvariants;  // 30
};
static_assert(sizeof(Struct_140bfca40_a1) == 0x38, "Struct_140bfca40_a1 layout");
}

namespace {
// Struct_140bfca40_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bfca40_a2 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                        // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    void* unk30;                        // 30
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140bfca40_a2) == 0x40, "Struct_140bfca40_a2 layout");
}
extern "C" unsigned int hkaMirroredSkeleton_GetNumBones(char* a);  // 140bfd1b0

extern "C" unsigned int sub_140bfca40(Struct_140bfca40_a1* self, Struct_140bfca40_a2* chunksOut) {
    chunksOut->unk00 = self;
    chunksOut->unk08 = 0x50;
    unsigned int numDofs = hkaMirroredSkeleton_GetNumBones((char*)self);
    chunksOut->unk10 = self->parentIndices;
    chunksOut->unk18 = numDofs + numDofs;
    unsigned int numTracks = hkaMirroredSkeleton_GetNumBones((char*)self);
    chunksOut->unk20 = self->boneInvariants;
    chunksOut->unk28 = (numTracks + 1) << 4;
    unsigned int r = hkaMirroredSkeleton_GetNumBones((char*)self) * 2;
    chunksOut->unk30 = self->bonePairMap;
    chunksOut->unk38 = r;
    return r;
}
