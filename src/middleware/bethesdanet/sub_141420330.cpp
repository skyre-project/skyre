// name: CollectItems  // src: GUESS (confidence: low) (adds the name and the two numbers of each 0x160-byte entry to an empty vector)
// Makes a vector with the numbers and the name of each entry of a list.
#include "bnet_containers.h"

struct Entry {
    void* unk000[2];                    // 000
    bnet::Vector<wchar_t> heapName;     // 010
    size_t nameLength;                  // 028
    wchar_t name[152];                  // 030  used when heapName is empty
};
static_assert(sizeof(Entry) == 0x160, "Entry size");
struct List {
    size_t count;                       // 000
    Entry entries[1];                   // 008  as many as there are
};
struct EntryView {
    void* unk00[2];                     // 00
    const wchar_t* name;                // 10
    size_t nameLength;                  // 18
};
struct Views {
    void* unk00[4];  // 00
};

extern "C" void bnet_FixedVector_push_back_20c00(Views* self, const EntryView* view);  // 141420c00: push_back

extern "C" Views* sub_141420330(Views* result, const List* list) {
    *result = {};
    const Entry* last = list->entries + list->count;
    for (const Entry* entry = list->entries; entry != last; ++entry) {
        const bool isOnHeap = entry->heapName.endOfBlock - entry->heapName.first != 0;
        EntryView view = {{entry->unk000[0], entry->unk000[1]}, isOnHeap ? entry->heapName.first : entry->name, entry->nameLength};
        bnet_FixedVector_push_back_20c00(result, &view);
    }
    return result;
}
