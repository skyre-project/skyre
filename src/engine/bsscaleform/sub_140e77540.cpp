// name: Scaleform::Render::Text::HighlightInfo::IsEqualWithFlags  // src: FO4_PDB (Scaleform::Render::Text::HighlightInfo::IsEqualWithFlags, Diaphora partial match (Same rare MD Index, ratio 0.748), agrees with candidate rank 1)
// sub_140e77540: compare two records' flag-gated fields (bits 0x7/0x8/0x10/0x20 of byte +0xC, dwords at +0/+4/+8)

namespace {
// Struct_140e77540_bytes1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e77540_bytes1 {
    unsigned char _pad_0[0xC];
    unsigned char flags;  // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_140e77540_bytes1) == 0x10, "Struct_140e77540_bytes1 layout");
}

#pragma pack(push, 1)
union ZTmp {
    int dw;
    struct {
        unsigned char a;
        unsigned short b;
        unsigned char c;
    } s;
};
#pragma pack(pop)

namespace {
__forceinline bool fieldMatch(unsigned char flagByte1 /* src: GUESS (medium) */, unsigned char flagByte2 /* src: GUESS (medium) */, int* fields1 /* src: GUESS (medium) */, int* fields2 /* src: GUESS (medium) */, int idx /* src: GUESS (medium) */, int shift /* src: GUESS (medium) */) {
    unsigned char bit2 = (unsigned char)(flagByte2 >> shift) & 1;  // src: GUESS (medium)
    unsigned char bit1 = (unsigned char)(flagByte1 >> shift) & 1;  // src: GUESS (medium)
    if (bit1 != bit2)
        return false;
    int value2;  // src: GUESS (medium)
    int value1;  // src: GUESS (medium)
    if (bit2) {
        value2 = fields2[idx];
    } else {
        ZTmp tmp;  // src: GUESS (medium)
        tmp.s.b = 0;
        tmp.s.a = 0;
        tmp.s.c = 0;
        value2 = tmp.dw;
    }
    if (bit1) {
        value1 = fields1[idx];
    } else {
        ZTmp tmp;  // src: GUESS (medium)
        tmp.s.b = 0;
        tmp.s.a = 0;
        tmp.s.c = 0;
        value1 = tmp.dw;
    }
    return value1 == value2;  // src: GUESS (low)
}
}

extern "C" bool sub_140e77540(int* rec1 /* src: GUESS (medium) */, int* right /* name src: FO4_PDB */, unsigned int flags /* src: GUESS (medium) */) {
    Struct_140e77540_bytes1* bytes1 = (Struct_140e77540_bytes1*)rec1;  // src: GUESS (medium)
    Struct_140e77540_bytes1* bytes2 = (Struct_140e77540_bytes1*)right;  // src: GUESS (medium)
    if ((flags & 7) != 0 && ((bytes1->flags ^ bytes2->flags) & 7) != 0)
        return false;
    if (flags & 8) {
        if (!fieldMatch(bytes1->flags, bytes2->flags, rec1, right, 0, 3))
            return false;
    }
    if (flags & 0x10) {
        if (!fieldMatch(bytes1->flags, bytes2->flags, rec1, right, 1, 4))
            return false;
    }
    if (flags & 0x20) {
        if (!fieldMatch(bytes1->flags, bytes2->flags, rec1, right, 2, 5))
            return false;
    }
    return true;
}
