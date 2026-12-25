// name: GFxCompactedFont<GArrayUnsafeLH_POD<unsigned char, 261> >::GetGlyphHeight  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.615; declared float GFxCompactedFont<GArrayUnsafeLH_POD<unsigned char,261> >::GetGlyphHeight(unsigned int)const)
// Accessor: returns (s3 - s1) * 1024 / *(int*)(a1+0x84) from a decoded record, or 1024.0f for index -1.

namespace {
// Struct_140e1a4b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1a4b0_a1 {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
    unsigned char _pad_58[0x4];
    int unk5C;  // 5C
    unsigned char _pad_60[0x24];
    unsigned int unk84;  // 84
};
static_assert(sizeof(Struct_140e1a4b0_a1) == 0x88, "Struct_140e1a4b0_a1 layout");
}
namespace {
struct Rd {
    void* p;
    unsigned pad;
    short s0, s1, s2, s3;
};
}

extern "C" void GFxGlyphPathIterator_GArrayUnsafeLH_POD_ReadBounds(void*, unsigned int);  // 140e1d6e0

extern "C" float sub_140e1a4b0(Struct_140e1a4b0_a1* self, int a2) {
    Struct_140e1a4b0_a1* a1 = self;
    if (a2 == -1)
        return 1024.0f;
    unsigned idx = a1->unk5C + 8 * a2 + 4;
    Rd r;
    r.p = a1->unk50;
    unsigned char* d = *(unsigned char**)r.p;
    unsigned v = (((unsigned)d[idx + 3] << 8 | d[idx + 2]) << 8 | d[idx + 1]) << 8 | d[idx];
    GFxGlyphPathIterator_GArrayUnsafeLH_POD_ReadBounds(&r, v);
    short v5, v6;
    if (r.s0 >= r.s2 || (v5 = r.s1, v6 = r.s3, r.s1 >= r.s3)) {
        v6 = 0;
        v5 = 0;
    }
    float num = (float)((int)v6 - (int)v5) * 1024.0f;
    return num / (float)a1->unk84;
}
