// name: BGSSoundDescriptorForm::ClearEntries  // src: GUESS (confidence: low) (loops a 0x18-byte element array releasing entries via a callee, then zeroes count, capacity and data)
// sub_14032aa70:
extern "C" void EmptyFunction_2ac80(void*, void*) throw(...);  // 14032ac80

namespace {
// a hash map that holds its own entries (8 of them, at +0x18); the pointer to them is at +0xD8
struct Entry14032aa70 {
    unsigned long long key;  // 00
    unsigned char value[8];  // 08
    void* next;              // 10
};
struct Map14032aa70 {
    unsigned int unk00;
    unsigned int capacity;   // 04
    unsigned int freeCount;  // 08
    unsigned int lastFree;   // 0C
    unsigned char storage[0xC8];
    Entry14032aa70* entries;  // D8
    ~Map14032aa70() {
        if (entries) {
            Entry14032aa70* entry = entries;
            unsigned int remaining = capacity;
            while (remaining) {
                --remaining;
                // release only entries that are in use
                if (entry->next) {
                    EmptyFunction_2ac80(entry, entry->value);
                    entry->next = 0;
                }
                ++entry;
            }
            capacity = 0;
            freeCount = 0;
            entries = 0;
            lastFree = 0;
        } else {
            capacity = 0;
            freeCount = 0;
            lastFree = 0;
        }
    }
};
static_assert(sizeof(Map14032aa70) == 0xE0, "Map14032aa70 layout");
}

// name: BGSMusicPaletteTrack::ClearEntryArray  // src: GUESS (confidence: medium) (walks 0x18-byte entries at self+0xD8, releases each via EmptyFunction_2ac80, then zeroes count and array p)
// sub_14032aa70: cloned from sub_14073dce0 (same instruction shape; address references re-pointed by shapeclone.py)

// Clears a 0x18-byte-entry array at self+0xD8 and resets its count at self+4.
// body: MUDCRAB (bscore/StaticHashMap_3253b0.cpp)
extern "C" void sub_14032aa70(void* self /* src: GUESS (medium) */) noexcept {
    ((Map14032aa70*)self)->~Map14032aa70();
}
