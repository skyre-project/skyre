// name: libScePad::HasWrongChecksum  // src: GUESS (confidence: high) (the callers drop a report from the pad if it returns true; the checksum is that of sub_140ea4ac0)
// Whether the CRC-32 at the end of a report that came by radio doesn't fit; the byte for the kind of report counts as its first byte.
#include <string.h>

extern "C" const unsigned DAT_141a40db0[256];  // the CRC-32 table (polynomial 0xEDB88320)

namespace {
__forceinline unsigned AddByte(unsigned crc, unsigned char byte) { return DAT_141a40db0[(unsigned char)(crc ^ byte)] ^ (crc >> 8); }
}

extern "C" bool sub_140ea4b20(unsigned char reportType, const unsigned char* report, int size) {
    const int checkedSize = size - (int)sizeof(unsigned);
    unsigned stored;
    memcpy(&stored, report + checkedSize, sizeof(stored));
    unsigned crc = AddByte(0xFFFFFFFFu, reportType);
    for (int left = checkedSize; left > 0; --left) crc = AddByte(crc, *report++);
    return stored != ~crc;
}
