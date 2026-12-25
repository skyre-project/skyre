// name: BSCRC32_Hash  // src: GUESS (confidence: medium) (zeroes a CRC, calls the CRC32 helper with mode 0, returns the hash; many callers hash ID strings)
// sub_140854f50 -- hash of a C string: crc=0; sub_140ce2240(&crc, str, mode=0); return crc.
// (sub_140ce2240 is the CRC32 helper with case-mode switch; mode 0 = raw.)
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240

extern "C" unsigned sub_140854f50(const char* s) {
    unsigned crc = 0;
    BSCRC32_GenerateCRC_e2240(&crc, s, 0);
    return crc;
}
