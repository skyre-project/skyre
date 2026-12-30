// name: BSTHashMap::Save  // src: GUESS (confidence: medium) (writes entry count, then key and 4-byte value for each live 0x18-byte entry in table)
// sub_140823a00: walks the 0x18-byte entry table at a1+0x28 (skipping entries with null +0x10), emitting each key/value pair to a2.
#include "types/BGSSaveGameBuffer.h"

namespace {
// Struct_140823a00_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140823a00_cursor {
    unsigned char _pad_0[0x8];
    unsigned int valueBuffer;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140823a00_cursor) == 0x18, "Struct_140823a00_cursor layout");
}

// Opaque_140823a00_extra0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140823a00_extra0;

// Opaque_140823a00_extra1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140823a00_extra1;

extern "C" unsigned long long sub_140823a00(clib::BSTScatterTable* table /* src: GUESS (medium) */, BGSSaveGameBuffer* buf /* src: GUESS (medium) */, Opaque_140823a00_extra0* extra0 /* src: GUESS (low) */, Opaque_140823a00_extra1* extra1 /* src: GUESS (low) */) {
    unsigned long long valueBuf;  // src: GUESS (low) scratch for the 4-byte value written per entry
    unsigned long long tableStart;  // src: GUESS (medium) first entry pointer at +0x28
    Struct_140823a00_cursor* cursor;  // src: GUESS (medium) current entry in the walk
    unsigned long long tableEnd;  // src: GUESS (medium) one past last entry
    unsigned char foundLive;  // src: GUESS (low) set once a live entry is found
    unsigned long long key;  // src: GUESS (medium) key of the current entry
    unsigned long long begin;  // src: GUESS (medium) table base re-read each iteration
    unsigned long long end;  // src: GUESS (medium) one past last entry, returned
    buf->SaveVariableSizedValue(table->capacity - table->free, extra0, extra1);
    tableStart = (unsigned long long)table->entries;
    cursor = 0;
    tableEnd = 0;
    if (tableStart) {
        // advance to the first entry whose +0x10 pointer is non-null (a live entry)
        cursor = (Struct_140823a00_cursor*)*(unsigned long long*)&table->entries;
        foundLive = 0;
        tableEnd = tableStart + 0x18ULL * table->capacity;
        do {
            if ((unsigned long long)cursor >= tableEnd)
                break;
            if (cursor->next)
                foundLive = 1;
            else
                ++cursor;
        } while (!foundLive);
    }
    key = valueBuf;
    for (;;) {
        begin = (unsigned long long)table->entries;
        end = begin ? begin + 0x18ULL * table->capacity : 0ULL;
        if ((unsigned long long)cursor == end)
            break;
        if (cursor) {
            key = *(unsigned long long*)cursor;
            *(unsigned*)&valueBuf = cursor->valueBuffer;
        }
        buf->WriteTag3(key);
        buf->SaveDataEndian(&valueBuf, 4u);
        // skip to the next live entry (non-null +0x10)
        do
            ++cursor;
        while ((unsigned long long)cursor < tableEnd && !cursor->next);
    }
    return end;  // src: GUESS (low)
}
