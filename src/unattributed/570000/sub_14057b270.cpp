// name: ReadHuffmanSymbol  // src: GUESS (confidence: medium) (bit-reverses 16-bit window, searches length thresholds, consumes bits, returns table symbol)
// Bit-reverse 16-bit window from a1+0x14, search thresholds in a2+0x448, consume bits, return table value.
#include "types/Struct_140579950.h"
#include <windows.h>

namespace {
// Struct_14057b270_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14057b270_table {
    unsigned char _pad_0[0x448];
    int maxCodes;  // 448  src: GUESS (medium)
};
static_assert(sizeof(Struct_14057b270_table) == 0x44C, "Struct_14057b270_table layout");
}

extern "C" __int64 sub_14057b270(Struct_140579950* reader /* src: GUESS (low) */, Struct_14057b270_table* table /* src: GUESS (low) */) {
    int window = reader->unk14;  // src: GUESS (medium) (bit window read from reader state)
    unsigned pairsSwapped = (unsigned)(2 * (window & 0x5555)) | ((window >> 1) & 0x5555);  // src: GUESS (medium) (bit-reversal step 1)
    unsigned nibblesSwapped = (unsigned)(4 * (pairsSwapped & 0x3333)) | ((pairsSwapped >> 2) & 0x3333);  // src: GUESS (medium) (bit-reversal step 2)
    unsigned bytesSwapped = ((nibblesSwapped >> 4) & 0xF0F) | ((nibblesSwapped & 0xF0F) << 4);  // src: GUESS (medium) (bit-reversal step 3)
    int reversed = ((bytesSwapped & 0xFF) << 8) | (bytesSwapped >> 8);  // src: GUESS (medium) (16-bit reversed window)
    int codeLen = 0xA;  // src: GUESS (medium) (search starts at length 10)
    int* thresh = &table->maxCodes;  // src: GUESS (medium) (threshold array start)
    if (reversed >= *thresh) {
        do {
            ++codeLen;
            ++thresh;
        } while (reversed >= *thresh);
        if (codeLen == 0x10)
            return 0xFFFFFFFFLL;
    }
    int symIdx = (reversed >> (0x10 - codeLen)) - *(unsigned short*)((char*)table + 2 * codeLen + 0x400);  // src: GUESS (medium) (index into symbol table)
    int offsetBase = *(unsigned short*)((char*)table + 2 * codeLen + 0x464);  // src: GUESS (medium) (per-length base offset)
    *(int*)&reader->unk10 -= codeLen;  // consume the decoded code's bits from the bit count
    reader->unk14 = (unsigned)window >> codeLen;  // drop consumed bits from the window
    return *(unsigned short*)((char*)table + 2 * (symIdx + offsetBase) + 0x5A4);
}
