// name: XAPOBaseWaveHlpNameSpace::WaveFormatCopy  // src: FO4_PDB (XAPOBaseWaveHlpNameSpace::WaveFormatCopy, exact hash of the masked bytes, unique on both sides)
// 0x140002078: copy a WAVEFORMATEX into a caller buffer of *pcb bytes (zero-padding the tail);
// *pcb receives the required size.  Same sizing rules as sub_140001fd8.
#include <string.h>
extern "C" void sub_140002078(const short* wfx, void* dst, unsigned long long* pcb)
{
    unsigned long long cap = *pcb;
    unsigned long long copy = 0x20;
    unsigned long long need;
    if (*wfx == 0x165) need = 0x20;
    else if (*wfx == 1) need = 0x12;
    else need = (unsigned long long)(unsigned short)wfx[8] + 0x12;
    *pcb = need;
    if (need <= cap) {
        if (*wfx != 0x165) {
            if (*wfx == 1) copy = 0x10;
            else copy = (unsigned long long)(unsigned short)wfx[8] + 0x12;
        }
        memcpy(dst, wfx, copy);
        memset((char*)dst + copy, 0, cap - copy);
    }
}
