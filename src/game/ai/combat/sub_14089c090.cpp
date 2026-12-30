// name: BSTHashMapBase::ForEach  // src: GUESS (confidence: high) (visits every live entry of the table; its functor inserts key and value into another map)
#include "skd_ints.h"

namespace {
// Struct_14089c090_cursor_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089c090_cursor_3 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0xC];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14089c090_cursor_3) == 0x18, "Struct_14089c090_cursor_3 layout");
}

namespace {
// Struct_14089c090_entries_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089c090_entries_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14089c090_entries_el) == 0x10, "Struct_14089c090_entries_el layout");
}

namespace {
// Struct_14089c090_cursor_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089c090_cursor_2 {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089c090_cursor_2) == 0x10, "Struct_14089c090_cursor_2 layout");
}
// Walks the 16-byte entries at this+0x28 (count at +0xC), skipping null-payload entries, and calls sub_14089c160 on each live one.

namespace {
// Struct_14089c090_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089c090_cursor {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089c090_cursor) == 0x10, "Struct_14089c090_cursor layout");
}

namespace {
// Struct_14089c090_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089c090_self {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    long long entries;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14089c090_self) == 0x30, "Struct_14089c090_self layout");
}
extern "C" bool BSTScatterTable_Insert_9c160(void*, const void*, const void*, void*);  // 14089c160

extern "C" __int64 sub_14089c090(Struct_14089c090_self* self /* src: GUESS (medium) */, s64* ctx /* src: GUESS (medium) */) {
    Struct_14089c090_cursor* entries = (Struct_14089c090_cursor*)self->entries;  // src: GUESS (medium)
    char* walkEnd = 0;  // src: GUESS (medium)
    Struct_14089c090_cursor_2* cursor = 0;  // src: GUESS (medium)
    char* end = 0;  // src: GUESS (medium)
    __int64 nextAfterFirst = 0;  // src: GUESS (low)
    char discard;  // src: GUESS (low)
    if (entries) {
        cursor = (Struct_14089c090_cursor_2*)entries;
        end = (char*)((Struct_14089c090_entries_el*)entries)[(unsigned __int64)self->capacity].unk00;
        unsigned char foundLive = 0;  // src: GUESS (medium)
        do {
            if ((char*)cursor >= end)
                break;
            nextAfterFirst = (__int64)((Struct_14089c090_cursor_3*)cursor)->unk10;
            if (cursor->next)
                foundLive = 1;
            else
                ++cursor;
        } while (!foundLive);
        walkEnd = (char*)((Struct_14089c090_entries_el*)entries)[(unsigned __int64)self->capacity].unk00;
    }
    // Visit each live entry; the payload pointer at +8 decides whether an entry is skipped.
    while ((char*)cursor != walkEnd) {
        BSTScatterTable_Insert_9c160((char*)(*ctx) + 8, cursor, ((Struct_14089c090_cursor_3*)cursor)->unk04, &discard);
        do
            ++cursor;
        while ((char*)cursor < end && !cursor->next);
    }
    return nextAfterFirst;  // src: GUESS (low)
}
