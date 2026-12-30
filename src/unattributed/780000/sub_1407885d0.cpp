// name: ContainsKey  // src: GUESS (confidence: low) (linear scan of u32 array at self+0x1a0 up to count at self+0x1b0, returns found bool)

namespace {
// Struct_1407885d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407885d0_self {
    unsigned char _pad_0[0x1A0];
    void* entries;  // 1A0  src: GUESS (low)
    unsigned char _pad_1A8[0x8];
    unsigned int entryCount;  // 1B0  src: GUESS (low)
    unsigned char _pad_1B4[0x4];
};
static_assert(sizeof(Struct_1407885d0_self) == 0x1B8, "Struct_1407885d0_self layout");
}
extern "C" bool sub_1407885d0(Struct_1407885d0_self* self, unsigned int* key /* src: GUESS (high) */) {
    unsigned int entryCount = self->entryCount;  // src: GUESS (medium)
    unsigned int scanIndex = 0;  // src: GUESS (medium)
    unsigned int matchIndex = 0xFFFFFFFFu;  // src: GUESS (medium)
    if (entryCount) {
        do {
            // Stop once a match has been recorded.
            if (matchIndex != 0xFFFFFFFFu) break;
            matchIndex = scanIndex;
            unsigned int* entries = (unsigned int*)self->entries;  // src: GUESS (medium)
            unsigned int keyValue = *key;  // src: GUESS (medium)
            unsigned int slot = scanIndex++;  // src: GUESS (low)
            matchIndex = (entries[slot] == keyValue) ? matchIndex : 0xFFFFFFFFu;
        } while (scanIndex < entryCount);
    }
    return matchIndex != 0xFFFFFFFFu;
}
