// name: BuildHuffmanDecodeTable  // src: GUESS (confidence: medium) (builds canonical Huffman lookup from 16 length counts; fills length, code, and limit arrays; returns)
// sub_1415ddb70 -- canonical Huffman decode-table builder: from 16 code-length counts at a2 fills the symbol
// length list (+0x500), first-code/offset arrays (+0x200 codes, +0x608 limits, +0x650 deltas) and a 512-entry
// fast lookup table (+0x0). Returns 0 if the code set is over-subscribed.
#include <string.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1415ddb70_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ddb70_table {
    unsigned char _pad_0[0x200];
    unsigned short codes;  // 200  src: GUESS (medium)
    unsigned char _pad_202[0x2FE];
    unsigned char codeLengths[0x108];        // 500  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int maxCodes;                         // 608  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ddb70_table) == 0x60C, "Struct_1415ddb70_table layout");
}
extern "C" int sub_1415ddb70(Struct_1415ddb70_table* table /* src: GUESS (medium) */, unsigned* codeLengthCounts /* src: GUESS (high) */) {
    int symbol = 0;  // src: GUESS (medium) -- running symbol index for the fast table
    int totalSymbols = 0;  // src: GUESS (high) -- sum of all counts
    int bitLength = 0;  // src: GUESS (medium) -- 0-based code length while scanning counts
    s64 symbolPos = 0;  // src: GUESS (medium) -- write offset into the length list
    do {
        unsigned count = *codeLengthCounts;  // src: GUESS (high)
        if ((int)count > 0) {
            totalSymbols += count;
            __stosb(&((unsigned char*)table)[symbolPos + 0x500], bitLength + 1, count);
            symbolPos += count;
        }
        ++bitLength;
        ++codeLengthCounts;
    } while (bitLength < 0x10);
    unsigned char* lengths = (unsigned char*)&table->codeLengths;  // src: GUESS (high) -- symbol length list
    int codeLen = 1;  // src: GUESS (medium) -- current code length being processed
    int* limitPtr = &table->maxCodes;  // src: GUESS (medium) -- per-length limit array
    int codeCount = 0;  // src: GUESS (medium) -- number of codes assigned so far
    s64 codeIndex = 0;  // src: GUESS (medium)
    unsigned char* cursor = (unsigned char*)&table->codeLengths;  // src: GUESS (medium)
    ((unsigned char*)table)[totalSymbols + 0x500] = 0;  // sentinel after the last symbol
    int nextCode = 0;  // src: GUESS (medium) -- next canonical code value
    for (int shift = 15; shift >= 0; --shift) {
        limitPtr[0x12] = codeCount - nextCode;
        if (*cursor == codeLen) {
            unsigned short* codePtr = (unsigned short*)((unsigned char*)table + 2 * codeIndex + 0x200);  // src: GUESS (medium)
            do {
                *codePtr++ = nextCode;
                ++codeIndex;
                ++codeCount;
                cursor = &lengths[codeIndex];
                ++nextCode;
            } while (lengths[codeIndex] == codeLen);
            if (nextCode - 1 >= (1 << codeLen)) return 0;  // over-subscribed code set
        }
        int limit = nextCode << shift;  // src: GUESS (low)
        nextCode *= 2;
        *limitPtr = limit;
        ++codeLen;
        ++limitPtr;
    }
    *(int*)((unsigned char*)table + 4 * (long long)codeLen + 0x604) = -1;
    memset(table, 0xff, 0x200);
    if (codeCount > 0) {
        unsigned short* codeArr = &table->codes;  // src: GUESS (medium)
        do {
            unsigned len = *lengths;  // src: GUESS (medium)
            if (len <= 9) {
                char shiftAmt = 9 - len;  // src: GUESS (low)
                int fillCount = 1 << (9 - len);  // src: GUESS (medium)
                if (fillCount > 0) __stosb(&((unsigned char*)table)[(int)(*codeArr << shiftAmt)], symbol, fillCount);
            }
            ++symbol;
            ++codeArr;
            ++lengths;
        } while (symbol < codeCount);
    }
    return 1;
}
