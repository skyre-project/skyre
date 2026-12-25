// bs_error_text_table.h -- a hash map (BSTScatterTable) from a number to a text that keeps its 256 entries inside itself; the game has two of
// them, for the error codes of Bethesda.net. Entries with the same place are linked; the last one of a chain points to the sentinel, a
// free entry to nothing. Type name src: LE_MAP (BSTScatterTable); the rest src: GUESS (confidence: high) (what the code does)
#pragma once
#include <stddef.h>

extern "C" void BSCRC32_CRC_4Bytes(unsigned int* hash, unsigned int key);  // 140ce2570: BSCRC32 of a 32-bit key

struct ErrorText {
    unsigned int code;  // 00
    int pad04;          // 04
    const char* text;   // 08
    ErrorText* next;    // 10
};
static_assert(sizeof(ErrorText) == 0x18, "ErrorText layout");

struct ErrorTextTable {
    static constexpr unsigned int kCapacity = 256;
    int unk00;                  // 00
    unsigned int capacity;      // 04  a power of two
    unsigned int freeCount;     // 08
    unsigned int lastFree;      // 0c  where the search for a free entry stopped
    ErrorText* sentinel;        // 10
    ErrorText room[kCapacity];  // 18
    ErrorText* entries;         // 1818  null before the first use, then `room`
};
static_assert(offsetof(ErrorTextTable, room) == 0x18 && offsetof(ErrorTextTable, entries) == 0x1818, "ErrorTextTable layout");

// Puts an entry of the old block into the new one.
using AddErrorText = bool(ErrorTextTable* table, ErrorText* entries, unsigned int hash, const ErrorText* entry);

// Twice the capacity. (The block stays the same: there are never more than 256 texts.)
__forceinline void Grow(ErrorTextTable* self, AddErrorText* add) {
    ErrorText* oldEntries = self->entries;
    unsigned int oldCapacity = self->capacity;
    unsigned int capacity = oldCapacity != 0 ? 2 * oldCapacity : ErrorTextTable::kCapacity;
    self->capacity = capacity;
    self->entries = self->room;
    self->freeCount = capacity;
    self->lastFree = capacity;
    for (unsigned int i = 0; i < capacity; ++i)
        self->room[i].next = nullptr;
    if (!oldEntries)
        return;
    for (ErrorText* entry = oldEntries; entry != oldEntries + oldCapacity; ++entry) {
        if (!entry->next)
            continue;
        unsigned int hash;
        BSCRC32_CRC_4Bytes(&hash, entry->code);
        add(self, self->entries, hash, entry);
    }
}

__forceinline void Fill(ErrorText* entry, unsigned int code, const char* text, ErrorText* next) {
    entry->code = code;
    entry->text = text;
    entry->next = next;
}

// Takes a free entry from the block, going backwards from the last one. There is one, or freeCount would be 0.
__forceinline ErrorText* TakeFree(ErrorTextTable* self, ErrorText* entries) {
    if (self->freeCount == 0)
        return nullptr;
    ErrorText* entry;
    do {
        self->lastFree = (self->lastFree - 1) & (self->capacity - 1);
        entry = &entries[self->lastFree];
    } while (entry->next);
    --self->freeCount;
    return entry;
}

// Sets the text of a code, in its entry or in a new one.
__forceinline bool SetText(ErrorTextTable* self, const unsigned int* code, const char* const* text, AddErrorText* add) {
    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, *code);
    for (;; Grow(self, add)) {
        ErrorText* entries = self->entries;
        if (!entries)
            continue;
        ErrorText* place = &entries[hash & (self->capacity - 1)];
        if (!place->next) {
            Fill(place, *code, *text, self->sentinel);
            --self->freeCount;
            return true;
        }
        ErrorText* entry = place;
        do {
            if (entry->code == *code) {
                entry->text = *text;
                return true;
            }
            entry = entry->next;
        } while (entry != self->sentinel);
        ErrorText* added = TakeFree(self, entries);
        if (!added)
            continue;
        unsigned int otherHash;
        BSCRC32_CRC_4Bytes(&otherHash, place->code);
        ErrorText* otherPlace = &entries[otherHash & (self->capacity - 1)];
        if (otherPlace == place) {
            Fill(added, *code, *text, place->next);
            place->next = added;
            return true;
        }
        // The entry here belongs to another chain: it moves away and the new one takes its place.
        ErrorText* previous = otherPlace;
        while (previous->next != place)
            previous = previous->next;
        *added = *place;
        previous->next = added;
        Fill(place, *code, *text, self->sentinel);
        return true;
    }
}
