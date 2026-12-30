// name: BSScrapHashMap::PruneReleasedEntries  // src: GUESS (confidence: low) (walks 0x18-byte bucket entries, relinks chains, releases refcounted node data, bumps a counter)
// sub_1409b01c0: walk hash-table buckets, drop/relink entries whose control blocks are released (refcounted node migration).
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409b01c0_entries_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1409b01c0_entries_el {
    unsigned char unk00[0x18];  // 00
};
static_assert(sizeof(Struct_1409b01c0_entries_el) == 0x18, "Struct_1409b01c0_entries_el layout");
}

struct SkyrimScript__Internal__CallbackList;

namespace {
// Struct_1409b01c0_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b01c0_ctrl {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b01c0_ctrl) == 0xC, "Struct_1409b01c0_ctrl layout");
}

namespace {
// Struct_1409b01c0_newData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b01c0_newData {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b01c0_newData) == 0xC, "Struct_1409b01c0_newData layout");
}

namespace {
// Struct_1409b01c0_oldData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b01c0_oldData {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b01c0_oldData) == 0xC, "Struct_1409b01c0_oldData layout");
}

namespace {
// Struct_1409b01c0_next: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b01c0_next {
    unsigned char _pad_0[0x8];
    void* ctrl;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b01c0_next) == 0x18, "Struct_1409b01c0_next layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString dtor
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" unsigned int SkyrimScript_Internal_CallbackList_RemoveEvent(SkyrimScript__Internal__CallbackList* obj, void* key);  // 1409b2430

extern "C" void sub_1409b01c0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    char* entries = (char*)table->entries;  // bucket array, 0x18-byte entries (src: GUESS (low))
    char** entry = nullptr;  // src: GUESS (medium)
    unsigned long long entriesEnd = 0;  // src: GUESS (medium)
    char** end;  // src: GUESS (medium)
    if (entries) {
        char scanDone = 0;  // src: GUESS (medium)
        entry = (char**)entries;
        entriesEnd = (unsigned long long)&((Struct_1409b01c0_entries_el*)entries)[table->capacity];
        do {
            if ((unsigned long long)entry >= entriesEnd)
                break;
            if (entry[2])
                scanDone = 1;
            else
                entry += 3;
        } while (!scanDone);
        end = (char**)&((Struct_1409b01c0_entries_el*)entries)[table->capacity];
    } else {
        end = nullptr;
    }

    while (entry != end) {
        SkyrimScript_Internal_CallbackList_RemoveEvent((SkyrimScript__Internal__CallbackList*)entry[1], (void*)*key);
        unsigned* node = (unsigned*)entry[1];  // src: GUESS (medium)
        if (node[0xE] || node[0x13] != node[0x14]) {
            do {
                entry += 3;
            } while ((unsigned long long)entry < entriesEnd && !entry[2]);
            continue;
        }
        Struct_1409b01c0_next* next = (Struct_1409b01c0_next*)entry[2];  // src: GUESS (medium)
        if (!next) {
            char done = 0;  // src: GUESS (medium)
            do {
                if ((unsigned long long)entry >= entriesEnd)
                    break;
                if (entry[2])
                    done = 1;
                else
                    entry += 3;
            } while (!done);
            continue;
        }
        if ((char**)next == (char**)table->sentinel) {
            unsigned hash;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&hash, (unsigned long long)entry[0]);
            char** bucket = (char**)&((Struct_1409b01c0_entries_el*)table->entries)[(hash & (unsigned)(table->capacity - 1))];  // src: GUESS (medium)
            if ((char**)bucket != entry) {
                char** it;  // src: GUESS (medium)
                for (it = (char**)bucket[2]; it != entry; it = (char**)it[2])
                    bucket = it;
                bucket[2] = (char*)table->sentinel;
            }
            next = (Struct_1409b01c0_next*)entry;
        } else {
            BSFixedString_assign_b11e0(entry, entry[2]);
            Struct_1409b01c0_newData* newData = (Struct_1409b01c0_newData*)next->ctrl;  // src: GUESS (medium)
            Struct_1409b01c0_oldData* oldData = (Struct_1409b01c0_oldData*)entry[1];  // src: GUESS (medium)
            if ((char*)newData != (char*)oldData) {
                if (newData)
                    _InterlockedIncrement((volatile long*)&newData->refCount);
                entry[1] = (char*)newData;
                if (oldData && _InterlockedExchangeAdd((volatile long*)&oldData->refCount, -1) == 1)
                    ((PolymorphicObject*)oldData)->DeletingDtor(1);
            }
            entry[2] = (char*)next->next;
            if ((char**)next >= entry)
                goto relink_done;
        }
        entry += 3;
    relink_done: {
        Struct_1409b01c0_ctrl* ctrl = (Struct_1409b01c0_ctrl*)next->ctrl;  // src: GUESS (medium)
        next->next = 0;
        if (ctrl && _InterlockedExchangeAdd((volatile long*)&ctrl->refCount, -1) == 1)
            ((PolymorphicObject*)ctrl)->DeletingDtor(1);
    }
        BSFixedString_Release(next);  // retail 0x1409b034f: rcx = rdi = the vacated entry
        ++table->free;
        char done = 0;  // src: GUESS (medium)
        do {
            if ((unsigned long long)entry >= entriesEnd)
                break;
            if (entry[2])
                done = 1;
            else
                entry += 3;
        } while (!done);
    }
}
