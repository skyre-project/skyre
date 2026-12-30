// name: XAPOBaseWaveHlpNameSpace::WaveFillSilence  // src: FO4_PDB (XAPOBaseWaveHlpNameSpace::WaveFillSilence, tufill sim 1.00)
// 0x140002a14: fill an audio buffer with silence: 0x80 for 8-bit PCM/IEEE-float-tagged formats
// (unsigned 8-bit silence), 0 otherwise.
#include <string.h>

namespace {
// Struct_140002a14_wfx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140002a14_wfx {
    unsigned char _pad_0[0xE];
    short bitsPerSample;                        // 0E  src: GUESS (medium)
};
static_assert(sizeof(Struct_140002a14_wfx) == 0x10, "Struct_140002a14_wfx layout");
}
extern "C" short XAPOBaseWaveHlpNameSpace_TagFromWaveFormat(const void*);  // 140001f9c
extern "C" void sub_140002a14(void* buf, unsigned long long cb, const Struct_140002a14_wfx* wfx)
{
    int val;
    if (XAPOBaseWaveHlpNameSpace_TagFromWaveFormat(wfx) != 1 && XAPOBaseWaveHlpNameSpace_TagFromWaveFormat(wfx) != 3) {
        val = 0;
    } else {
        val = 0;
        if ((const short)wfx->bitsPerSample == 8) val = 0x80;
    }
    memset(buf, val, cb);
}
