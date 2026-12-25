// name: XAPOBaseWaveHlpNameSpace::AllocateWaveFormatInitialize  // src: FO4_PDB (XAPOBaseWaveHlpNameSpace::AllocateWaveFormatInitialize, exact hash of the masked bytes, unique on both sides)
#include <stddef.h>
struct Opaque_140002c08_p;
// name: CreateWaveFormatEx  // src: GUESS (confidence: medium) (allocates a 0x12/0x28/0x32-byte block chosen by tag, channels and bits, then fills it via sub_140002)
// 0x140002c08: allocate and initialise a WAVEFORMATEX(-TENSIBLE) block (XAudio2 helper lib).
// Block size: 0x32 for tag 2 (ADPCM), else 0x12, widened to 0x28 (extensible) when channels > 2,
// a channel mask is given, valid-bits != container bits, or PCM > 16 bits.
extern "C" void* MemoryManager_Allocate_0b9f0(long long);  // 14010b9f0
extern "C" void XAPOBaseWaveHlpNameSpace_WaveFormatInitialize(void*, long long, short, unsigned short, unsigned, unsigned short,
                              unsigned short, int, unsigned short);
extern "C" void* sub_140002c08(ptrdiff_t size, short tag, unsigned short chans, unsigned rate,
                               unsigned short bits, unsigned short validBits, int mask, unsigned short extra)
{
    if (tag == 2) {
        size = 0x32;
    } else {
        if (size == 0) size = 0x12;
        if (chans > 2 || mask != 0 || (validBits != 0 && validBits != bits) || (tag == 1 && bits > 0x10))
            size = 0x28;
    }
    Opaque_140002c08_p* p = (Opaque_140002c08_p*)(MemoryManager_Allocate_0b9f0(size));
    if (p) XAPOBaseWaveHlpNameSpace_WaveFormatInitialize(p, size, tag, chans, rate, bits, validBits, mask, extra);
    return p;
}
