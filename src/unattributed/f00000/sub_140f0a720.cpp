// name: BSFlattenedBoneTree::GetIndexOfWorldTransform  // src: GUESS (confidence: medium) (the index of the 0x80-byte bone record whose +0x34 is the given address, or -1; NiSkinInstance::FindBoneInTree uses it)
// sub_140f0a720: index of the record (+0x130, 0x80 bytes each) whose +0x34 is p, -1 when p is none of them
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.

namespace {
// Struct_140f0a720_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSFlattenedBoneTree (confidence: medium), field names from there)
struct Struct_140f0a720_self {
    unsigned char _pad_0[0x128];
    int numBones;  // 128
    unsigned char _pad_12C[0x4];
    char* boneEntries;  // 130
};
static_assert(sizeof(Struct_140f0a720_self) == 0x138, "Struct_140f0a720_self layout");
}
namespace {
struct Entry_140f0a720 {
    unsigned char unk00[0x34];
    unsigned key;  // 34
    unsigned char unk38[0x48];
};
}

// body: MUDCRAB (gamebryo/nimain/Unkf0a720.cpp)
extern "C" int sub_140f0a720(Struct_140f0a720_self* self, char* p) {
    const Entry_140f0a720* entries = (const Entry_140f0a720*)self->boneEntries;
    int index = -1;
    const Entry_140f0a720* entry = (const Entry_140f0a720*)p;
    if (entry >= entries && entry < entries + self->numBones) {
        index = (int)(entry - entries);
        if ((const unsigned*)p != &entries[index].key)
            index = -1;
    }
    return index;
}
