// name: BSResource::Table::Insert  // src: GUESS (confidence: medium) (spinlock at +0x110, insert into table)
#include "types/Struct_140ec9c20.h"
#include <intrin.h>
// Table insert under spinlock at +0x110 with scratch-object guard (sub_14042efc0).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14042efc0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042efc0_owner {
    unsigned char _pad_0[0x110];
    unsigned char unk110[0x8];  // 110  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14042efc0_owner) == 0x118, "Struct_14042efc0_owner layout");
}

namespace {
// Struct_14042efc0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042efc0_table {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x8];
    unsigned int unk1C;  // 1C
};
static_assert(sizeof(Struct_14042efc0_table) == 0x20, "Struct_14042efc0_table layout");
}

struct Table;

extern "C" void Table_Rehash_2f6b0(void* t) throw(...);  // 14042f6b0
extern "C" long long* BSResource_Table_FindSlot(void* tbl, const void* key, void* hint) throw(...);  // 1404305d0
extern "C" char* BSResource_ScopedTableAccess_ctor(void* self);  // 140ec7e70
extern "C" void sub_140ec7ee0(void*);
extern "C" void BSResource_Table_FindOrCreateRecord(void* self, void* key, void* a3) throw(...);  // 140ec83d0
extern "C" char DAT_1420b06a4[];

namespace {
struct Scratch {
    char d[192];
    Scratch() { BSResource_ScopedTableAccess_ctor(d); }
    ~Scratch() { sub_140ec7ee0(d); }  // dtor takes this (retail lea rcx,[rsp+0x30])
};
}

// the way from the resource tree's root down to one record
struct RecordPath_14042efc0 {
    char data[0xC0];
    RecordPath_14042efc0() { ((void (*)(void*))BSResource_ScopedTableAccess_ctor)(data); }
    ~RecordPath_14042efc0() { ((void (*)(void*))sub_140ec7ee0)(data); }
    void Refresh(void* key, void* source) { BSResource_Table_FindOrCreateRecord(data, key, source); }
};
// the hash table of the database's entries; a removed entry leaves a mark behind
struct LockedEntryTable_14042efc0 {
    void* entries;
    unsigned int capacity;      // 08
    unsigned int removedCount;  // 0C
    unsigned int entryCount;    // 10
    unsigned int unk14;
    unsigned int unk18;
    volatile long lock;         // 1C

    void Acquire() {
        unsigned int attempts = 0;
        bool acquired = false;
        while (!acquired) {
            if (_InterlockedCompareExchange(&lock, 0x80000000, 0) == 0) {
                acquired = true;
            } else if (attempts < 10000) {
                ++attempts;
                Sleep(0);
            } else {
                Sleep(1);
            }
        }
    }
    void Remove(void* key, void* mark) {
        Acquire();
        void** slot = (void**)BSResource_Table_FindSlot(this, key, mark);
        if (slot && mark != *slot) {
            *slot = mark;
            ++removedCount;
            --entryCount;
            if (capacity > 0x20 && removedCount > capacity / 2)
                Table_Rehash_2f6b0(this);
            _mm_mfence();
        }
        lock = 0;
    }
};

// body: MUDCRAB (bssystem/EntryDB_42eed0.cpp)
extern "C" long long sub_14042efc0(Struct_14042efc0_owner* owner /* src: GUESS (medium) */, Struct_140ec9c20* key /* src: GUESS (medium) */, void** value /* src: GUESS (medium) */) throw(...) {
    RecordPath_14042efc0 path;
    path.Refresh(key, value);
    ((LockedEntryTable_14042efc0*)((char*)owner + 0x110))->Remove(key, (void*)g_BSResource_EntryDB_GetOrCreateEntry_2bbb0_pEntry);
    return 0;
}
