// BSResource__FileID: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__FileID.h
#include "types/BSResource__FileID.h"
#include <stdint.h>
#include "skd_ints.h"
namespace {
// Struct_140ed3d50_hashOut_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed3d50_hashOut_2 {
    unsigned char _pad_0[0x4];
    int extension;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed3d50_hashOut_2) == 0x8, "Struct_140ed3d50_hashOut_2 layout");
}
namespace {
}
// Opaque_140ed3d50_crcTableRaw: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed3d50_crcTableRaw;
extern "C" void sub_140ce2220(void* a);
extern "C" void* BSResource_EntryDB_GetSingleton(void);

// sub_140ed3d50  name: BSResource::FileID::FileID  // src: FO4_PDB (BSResource::FileID::FileID, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.834), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ed3d50: CRC-hash the dot-separated path segments of a key string into *a1 and pack up to 4 trailing bytes (mapped) into a1+4.
long long BSResource__FileID::FileID(char* path /* src: GUESS (medium) */) {
    SKD_FN(140ed3d50);
    BSResource__FileID* hashOut /* src: GUESS (medium) */ = this;
    int packed = 0;  // src: GUESS (medium) packed trailing-byte value
    hashOut->unk00 = 0;
    char* charMap = (char*)BSResource_EntryDB_GetSingleton();  // src: GUESS (low) byte-mapping table
    Opaque_140ed3d50_crcTableRaw* crcTableRaw = 0;  // src: GUESS (medium) CRC table pointer out-param
    char* segStart = path;  // src: GUESS (medium) start of current segment
    unsigned int crc = 0;  // src: GUESS (high) running CRC value
    sub_140ce2220(&crcTableRaw);
    unsigned int* crcTable = (unsigned int*)crcTableRaw;  // src: GUESS (medium)
    for (int ch = *path; ch; ch = *++path) {  // src: GUESS (medium) current character
        if (ch == 0x2e) {  // '.' separates segments
            u64 k = 0;  // src: GUESS (high) loop index
            unsigned long long segLen = path - segStart;  // src: GUESS (medium)
            if (segStart > path)
                segLen = 0;
            if (segLen) {
                do {
                    long long c = *segStart;  // src: GUESS (medium) current segment char
                    ++k;
                    ++segStart;
                    crc = (crc >> 8) ^ crcTable[(unsigned char)(crc ^ charMap[c])];
                } while (k < segLen);
            }
        }
    }
    *(unsigned int*)hashOut = crc;
    if (segStart < path) {
        char nextCh = *segStart;  // src: GUESS (medium) first byte after last dot
        char* firstByteAt = segStart + 1;  // src: GUESS (medium)
        if (nextCh == 0x2e && firstByteAt < path) {
            long long firstByteCode = *firstByteAt;  // src: GUESS (medium) trailing byte 0
            char* secondByteAt = firstByteAt + 1;  // src: GUESS (medium)
            packed = charMap[firstByteCode];
            if (secondByteAt < path) {
                long long secondByteCode = *secondByteAt;  // src: GUESS (medium) trailing byte 1
                char* thirdByteAt = secondByteAt + 1;  // src: GUESS (medium)
                packed |= charMap[secondByteCode] << 8;
                if (thirdByteAt < path) {
                    long long thirdByteCode = *thirdByteAt;  // src: GUESS (medium) trailing byte 2
                    char* fourthByteAt = thirdByteAt + 1;  // src: GUESS (medium)
                    packed |= charMap[thirdByteCode] << 0x10;
                    if (fourthByteAt < path)
                        packed |= charMap[*fourthByteAt] << 0x18;
                }
            }
        }
        ((Struct_140ed3d50_hashOut_2*)hashOut)->extension = packed;
    }
    return (long long)hashOut;  // src: GUESS (low)
}
