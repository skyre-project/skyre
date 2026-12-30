// name: RemoveKeyFromEntryLists  // src: GUESS (confidence: low) (walks live 0x18-stride entries, compacts each entry's uint list at +8 by removing *matchKey, returns)
// sub_140293060: scan a 0x18-stride entry table at +0x28 (count at +0xC) for the first live entry, then compact per-entry uint arrays by removing matches of *a2.

namespace {
// Struct_140293060_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140293060_cursor {
    unsigned char _pad_0[0x8];
    void* list;                        // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140293060_cursor) == 0x18, "Struct_140293060_cursor layout");
}

namespace {
// Struct_140293060_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140293060_self {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned long long tableBase;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140293060_self) == 0x30, "Struct_140293060_self layout");
}
extern "C" unsigned __int64 sub_140293060(Struct_140293060_self* self /* src: GUESS (medium) */, unsigned int* matchKey /* src: GUESS (medium) */) {
    unsigned __int64 tableBase = self->tableBase;  // src: GUESS (medium) table start at +0x28
    Struct_140293060_cursor* cursor = 0;  // src: GUESS (medium) current entry
    unsigned __int64 tableEnd = 0;  // src: GUESS (medium) end of entry table
    unsigned __int64 scanEnd;  // src: GUESS (medium) loop bound for the compaction walk
    if (tableBase) {
        cursor = (Struct_140293060_cursor*)tableBase;
        tableEnd = tableBase + 0x18ULL * self->capacity;
        char liveFound = 0;  // src: GUESS (low) set once a live entry is seen
        do {
            if ((unsigned __int64)cursor >= tableEnd)
                break;
            if (cursor->next)
                liveFound = 1;
            else
                ++cursor;
        } while (!liveFound);
        scanEnd = tableBase + 0x18ULL * self->capacity;
    } else {
        scanEnd = 0;
    }
    while ((unsigned __int64)cursor != scanEnd) {
        unsigned int* list = (unsigned int*)cursor->list;  // src: GUESS (medium) per-entry uint array
        if (list) {
            unsigned int count = *list;  // src: GUESS (medium) element count stored at element 0
            unsigned int idx = 0;  // src: GUESS (low) write index
            if (*list) {
                unsigned int slot = 1;  // src: GUESS (low) read index, skipping the count
                do {
                    unsigned int* slotPtr = &list[slot];  // src: GUESS (low) current element
                    if (*slotPtr == *matchKey) {
                        --idx;
                        unsigned int* lastPtr = &list[count];  // src: GUESS (low) last element, moved into the hole
                        --slot;
                        --count;
                        *slotPtr = *lastPtr;
                        *lastPtr = 0;
                    }
                    ++idx;
                    ++slot;
                } while (idx < count);
            }
        }
        do
            ++cursor;
        while ((unsigned __int64)cursor < tableEnd && !cursor->next);
    }
    return (unsigned __int64)cursor;  // src: GUESS (low)
}
