// name: SkyrimVM::InventoryFilter::SaveFormIDs  // src: GUESS (confidence: high) (writes every form id of a set to the save; callers run it on both sets of an inventory filter)
// sub_1409eab50: advance table iterator over occupied slots, filtering via sub_1409cf9b0; returns running flag
#include <stdint.h>
struct BSStorage;

namespace {
// Struct_1409eab50_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409eab50_cur {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409eab50_cur) == 0x10, "Struct_1409eab50_cur layout");
}

namespace {
// Struct_1409eab50_filter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409eab50_filter {
    void* stream;                        // 00  src: GUESS (medium)
    unsigned char matches;                // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1409eab50_filter) == 0x10, "Struct_1409eab50_filter layout");
}

namespace {
// Struct_1409eab50_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409eab50_table {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    void* entries;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1409eab50_table) == 0x30, "Struct_1409eab50_table layout");
}

extern "C" bool GameScript_WriteFormIDToSave(BSStorage* a, unsigned int b);  // 1409cf9b0

extern "C" unsigned int sub_1409eab50(Struct_1409eab50_table* table /* src: GUESS (low) */, Struct_1409eab50_filter* filter /* src: GUESS (low) */) {
    char* entries = (char*)table->entries;  // src: GUESS (medium) table entry array at +0x28
    Struct_1409eab50_cur* cur = 0;  // src: GUESS (medium) current entry cursor
    char* end = 0;  // src: GUESS (medium) one past the last entry
    uintptr_t limit = 0;  // src: GUESS (medium) byte address of the entry array end
    unsigned int running = 1;  // src: GUESS (medium) iteration keeps going while this stays 1
    unsigned char found = 0;  // src: GUESS (medium) set once an occupied slot is located
    if (entries) {
        cur = (Struct_1409eab50_cur*)entries;
        limit = (uintptr_t)entries + ((uintptr_t)table->capacity << 4);  // 16-byte entries, count at +0xC
        do {
            if ((uintptr_t)cur >= limit) break;
            if (cur->next)
                found = 1;  // occupied when the value pointer at +8 is non-null
            else
                ++cur;
        } while (!found);
        end = entries + ((size_t)table->capacity << 4);
    }
    while ((char*)cur != end) {
        if (running != 1) break;
        bool matches = filter->matches && GameScript_WriteFormIDToSave((BSStorage*)filter->stream, *(unsigned int*)cur);  // filter test on the current key (src: GUESS (low))
        filter->matches = matches;
        running = matches;
        do ++cur;
        while ((uintptr_t)cur < limit && !cur->next);  // skip empty slots
    }
    return running;  // src: GUESS (low)
}
