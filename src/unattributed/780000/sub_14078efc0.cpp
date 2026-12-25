// name: SaveEntryTable  // src: GUESS (confidence: low) (writes 0x12-entry table as 4-field records via SaveDataEndian, returns last result)
// sub_14078efc0: writes a 0x12-entry table of 4-byte records via sub_140639f00 calls, returns last call result.
struct BGSSaveGameBuffer;

// Opaque_14078efc0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078efc0_result;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00

extern "C" void* sub_14078efc0(char* table /* src: GUESS (medium) */, char* buf /* src: GUESS (medium) */) {
    typedef void* (*Fn5)(char*, const void*, unsigned, unsigned, int);
    Opaque_14078efc0_result* result;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    int remaining;  // src: GUESS (high)
    char* slot;  // src: GUESS (medium)
    char* cursor;  // src: GUESS (medium)
    // Two leading 4-byte fields, then the entry count, then 0x12 groups.
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)(buf, table, 4u, 4u, 0);
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)(buf, table + 4, 4u, 4u, 0);
    remaining = 0x12;
    count = 0x12;
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)(buf, &count, 4u, 4u, 0);
    slot = table + 0xE0;
    cursor = table + 0x10;
    do {
        ((Fn5)BGSSaveGameBuffer_SaveDataEndian)(buf, cursor - 8, 4u, 4u, 0);
        ((Fn5)BGSSaveGameBuffer_SaveDataEndian)(buf, cursor - 4, 4u, 4u, 0);
        ((Fn5)BGSSaveGameBuffer_SaveDataEndian)(buf, cursor, 4u, 4u, 0);
        result = (Opaque_14078efc0_result*)((Fn5)BGSSaveGameBuffer_SaveDataEndian)(buf, slot, 4u, 4u, 0);
        cursor += 0xC;
        slot += 4;
        --remaining;
    } while (remaining);
    return result;
}
