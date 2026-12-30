// name: LookupEntryValueSkipping  // src: GUESS (confidence: low) (Read-locks a global, scans a 0x18-stride table at +0x80 for valid entries, returns the skip-th entry)
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14030e960_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14030e960_entry_2 {
    unsigned char _pad_0[0x8];
    long long item;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030e960_entry_2) == 0x18, "Struct_14030e960_entry_2 layout");
}

namespace {
// Struct_14030e960_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14030e960_entry {
    unsigned char _pad_0[0x8];
    long long item;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030e960_entry) == 0x18, "Struct_14030e960_entry layout");
}

namespace {
// Struct_14030e960_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030e960_self {
    unsigned char _pad_0[0x64];
    unsigned int capacity;  // 64  src: GUESS (medium)
    unsigned char _pad_68[0x18];
    long long table;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_14030e960_self) == 0x88, "Struct_14030e960_self layout");
}

extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" char DAT_1431df4d0[];

namespace {
struct LockGuard {
    LockGuard() { BSReadWriteLock_LockForRead(CellMapLock); }
    ~LockGuard() { BSReadWriteLock_UnlockForRead(CellMapLock); }
};
}

// Locked scan of a 0x18-stride entry table at +0x80 (count at +0x64); returns selected entry's +8 value.
extern "C" long long sub_14030e960(Struct_14030e960_self* self /* src: GUESS (high) */, int skip /* src: GUESS (medium) */) {
    LockGuard guard;
    long long result = 0;  // src: GUESS (medium)
    Struct_14030e960_entry_2* entry = 0;  // src: GUESS (medium)
    unsigned long long entryEnd = 0;  // src: GUESS (medium)
    Struct_14030e960_entry* table = (Struct_14030e960_entry*)self->table;  // src: GUESS (medium)
    int hasEntry = 1;  // src: GUESS (low)
    unsigned long long scanEnd;  // src: GUESS (medium)
    if (table) {
        entryEnd = (unsigned long long)table + 0x18ULL * self->capacity;
        unsigned char foundValid = 0;  // src: GUESS (medium)
        entry = (Struct_14030e960_entry_2*)self->table;
        do {
            if ((unsigned long long)entry >= entryEnd)
                break;
            if (entry->next)
                foundValid = 1;
            else
                ++entry;
        } while (!foundValid);
        scanEnd = (unsigned long long)table + 0x18ULL * self->capacity;
    } else {
        scanEnd = 0;
    }
    while ((unsigned long long)entry != scanEnd) {
        s64 prevResult = result;  // src: GUESS (medium)
        if (!hasEntry)
            break;
        result = entry->item;
        if (skip)
            result = prevResult;
        hasEntry = (skip-- != 0);
        do {
            ++entry;
        } while ((unsigned long long)entry < entryEnd && !entry->next);
    }
    return result;
}
