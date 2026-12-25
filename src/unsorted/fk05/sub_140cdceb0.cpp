// name: BSWaveFile::SwapWaveFormatEndian  // src: GUESS (confidence: medium) (byteswaps WAVEFORMATEX/EXTENSIBLE/XMA fields by format tag; called from ParseHeader)
// Endian-swaps WAVEFORMATEX / WAVEFORMATEXTENSIBLE / XMA wave format structures in place.
#include <intrin.h>
#include <stdint.h>

extern "C" void sub_140cdceb0(const uint16_t* tag, uint16_t* fmt, uint32_t size) {
    switch (*tag) {
    case 0x0001:
        fmt[0] = _byteswap_ushort(fmt[0]);
        fmt[1] = _byteswap_ushort(fmt[1]);
        reinterpret_cast<uint32_t*>(fmt)[1] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[1]);
        reinterpret_cast<uint32_t*>(fmt)[2] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[2]);
        fmt[6] = _byteswap_ushort(fmt[6]);
        fmt[7] = _byteswap_ushort(fmt[7]);
        break;
    case 0x0161:
        if (size == 0x12) {
            fmt[0] = _byteswap_ushort(fmt[0]);
            fmt[1] = _byteswap_ushort(fmt[1]);
            reinterpret_cast<uint32_t*>(fmt)[1] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[1]);
            reinterpret_cast<uint32_t*>(fmt)[2] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[2]);
            fmt[6] = _byteswap_ushort(fmt[6]);
            fmt[7] = _byteswap_ushort(fmt[7]);
            fmt[8] = _byteswap_ushort(fmt[8]);
        } else if (size == 0x28) {
            fmt[0] = _byteswap_ushort(fmt[0]);
            fmt[1] = _byteswap_ushort(fmt[1]);
            reinterpret_cast<uint32_t*>(fmt)[1] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[1]);
            reinterpret_cast<uint32_t*>(fmt)[2] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[2]);
            fmt[6] = _byteswap_ushort(fmt[6]);
            fmt[7] = _byteswap_ushort(fmt[7]);
            fmt[8] = _byteswap_ushort(fmt[8]);
            fmt[9] = _byteswap_ushort(fmt[9]);
            reinterpret_cast<uint32_t*>(fmt)[5] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[5]);
            reinterpret_cast<uint32_t*>(fmt)[6] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[6]);
            fmt[14] = _byteswap_ushort(fmt[14]);
            fmt[15] = _byteswap_ushort(fmt[15]);
        }
        break;
    case 0x0166:
        fmt[0] = _byteswap_ushort(fmt[0]);
        fmt[1] = _byteswap_ushort(fmt[1]);
        reinterpret_cast<uint32_t*>(fmt)[1] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[1]);
        reinterpret_cast<uint32_t*>(fmt)[2] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[2]);
        fmt[6] = _byteswap_ushort(fmt[6]);
        fmt[7] = _byteswap_ushort(fmt[7]);
        fmt[8] = _byteswap_ushort(fmt[8]);
        fmt[9] = _byteswap_ushort(fmt[9]);
        reinterpret_cast<uint32_t*>(fmt)[5] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[5]);
        reinterpret_cast<uint32_t*>(fmt)[6] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[6]);
        reinterpret_cast<uint32_t*>(fmt)[7] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[7]);
        reinterpret_cast<uint32_t*>(fmt)[8] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[8]);
        reinterpret_cast<uint32_t*>(fmt)[9] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[9]);
        reinterpret_cast<uint32_t*>(fmt)[10] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[10]);
        reinterpret_cast<uint32_t*>(fmt)[11] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[11]);
        fmt[25] = _byteswap_ushort(fmt[25]);
        break;
    case 0xFFFE:
        fmt[0] = _byteswap_ushort(fmt[0]);
        fmt[1] = _byteswap_ushort(fmt[1]);
        reinterpret_cast<uint32_t*>(fmt)[1] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[1]);
        reinterpret_cast<uint32_t*>(fmt)[2] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[2]);
        fmt[6] = _byteswap_ushort(fmt[6]);
        fmt[7] = _byteswap_ushort(fmt[7]);
        fmt[8] = _byteswap_ushort(fmt[8]);
        fmt[9] = _byteswap_ushort(fmt[9]);
        reinterpret_cast<uint32_t*>(fmt)[5] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[5]);
        reinterpret_cast<uint32_t*>(fmt)[6] = _byteswap_ulong(reinterpret_cast<uint32_t*>(fmt)[6]);
        fmt[14] = _byteswap_ushort(fmt[14]);
        fmt[15] = _byteswap_ushort(fmt[15]);
        break;
    default:
        break;
    }
}
