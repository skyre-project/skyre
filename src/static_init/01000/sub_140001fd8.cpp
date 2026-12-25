// name: XAPOBaseWaveHlpNameSpace::AllocateWaveFormatCopy  // src: FO4_PDB (XAPOBaseWaveHlpNameSpace::AllocateWaveFormatCopy, exact hash of the masked bytes, unique on both sides)
// 0x140001fd8: duplicate a WAVEFORMATEX into a fresh allocation, zero-padding the tail.
// XMA2-ish tag 0x165 => 0x20-byte copy, PCM (1) => 0x10-byte copy into a 0x12 block,
// otherwise 0x12 + cbSize.
#include <string.h>
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long);  // 14010b9f0
extern "C" void* sub_140001fd8(const short* pFormatSource /* name src: FO4_PDB */)
{
    unsigned long long total = 0x20;
    unsigned long long copy;
    if (*pFormatSource == 0x165) copy = 0x20;
    else if (*pFormatSource == 1) copy = 0x10;
    else copy = (unsigned long long)(unsigned short)pFormatSource[8] + 0x12;
    if (*pFormatSource != 0x165) {
        if (*pFormatSource == 1) total = 0x12;
        else total = (unsigned long long)(unsigned short)pFormatSource[8] + 0x12;
    }
    void* dst = MemoryManager_Allocate_0b9f0(total);
    if (dst) {
        memcpy(dst, pFormatSource, copy);
        memset((char*)dst + copy, 0, total - copy);
    }
    return dst;
}
