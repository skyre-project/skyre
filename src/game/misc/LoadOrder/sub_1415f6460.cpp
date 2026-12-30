// name: LoadOrderEventDispatch  // src: GUESS (confidence: low) (the caller of sub_1415f6460 is not known; the name is taken from what the two callees do: dispatch an event for a registered list entry)
// sub_1415f6460: reads the entry at the current index of the list held by the object at +0x68. If the entry has its flag set it
// dispatches event 0x10 through sub_1415c1cc0 (passing the caller's r8/r9 on); otherwise, if the entry has a name, it sends event 0xF.

namespace {
struct Struct_1415f6460_list;
struct Struct_1415f6460_entry;

// Struct_1415f6460_owner: the object passed in; only the list pointer at +0x68 is used; src: SHAPE (a view, class not known)
struct Struct_1415f6460_owner {
    unsigned char _pad_0[0x68];
    Struct_1415f6460_list* list;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1415f6460_owner) == 0x70, "Struct_1415f6460_owner layout");

// Struct_1415f6460_list: the list of entries and the current index; src: SHAPE (class not known)
struct Struct_1415f6460_list {
    unsigned char _pad_0[0x58];
    unsigned int index;  // 58  current index  src: GUESS (low)
    unsigned char _pad_5C[0x24];
    Struct_1415f6460_entry** entries;  // 80  array of entry pointers, indexed by the current index  src: GUESS (medium)
    unsigned char _pad_88[0x8];
    int entryCount;                          // 90  number of entries  src: GUESS (medium)
    unsigned char _pad_94[0x4];         // 94  alignment padding
};
static_assert(sizeof(Struct_1415f6460_list) == 0x98, "Struct_1415f6460_list layout");

// Struct_1415f6460_entry: one entry; src: SHAPE (class not known)
struct Struct_1415f6460_entry {
    unsigned char _pad_0[0xA0];
    char* content;                        // A0  name or payload pointer  src: GUESS (medium)
    unsigned char unkA8;                // A8  flag: nonzero sends event 0x10
    unsigned char _pad_A9[0x7];
};
static_assert(sizeof(Struct_1415f6460_entry) == 0xB0, "Struct_1415f6460_entry layout");
}

extern "C" unsigned long long SendMarketplaceItemEvent(unsigned int id /* src: GUESS (high) */, char* ev /* src: GUESS (high) */);  // 1415c1930
extern "C" unsigned long long SendMarketplaceEvent_c1cc0(unsigned int code /* src: GUESS (high) */, char* payload /* src: GUESS (high) */, void* extraR8 /* src: GUESS (low) */, void* extraR9 /* src: GUESS (low) */);  // 1415c1cc0

extern "C" unsigned long long sub_1415f6460(Struct_1415f6460_owner* self /* src: GUESS (high) */, void* unusedRdx /* src: GUESS (low) */,
                                            void* extraR8 /* src: GUESS (low) */, void* extraR9 /* src: GUESS (low) */) {
    (void)unusedRdx;
    Struct_1415f6460_list* list = self->list;
    unsigned int index = list->index;
    unsigned long long result = index;
    if ((int)index < list->entryCount && index != 0) {
        Struct_1415f6460_entry* entry = list->entries[index];
        char* ev = entry->content;
        if (entry->unkA8)
            return SendMarketplaceEvent_c1cc0(0x10, ev, extraR8, extraR9);
        result = (unsigned long long)ev;
        if (ev)
            return SendMarketplaceItemEvent(0xF, ev);
    }
    return result;
}
