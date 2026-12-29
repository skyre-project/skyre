// name: GHeapBitSet2::MarkBusy  // src: GUESS (confidence: medium) (Scaleform GFx heap page-map writer. The map stores 2 bits per page in 32-bit words (16 entries per word))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411a6650: Scaleform GFx heap page-map writer. The map stores 2 bits per page in 32-bit words
// (16 entries per word). Writes the run descriptor for a run of a3 pages starting at page a2 (a1 = map base,
// a4 = tag): runs of 1 and 2 pages store a single tag entry, 3..7 pages store a length header plus an end tag,
// longer runs store a header, the length (in 2-bit digits, or a whole word when a3 >= 0x26) and a 3-entry end tag.
typedef unsigned long long Q;

#define WORD(i) (*(unsigned*)(bitSet /* src: GUESS (medium) */ + 4 * ((Q)(i) >> 4)))
#define SHIFT(i) ((unsigned)(2 * (i)) & 0x1E)
#define SETENTRY(i, val) WORD(i) = ((val) << SHIFT(i)) | (WORD(i) & ~(3 << SHIFT(i)))

extern "C" Q sub_1411a6650(char* bitSet /* src: GUESS (medium) */, Q start /* src: GUESS (medium) */, Q count /* src: GUESS (medium) */, int alignShift /* src: GUESS (medium) */) {
    Q result;
    unsigned bitShift;
    Q wordIndex;
    unsigned bitOffset;
    int remainingCount;
    unsigned fieldValue;
    unsigned* firstWord;
    unsigned* lastWord;
    switch (count) {
    case 0:
    case 1:
        WORD(start) = (WORD(start) & ~(3 << SHIFT(start))) | (1 << SHIFT(start));
        result = start >> 4;
        break;
    case 2:
        WORD(start) = (2 << SHIFT(start)) | (WORD(start) & ~(3 << SHIFT(start)));
        bitShift = SHIFT(start + 1);
        result = (unsigned)((alignShift + 1) << bitShift);
        WORD(start + 1) = (unsigned)result | (WORD(start + 1) & ~(3 << bitShift));
        break;
    case 3:
    case 4:
    case 5:
        WORD(start) = (3 << SHIFT(start)) | (WORD(start) & ~(3 << SHIFT(start)));
        wordIndex = start + 1;
        bitOffset = 2 * (start + 1);
        remainingCount = (int)count - 3;
        goto LABEL_5;
    case 6:
    case 7:
        WORD(start) = (3 << SHIFT(start)) | (WORD(start) & ~(3 << SHIFT(start)));
        WORD(start + 1) = (3 << SHIFT(start + 1)) | (WORD(start + 1) & ~(3 << SHIFT(start + 1)));
        WORD(start + 2) &= ~(3 << SHIFT(start + 2));
        WORD(start + 3) &= ~(3 << SHIFT(start + 3));
        wordIndex = start + 4;
        bitOffset = 2 * (start + 4);
        remainingCount = (int)count - 6;
    LABEL_5:
        WORD(wordIndex) = (remainingCount << (bitOffset & 0x1E)) | (WORD(wordIndex) & ~(3 << (bitOffset & 0x1E)));
        fieldValue = SHIFT(start + count - 1);
        result = (unsigned)((alignShift + 1) << fieldValue);
        WORD(start + count - 1) = (unsigned)result | (WORD(start + count - 1) & ~(3 << fieldValue));
        break;
    default:
        WORD(start) = (3 << SHIFT(start)) | (~(3 << SHIFT(start)) & WORD(start));
        WORD(start + 1) = (3 << SHIFT(start + 1)) | (WORD(start + 1) & ~(3 << SHIFT(start + 1)));
        if (count >= 0x26) {
            WORD(start + 2) = (3 << SHIFT(start + 2)) | (WORD(start + 2) & ~(3 << SHIFT(start + 2)));
            *(unsigned*)(bitSet + 4 * ((2 * start + 0x25) >> 5)) = count;
        } else {
            WORD(start + 2) = (((unsigned)(count - 6) >> 4) << SHIFT(start + 2)) | (WORD(start + 2) & ~(3 << SHIFT(start + 2)));
            WORD(start + 3) = ((((unsigned)(count - 6) >> 2) & 3) << SHIFT(start + 3)) | (WORD(start + 3) & ~(3 << SHIFT(start + 3)));
            WORD(start + 4) = ((((unsigned)count - 6) & 3) << SHIFT(start + 4)) | (WORD(start + 4) & ~(3 << SHIFT(start + 4)));
        }
        firstWord = (unsigned*)(bitSet + 4 * ((start + count - 3) >> 4));
        *firstWord = (((2u * (unsigned)alignShift) | 1u) >> 4 << SHIFT(start + count - 3)) | (*firstWord & ~(3 << SHIFT(start + count - 3)));
        lastWord = (unsigned*)(bitSet + 4 * ((start + count - 2) >> 4));
        result = start + count - 1;
        *lastWord = (*lastWord & ~(3 << SHIFT(start + count - 2))) | (((((2u * (unsigned)alignShift) | 1u) >> 2) & 3) << SHIFT(start + count - 2));
        WORD(result) = ((((2u * (unsigned)alignShift) & 2) | 1) << SHIFT(result)) | (WORD(result) & ~(3 << SHIFT(result)));
        break;
    }
    return result;
}
