// name: XAPOBaseWaveHlpNameSpace::IsValidXmaWaveFormat  // src: FO4_PDB (XAPOBaseWaveHlpNameSpace::IsValidXmaWaveFormat, exact hash of the masked bytes, unique on both sides)
// 0x140001508: validator for a wave-format-like descriptor (extensible-header + per-channel entries).
// Returns 1 iff the header is well-formed and every 0x14-byte entry passes the checks.

namespace {
// Struct_140001508_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140001508_e {
    unsigned char _pad_0[0x2];
    unsigned short channelMask;               // 02  src: GUESS (medium)
};
static_assert(sizeof(Struct_140001508_e) == 0x4, "Struct_140001508_e layout");
}

namespace {
// Struct_140001508_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140001508_p {
    unsigned char _pad_0[0x2];
    short bitsPerSample;                        // 02  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned short count;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    int sampleRate;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x8];
    unsigned char unk1C[0x4];           // 1C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140001508_p) == 0x20, "Struct_140001508_p layout");
}
extern "C" int sub_140001508(const Struct_140001508_p* p)
{
    if (*(const unsigned short*)&p->sampleRate < 0x20) return 0;
    unsigned count = (const unsigned short)p->count;
    unsigned ok = (-((const int)p->sampleRate != 0) &
                                       -((const short)p->count != 0) &
                                       (((const unsigned char*)p)[0xb] == 2 && (const short)p->bitsPerSample == 0x10));
    if (count != 0) {
        const Struct_140001508_e* e = (Struct_140001508_e*)&p->unk1C;
        unsigned long long left = count;
        do {
            ok = (*(const int*)((const unsigned char*)e - 0xc) != (const int)p->sampleRate) ? 0u : ok;
            ok = ((((const unsigned char*)e)[0] & 0xf) > 4) ? 0u : ok;
            ok = ((((const unsigned char*)e)[0] & 0xf0) > 0x30) ? 0u : ok;
            ok = (((const unsigned char*)e)[1] != 1 && ((const unsigned char*)e)[1] != 2) ? 0u : ok;
            unsigned short m = *(const unsigned short*)&e->channelMask;
            if (m != 0) {
                unsigned short bits = 0;
                do { ++bits; m &= (unsigned short)(m - 1); } while (m != 0);
                ok = (bits != ((const unsigned char*)e)[1]) ? 0u : ok;
            }
            e += 5;
            --left;
        } while (left != 0);
    }
    return (unsigned char)ok;
}
