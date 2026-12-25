// BSCRC32: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCRC32.h
#include "types/BSCRC32.h"
#include <ctype.h>
#include "global_names.h"  // global names
extern "C" const unsigned DAT_141a21be0[256];

// sub_140ce2240  name: BSCRC32::GenerateCRC  // src: FO4_PDB (BSCRC32::GenerateCRC, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140ce2240 -- CRC32 (reflected, table @141a21be0, init 0, no final xor) of a C string with a
// case mode: mode 1 = tolower each char, mode 2 = toupper each char, else as-is.
// Stores the CRC to *out and returns the string length (chars processed).
// static
int BSCRC32::GenerateCRC(unsigned* out /* src: GUESS (high) */, const char* s /* src: GUESS (high) */, int mode /* src: GUESS (high) */) {
    SKD_FN(140ce2240);
    unsigned crc = 0;  // src: GUESS (high)
    int n = 0;  // src: GUESS (high)
    if (s != 0) {
        int c = *s;  // src: GUESS (medium)
        switch (mode) {
        case 1:
            while (c != 0) {
                s = s + 1;
                c = tolower(c);
                n = n + 1;
                crc = str_Empty_14[(((unsigned long long)crc ^ (unsigned)c) & 0xff)] ^ (crc >> 8);
                c = *s;
            }
            break;
        case 2:
            while (c != 0) {
                s = s + 1;
                c = toupper(c);
                n = n + 1;
                crc = str_Empty_14[(((unsigned long long)crc ^ (unsigned)c) & 0xff)] ^ (crc >> 8);
                c = *s;
            }
            break;
        default:
            while (c != 0) {
                s = s + 1;
                n = n + 1;
                crc = str_Empty_14[(((unsigned long long)crc ^ (unsigned)c) & 0xff)] ^ (crc >> 8);
                c = *s;
            }
            break;
        }
    }
    *out = crc;
    return n;
}

// sub_140ce2510  name: BSCRC32::GenerateCRC  // src: FO4_PDB (?GenerateCRC@BSCRC32@@YAXAEAIPEIBXII@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: CRC32Calculator::SizeOfSize)
// sub_140ce2510: CRC-32 (table-driven) over len bytes; stores result to *out and returns it.
// static
unsigned int BSCRC32::GenerateCRC_140ce2510(unsigned int* outCrc /* src: GUESS (medium) */, const char* bytes /* src: GUESS (medium) */, unsigned int length /* src: GUESS (medium) */) {
    SKD_FN(140ce2510);
    unsigned int crc = 0;  // src: GUESS (high)
    if (length) {
        do {
            int byte = *bytes++;  // src: GUESS (medium)
            crc = (crc >> 8) ^ ((unsigned int*)str_Empty_14)[(unsigned char)(crc ^ byte)];
        } while (--length);
        *outCrc = crc;
    } else {
        *outCrc = 0;
    }
    return crc;
}

// sub_140ce25f0  name: BSCRC32::CRC_8Bytes  // src: GUESS (confidence: high) (CRC32 over the 8 bytes of a key with the table at 141a21be0; the hash of all tables with 64 bit keys (FO4: BSCRC32::CRC with BSIntToType<8>); the old name was one of many users)
// sub_140ce25f0 -- 64-bit key hash (table CRC32 over the 8 bytes of the key, low byte first,
// using the 256-entry CRC table at 0x141a21be0, initial value 0, no final xor).
// Writes the 32-bit result to *out.  Used by the BSTHashMap<uint64 key> hash functor.
// static
unsigned long long BSCRC32::CRC_8Bytes(unsigned* out /* src: GUESS (high) */, unsigned long long key /* src: GUESS (high) */) {
    SKD_FN(140ce25f0);
    unsigned long long crc = 0;  // src: GUESS (medium) (running CRC accumulator)
    for (int i = 0; i < 8; ++i) {  // src: GUESS (high) (byte loop counter)
        crc = ((const unsigned*)str_Empty_14)[(unsigned char)(crc ^ key)] ^ (crc >> 8);
        key >>= 8;
    }
    *out = (unsigned)crc;
    return crc;  // src: GUESS (low)
}
