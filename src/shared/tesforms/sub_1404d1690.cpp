// name: FindOrAddEntryIndex  // src: GUESS (confidence: medium) (linear search over 0x18-byte entries matching a 16-byte key; on miss, calls sub_1404d39d0 to append )
#include "types/_nested.h"
#include "types/Struct_1404d1690.h"

namespace {
// Struct_1404d1690_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d1690_entry {
    long long primaryKey;                    // 00  src: GUESS (low)
    short secondaryKey;                        // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    int tertiaryKey;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404d1690_entry) == 0x18, "Struct_1404d1690_entry layout");
}
extern "C" unsigned int BSScrapArray_PushBack(void* a1, void* a2, unsigned int idx);  // 1404d39d0

extern "C" long long sub_1404d1690(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, Struct_1404d1690* key /* src: GUESS (low) */) {
    unsigned int count = self->size;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (high)
    int matchIndex = -1;  // src: GUESS (medium)
    if (count) {
        do {
            unsigned int entryIndex = i;  // src: GUESS (medium)
            // once a match is recorded, stop scanning
            if (matchIndex != -1)
                break;
            Struct_1404d1690_entry* entry = &((Struct_1404d1690_entry*)self->data)[(unsigned long long)i];  // src: GUESS (high)
            bool matched = entry->primaryKey == *(long long*)key  // src: GUESS (low)
                           && entry->secondaryKey == *(short*)&key->unk08 && entry->tertiaryKey == key->unk10;  // src: GUESS (high)
            i++;
            matchIndex = entryIndex;
            if (!matched)
                matchIndex = -1;
        } while (i < count);
    }
    // no match: append the key at the end (index i) via the array push helper
    if (matchIndex == -1) {
        BSScrapArray_PushBack(self, key, i);
        return matchIndex;  // src: GUESS (low)
    }
    return matchIndex;  // src: GUESS (low)
}
