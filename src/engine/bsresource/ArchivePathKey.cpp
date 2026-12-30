// ArchivePathKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ArchivePathKey.h
#include "types/ArchivePathKey.h"
#include "ref_counted_inc_dec_release.h"
#include "skd_ints.h"
namespace {
// Struct_140ed3eb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed3eb0_a1 {
    unsigned int fileHash;  // +00  src: GUESS (medium)
    int extension;  // +04  src: GUESS (medium)
    unsigned char directoryHash[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed3eb0_a1) == 0x10, "Struct_140ed3eb0_a1 layout");
}
extern "C" char* BSResource_EntryDB_GetSingleton();
extern "C" int BSResource_ComputeMappedCRC32(void*, const char*, int, const char*);
extern "C" void sub_140ce2220(void*);

// sub_140ed3eb0  name: ArchivePathKey::ArchivePathKey  // src: GUESS (confidence: high) (constructor-shaped; fills nameHash/extWord/dirHash fields and returns this; CRC32 over stem, packed )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ed3eb0 -- archive path key ctor: { u32 nameHash; u32 extWord; dirHash... } from a directory string (dirPath, trailing
// slash stripped, hashed into resultKey+8 via sub_140ce2480 with the lower-case table) and a file-name string (fileName): CRC32 over the
// stem (up to the final '.') and a packed 4-char little-endian extension word (lower-cased). Returns resultKey.
// body: MUDCRAB (bssystem/PathID_ed3eb0.cpp)
char* ArchivePathKey::Construct_140ed3eb0(const char* dirPath /* src: GUESS (high) */, const char* fileName /* src: GUESS (high) */) {
    SKD_FN(140ed3eb0);
    Struct_140ed3eb0_a1* resultKey = (Struct_140ed3eb0_a1*)this;
    *(unsigned long long*)&resultKey->fileHash = 0;
    *(int*)&resultKey->directoryHash = 0;
    if (dirPath) {
        const char* current = dirPath;  // src: GUESS (low)
        int last = 0;  // src: GUESS (low)
        for (int character = *current; character; character = *++current) {
            last = character;
        }
        const char* dirEnd;  // src: GUESS (medium) end of directory part
        if (last == 0x5c || last == 0x2f) {  // strip one trailing '\' or '/'
            dirEnd = current - 1;
            if (dirEnd == dirPath) dirEnd = current;
        } else {
            dirEnd = current;
        }
        BSResource_ComputeMappedCRC32(&resultKey->directoryHash, dirPath, dirEnd - dirPath, BSResource_EntryDB_GetSingleton());
    }
    if (fileName) {
        const char* const lowerTbl = BSResource_EntryDB_GetSingleton();  // src: GUESS (medium) lower-case table
        unsigned int* crcTable = 0;  // src: GUESS (medium) CRC32 table
        const char* current = fileName;
        const char* stemStart = fileName;  // src: GUESS (medium) scan position within stem
        unsigned int crc = 0;  // src: GUESS (high) running CRC32
        unsigned int extWord = 0;  // src: GUESS (high) packed 4-char extension, stored at +4
        sub_140ce2220(&crcTable);
        for (int character = *current; character; character = *++current) {
            if (character == '.') {  // on each '.', add the span since the last dot to the CRC
                while (stemStart < current) {
                    const int index = lowerTbl[*stemStart++];
                    crc = (crc >> 8) ^ crcTable[(index ^ crc) & 0xFF];
                }
            }
        }
        if (stemStart < current) {
            const int dot = *stemStart++;
            if (dot == '.') {
                if (stemStart < current) {
                    extWord = lowerTbl[*stemStart++];
                    if (stemStart < current) {
                        extWord |= lowerTbl[*stemStart++] << 8;
                        if (stemStart < current) {
                            extWord |= lowerTbl[*stemStart++] << 16;
                            if (stemStart < current) {
                                extWord |= lowerTbl[*stemStart] << 24;
                            }
                        }
                    }
                }
            }
        }
        resultKey->fileHash = crc;
        resultKey->extension = extWord;
    }
    return (char*)resultKey;
}
