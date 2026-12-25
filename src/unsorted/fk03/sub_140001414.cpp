// name: XAPOBaseWaveHlpNameSpace::IsValidXWMAWaveFormat  // src: FO4_PDB (XAPOBaseWaveHlpNameSpace::IsValidXWMAWaveFormat, exact hash of the masked bytes, unique on both sides)
// Checks the fields of a wave format that an xWMA stream fixes: 16-bit samples, a block size and a byte rate.
#include <windows.h>
#include <mmreg.h>

extern "C" BOOL sub_140001414(const WAVEFORMATEXTENSIBLE* format) {
    const WAVEFORMATEX& base = format->Format;
    if (base.wBitsPerSample != 16)
        return FALSE;
    if (base.wFormatTag == WAVE_FORMAT_EXTENSIBLE && format->Samples.wValidBitsPerSample != 16)
        return FALSE;
    return base.nBlockAlign != 0 && base.nAvgBytesPerSec != 0;
}
