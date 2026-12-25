// name: LZ4_putPosition  // src: GUESS (confidence: high) (LZ4 dictionary insert, 5-byte hash, tableType switch)
// sub_1415b60f0 -- LZ4_putPosition: hash the 8 bytes at p (5-byte hash for the 64-bit build) and
// record the position in the dictionary table.  tableType 0 = pointer table, 1 = 32-bit offsets
// from `base` (12-bit hash), 2 = 16-bit offsets from `base` (13-bit hash).

// Opaque_1415aeea0_state: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aeea0_state;
extern "C" void sub_1415b60f0(const unsigned char* srcPtr /* src: GUESS (medium) */, Opaque_1415aeea0_state* hashTable /* src: GUESS (medium) */, int tableType, const unsigned char* srcBase /* src: GUESS (medium) */) {
    unsigned hashLog = (tableType == 2) + 12;  // src: GUESS (medium)
    unsigned hashValue = (unsigned)((0xCF1BBCDCBBull * *(const unsigned long long*)srcPtr) >> (40 - hashLog)) &  // src: GUESS (medium)
                         ((1u << hashLog) - 1);
    if (tableType == 0)
        ((const unsigned char**)hashTable)[hashValue] = srcPtr;
    else if (tableType == 1)
        ((unsigned*)hashTable)[hashValue] = srcPtr - srcBase;
    else if (tableType == 2)
        ((unsigned short*)hashTable)[hashValue] = srcPtr - srcBase;
}
