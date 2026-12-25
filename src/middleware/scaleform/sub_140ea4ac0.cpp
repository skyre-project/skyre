// name: libScePad::ReportChecksum_140ea4ac0  // src: GUESS (confidence: medium) (the callers store the result in the last 4 bytes of a report before they send it)
// sub_140ea4ac0: The CRC-32 of a report that the pad gets by radio: of the report type byte first and then of the report
// without its last 4 bytes, where the checksum goes.
extern "C" const unsigned DAT_141a40db0[256];  // the CRC-32 table (polynomial 0xEDB88320)

namespace {
__forceinline unsigned AddByte(unsigned crc, unsigned char byte) {
    return DAT_141a40db0[(unsigned char)(crc ^ byte)] ^ (crc >> 8);
}
}

extern "C" unsigned sub_140ea4ac0(unsigned char reportType /* src: GUESS (high) */, const unsigned char* report /* src: GUESS (high) */,
                                  int size /* src: GUESS (high) */) {
    unsigned crc = AddByte(0xFFFFFFFFu, reportType);
    for (int left = size - 4; left > 0; --left)
        crc = AddByte(crc, *report++);
    return ~crc;
}
