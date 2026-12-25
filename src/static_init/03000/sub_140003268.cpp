// name: XAPOBaseWaveHlpNameSpace::AllocateWaveFormatExtensibleCopy  // src: FO4_PDB (XAPOBaseWaveHlpNameSpace::AllocateWaveFormatExtensibleCopy, exact hash of the masked bytes, unique on both sides)
// 0x140003268: allocate (>= 0x28 bytes) and fill a WAVEFORMATEXTENSIBLE from a WAVEFORMATEX via
// sub_140002b8c; the size cell is passed by address.
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long);  // 14010b9f0
extern "C" void XAPOBaseWaveHlpNameSpace_WaveFormatExtensibleCopy(const short*, void*, unsigned long long*, unsigned);  // 140002b8c
extern "C" void* sub_140003268(const short* w, unsigned mask)
{
    unsigned long long cb;
    if (*w == 0x165) cb = 0x20;
    else if (*w == 1) cb = 0x12;
    else cb = (unsigned long long)(unsigned short)w[8] + 0x12;
    if (cb < 0x28) cb = 0x28;
    void* p = MemoryManager_Allocate_0b9f0(cb);
    if (p) XAPOBaseWaveHlpNameSpace_WaveFormatExtensibleCopy(w, p, &cb, mask);
    return p;
}
