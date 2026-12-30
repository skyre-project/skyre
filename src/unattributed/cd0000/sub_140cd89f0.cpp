// name: ReverbConvertI3DL2ToNative  // src: LE_MAP (?ReverbConvertI3DL2ToNative@@YAXPBUXAUDIO2FX_REVERB_I3DL2_PARAMETERS@@PAUXAUDIO2FX_REVERB_PARAMETERS@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// Fills a 0x30-byte settings record from float source fields; returns a1[0] as dword.

namespace {
// Struct_140cd89f0_pNative: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd89f0_pNative {
    unsigned char _pad_0[0x9];
    unsigned char unk09[0x7];  // 09  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cd89f0_pNative) == 0x10, "Struct_140cd89f0_pNative layout");
}

namespace {
// Struct_140cd89f0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd89f0_rec {
    unsigned int firstDword;                 // 00  src: GUESS (low)
    int dist;                          // 04  src: GUESS (low)
    unsigned char level;                // 08  src: GUESS (low)
    unsigned char _pad_9[0x4];
    unsigned char unk0D;                // 0D
    unsigned char unk0E;                // 0E
    unsigned char unk0F;                // 0F
    unsigned char packedNeg;                // 10  src: GUESS (low)
    unsigned char unk11;                // 11
    unsigned char packedPos;                // 12  src: GUESS (low)
    unsigned char unk13;                // 13
    unsigned int unk14;                 // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140cd89f0_rec) == 0x38, "Struct_140cd89f0_rec layout");
}

namespace {
// Struct_140cd89f0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd89f0_src {
    unsigned char _pad_0[0x10];
    float unk10;                        // 10
    float angle;                        // 14  src: GUESS (low)
    unsigned char _pad_18[0x4];
    float unk1C;  // 1C
    unsigned char _pad_20[0x4];
    float unk24;                        // 24
    float unk28;                        // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
};
static_assert(sizeof(Struct_140cd89f0_src) == 0x34, "Struct_140cd89f0_src layout");
}
extern "C" float log10f_a9a3e(float);  // 1415a9a3e

extern "C" long long sub_140cd89f0(Struct_140cd89f0_src* pI3DL2 /* name src: FO4_PDB */, Struct_140cd89f0_rec* pNative /* name src: FO4_PDB */) {
    *(unsigned int*)((Struct_140cd89f0_pNative*)pNative)->unk09 = 0x1B060605u;
    pNative->unk0D = 0x1B;
    pNative->unk30 = 0x42C80000u;
    pNative->unk11 = 4;
    pNative->unk13 = 6;
    pNative->unk18 = (float)*((int*)pI3DL2 + 1) * 0.01f;
    pNative->unk1C = (float)*((int*)pI3DL2 + 2) * 0.01f;
    float angle = pI3DL2->angle;  // src: GUESS (low)
    float scaled = log10f_a9a3e(angle);  // src: GUESS (low)
    float outValue;  // src: GUESS (low)
    if (angle < 1.0f) {
        pNative->packedNeg = 8;
        int posScaled = (int)(float)(scaled * 4.0f);  // src: GUESS (low)
        if (posScaled < (int)0xFFFFFFF8) posScaled = 0xFFFFFFF8;
        unsigned char packedPos = posScaled + 8;  // src: GUESS (low)
        if (posScaled >= 0) packedPos = 8;
        pNative->packedPos = packedPos;
        outValue = pI3DL2->unk10;
    } else {
        int negScaled = (int)(float)(scaled * -4.0f);  // src: GUESS (low)
        if (negScaled < (int)0xFFFFFFF8) negScaled = 0xFFFFFFF8;
        unsigned char packedNeg = negScaled + 8;  // src: GUESS (low)
        pNative->packedPos = 8;
        if (negScaled >= 0) packedNeg = 8;
        pNative->packedNeg = packedNeg;
        outValue = pI3DL2->unk10 * pI3DL2->angle;
    }
    pNative->unk28 = outValue;
    float dist = pI3DL2->unk1C * 1000.0f;  // src: GUESS (low)
    float clampedDist;  // src: GUESS (low)
    if (dist < 300.0f)
        clampedDist = (dist > 1.0f) ? dist : 1.0f;
    else
        clampedDist = 299.0f;  // src: GUESS (low)
    pNative->dist = clampedDist;
    float level = pI3DL2->unk24 * 1000.0f;  // src: GUESS (low)
    if (level >= 85.0f) level = 84.0f;  // clamp to the byte range the record stores
    pNative->level = (unsigned char)(int)level;
    pNative->unk20 = (float)*((int*)pI3DL2 + 6) * 0.01f;
    pNative->unk24 = (float)*((int*)pI3DL2 + 8) * 0.01f;
    float ratio = pI3DL2->unk28 * 0.15f;  // src: GUESS (low)
    pNative->unk0E = (unsigned char)(int)ratio;
    pNative->unk0F = (unsigned char)(int)ratio;
    pNative->unk2C = pI3DL2->unk2C;
    pNative->unk14 = pI3DL2->unk30;
    unsigned int firstDword = *(unsigned int*)pI3DL2;  // src: GUESS (medium)
    pNative->firstDword = firstDword;
    return firstDword;
}
