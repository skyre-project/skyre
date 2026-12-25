// name: hkbGeneratorOutput_ScaleExtraTracks  // src: GUESS (confidence: medium) (called by sub_140b21d20 with a blend weight; multiplies the float data of every track from index 3 up whose onFraction > 0 and whose type byte is 0)
// Tracks buffer: numTracks at +4, 16-byte track headers from +0x10 (+2 numData, +4 dataOffset, +6 elementSize,
// +8 onFraction, +0xd type). For tracks 3.. with onFraction > 0 and type 0, scales all
// (numData * elementSize) / 4 floats at buffer + dataOffset by w (retail loop is the vectorised form).

namespace {
// Struct_140aec370_tracks: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aec370_tracks {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
static_assert(sizeof(Struct_140aec370_tracks) == 0x8, "Struct_140aec370_tracks layout");
}

namespace {
// Struct_140aec370_hdr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aec370_hdr {
    unsigned char _pad_0[0x2];
    short unk02;                        // 02
    short unk04;                        // 04
    short unk06;                        // 06
    float unk08;                        // 08
    unsigned char _pad_C[0x1];
    unsigned char unk0D;  // 0D
    unsigned char _pad_E[0x2];
};
static_assert(sizeof(Struct_140aec370_hdr) == 0x10, "Struct_140aec370_hdr layout");
}

extern "C" void sub_140aec370(float w, char** out) {
    Struct_140aec370_tracks* tracks = (Struct_140aec370_tracks*)*out;
    for (int i = 3; i < tracks->unk04; ++i) {
        Struct_140aec370_hdr* hdr = &((Struct_140aec370_hdr*)tracks)[((long long)i + 1)];
        float* data = (float*)((char*)tracks + hdr->unk04);
        if (i >= tracks->unk04)
            continue;
        if (0.0f >= hdr->unk08)
            continue;
        if (hdr->unk0D != 0)
            continue;
        int n = ((int)hdr->unk06 * (int)hdr->unk02) >> 2;
        for (long long k = 0; k < (long long)n; ++k)
            data[k] = w * data[k];
    }
}
