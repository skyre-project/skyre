// static_scatter_table.h -- BSTScatterTable as a static local: empty from the first call on, cleaned up when the game ends.
// (our file, GPL-3.0-or-later)
#pragma once

// kEndMark ends the chains of the table, kDestroy is its destructor in the original.
template <char* kEndMark, void (*kDestroy)(void* table)> struct StaticScatterTable {
    unsigned int unk00;     // 00
    unsigned int capacity;  // 04
    unsigned int free;      // 08
    unsigned int good;      // 0C
    void* endMark;          // 10
    void* allocator;        // 18
    void* entries;          // 20

    __forceinline StaticScatterTable() {
        *(unsigned long long*)&capacity = 0;
        good = 0;
        endMark = kEndMark;
        entries = nullptr;
    }
    __forceinline ~StaticScatterTable() { kDestroy(this); }
};
