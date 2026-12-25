// name: BSCRC32::CRC_4Bytes  // src: GUESS (confidence: high) (CRC32 over the 4 bytes of a key with the table at 141a21be0; the hash of all tables with 32 bit keys (FO4: BSCRC32::CRC with BSIntToType<4>); the old name was one of many users)
// sub_140ce2570 -- 32-bit table-driven CRC (zero init, no final xor) over the low 4 bytes of
// `key`, written to *out. Table is the standard CRC32 table in .rdata. (key is a 64-bit parameter
// in the original; only bits 0..31 participate.)
#include "global_names.h"  // global names
extern "C" const unsigned char DAT_141a21be0[];

extern "C" void sub_140ce2570(unsigned* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    unsigned keyBytes1to3 = (unsigned)(key >> 8) & 0xffffff;  // src: GUESS (medium) bytes 1..3 of key, fed to the CRC loop
    unsigned tableEntry0 = ((const unsigned*)str_Empty_14)[(key & 0xff)];  // src: GUESS (medium) first table lookup
    unsigned crc = ((const unsigned*)str_Empty_14)[(unsigned long long)((keyBytes1to3 ^ tableEntry0) & 0xff)] ^ (tableEntry0 >> 8);  // src: GUESS (medium) running CRC
    crc = ((const unsigned*)str_Empty_14)[(unsigned long long)(((keyBytes1to3 >> 8) ^ crc) & 0xff)] ^ (crc >> 8);
    *out = ((const unsigned*)str_Empty_14)[(unsigned long long)(((keyBytes1to3 >> 16) ^ crc) & 0xff)] ^ (crc >> 8);
}
