// name: CXAPOBase::ValidateFormatDefault  // src: FO4_PDB (CXAPOBase::ValidateFormatDefault, exact hash of the masked bytes, unique on both sides)
// 0x14000307c: validate (and optionally fix up) a WAVEFORMATEX for the engine's mixer: float PCM
// (tag 3 / extensible float subtype), 1..64 channels, 1000..200000 Hz, 32-bit samples.
// Returns S_OK, E_INVALIDARG (0x80070057) if unfixable, or 0x88970001 when something was out of
// spec (fixed in place iff `fix` is set).

namespace {
// Struct_14000307c_w: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14000307c_w {
    unsigned char _pad_0[0x4];
    unsigned int sampleRate;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14000307c_w) == 0x8, "Struct_14000307c_w layout");
}
extern "C" int XAPOBaseWaveHlpNameSpace_IsValidWaveFormat(const void*);  // 140002a78
extern "C" short XAPOBaseWaveHlpNameSpace_TagFromWaveFormat(const void*);  // 140001f9c
extern "C" long sub_14000307c(void* /*unused*/, short* w, int fix)
{
    unsigned hr = 0;
    if (XAPOBaseWaveHlpNameSpace_IsValidWaveFormat(w) == 0) return (long)0x80070057;
    if (XAPOBaseWaveHlpNameSpace_TagFromWaveFormat(w) != 3) {
        hr = 0x88970001;
        if (fix) {
            if (w[0] == -2) {
                w[0xc] = 3; w[0xd] = 0; w[0xe] = 0; w[0xf] = 0x10;
                w[0x10] = 0x80; w[0x11] = -0x5600; w[0x12] = 0x3800; w[0x13] = 0x719b;
            } else {
                w[0] = 3;
            }
        }
    }
    if (w[1] == 0) {
        hr = 0x88970001;
        if (fix) w[1] = 1;
    } else if ((unsigned short)w[1] > 0x40) {
        hr = 0x88970001;
        if (fix) w[1] = 0x40;
    }
    unsigned rate = *(unsigned*)&((Struct_14000307c_w*)w)->sampleRate;
    unsigned clamp = 1000;
    if (rate < 1000 || (clamp = 200000, rate > 200000)) {
        hr = 0x88970001;
        if (fix) *(unsigned*)&((Struct_14000307c_w*)w)->sampleRate = clamp;
    }
    if (w[7] != 0x20) {
        hr = 0x88970001;
        if (fix) w[7] = 0x20;
    }
    if (w[0] == -2 && w[9] != 0x20) {
        hr = 0x88970001;
        if (fix) w[9] = 0x20;
    }
    return (long)hr;
}
