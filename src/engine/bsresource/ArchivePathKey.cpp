// ArchivePathKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ArchivePathKey.h
#include "types/ArchivePathKey.h"
#include "ref_counted_inc_dec_release.h"
#include "skd_ints.h"
namespace {
// Struct_140ed3eb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed3eb0_a1 {
    unsigned int unk00;  // +00
    int unk04;  // +04
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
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
char* ArchivePathKey::Construct_140ed3eb0(const char* dirPath /* src: GUESS (high) */, const char* fileName /* src: GUESS (high) */) {
    SKD_FN(140ed3eb0);
    Struct_140ed3eb0_a1* resultKey = (Struct_140ed3eb0_a1*)this;
    int extWord = 0;  // src: GUESS (high) packed 4-char extension, stored at +4
    *(unsigned long long*)&resultKey->unk00 = 0;
    *(int*)&resultKey->unk08 = 0;
    if (dirPath) {
        int curCh = *dirPath;  // src: GUESS (low)
        const char* strEnd = dirPath;  // src: GUESS (low)
        int prevCh;  // src: GUESS (low)
        const char* dirEnd;  // src: GUESS (medium) end of directory part
        if (!*dirPath) {
            dirEnd = strEnd;
        } else {
            do {
                ++strEnd;
                prevCh = curCh;
                curCh = *strEnd;
            } while (*strEnd);
            if (prevCh == 0x5c || prevCh == 0x2f) {  // strip one trailing '\' or '/'
                dirEnd = strEnd - 1;
                if (strEnd - 1 == dirPath) dirEnd = strEnd;
            } else {
                dirEnd = strEnd;
            }
        }
        void* dirLowerTbl = BSResource_EntryDB_GetSingleton();  // src: GUESS (low) lower-case table
        BSResource_ComputeMappedCRC32(&resultKey->unk08, dirPath, dirEnd - dirPath, (const char*)dirLowerTbl);
    }
    if (fileName) {
        char* lowerTbl = BSResource_EntryDB_GetSingleton();  // src: GUESS (medium) lower-case table
        unsigned* crcTable = 0;  // src: GUESS (medium) CRC32 table
        const char* stemStart = fileName;  // src: GUESS (medium) scan position within stem
        unsigned crc = 0;  // src: GUESS (high) running CRC32
        sub_140ce2220(&crcTable);
        int ch = *fileName;  // src: GUESS (low)
        if (ch) {
            do {
                if (ch == 0x2e) {  // on each '.', restart CRC over the span since the last dot
                    u64 i = 0;  // src: GUESS (low) loop counter
                    unsigned long long len = fileName - stemStart;  // src: GUESS (low) span length
                    if (stemStart > fileName) len = 0;
                    if (len) {
                        do {
                            long long c = *stemStart;  // src: GUESS (low) current stem char
                            ++i;
                            ++stemStart;
                            crc = (crc >> 8) ^ crcTable[(unsigned char)((unsigned long long)crc ^ (unsigned long long)(long long)lowerTbl[c])];
                        } while (i < len);
                    }
                }
                ch = *++fileName;
            } while (ch);
            if (stemStart < fileName) {
                char firstCh = *stemStart;  // src: GUESS (low)
                const char* extP = stemStart + 1;  // src: GUESS (medium) first char after the dot
                if (firstCh == 0x2e && extP < fileName) {
                    long long extFirstChar = *extP;  // src: GUESS (low) extension char 0
                    const char* e1P = extP + 1;  // src: GUESS (low)
                    extWord = (char)lowerTbl[extFirstChar];
                    if (e1P < fileName) {
                        long long extSecondChar = *e1P;  // src: GUESS (low) extension char 1
                        const char* e2P = e1P + 1;  // src: GUESS (low)
                        extWord |= (int)(char)lowerTbl[extSecondChar] << 8;
                        if (e2P < fileName) {
                            long long extThirdChar = *e2P;  // src: GUESS (low) extension char 2
                            const char* e3P = e2P + 1;  // src: GUESS (low)
                            extWord |= (int)(char)lowerTbl[extThirdChar] << 0x10;
                            if (e3P < fileName) extWord |= (int)(char)lowerTbl[*e3P] << 0x18;
                        }
                    }
                }
            }
        }
        resultKey->unk00 = crc;
        resultKey->unk04 = extWord;
    }
    return (char*)resultKey;
}
