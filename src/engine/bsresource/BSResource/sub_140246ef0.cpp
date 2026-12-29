// name: BSResourceCache::RemoveEntry  // src: GUESS (confidence: low) (spin-locks owner+0x110, finds key's slot, overwrites it with a sentinel, adjusts live/dead counts, m)
// sub_140246ef0: init scratch, spin-lock table at +0x110 (backoff Sleep), set slot to DAT_142079f40, maybe rehash, unlock.
#include "types/Struct_140ec9c20.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140246ef0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140246ef0_owner {
    unsigned char _pad_0[0x110];
    unsigned char unk110[0x8];  // 110  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140246ef0_owner) == 0x118, "Struct_140246ef0_owner layout");
}

namespace {
// Struct_140246ef0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140246ef0_table {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x8];
    unsigned int unk1C;  // 1C
};
static_assert(sizeof(Struct_140246ef0_table) == 0x20, "Struct_140246ef0_table layout");
}

struct Table;

extern "C" void BSTScatterTable_Rehash_471b0(void* t) throw(...);  // 1402471b0
extern "C" long long BSResource_EntryDB_LipSynchAnimDB_DBTraits_FindEntrySlot(void* a, void* k, void* c) throw(...);  // 140247b40
extern "C" char* BSResource_ScopedTableAccess_ctor(void* self);  // 140ec7e70
extern "C" void sub_140ec7ee0(void*);
extern "C" void BSResource_Table_FindOrCreateRecord(void* self, void* key, void* a3) throw(...);  // 140ec83d0
extern "C" char DAT_142079f40[];

namespace {
struct Scratch {
    char buf[192];
    Scratch() { BSResource_ScopedTableAccess_ctor(buf); }
    ~Scratch() { sub_140ec7ee0(buf); }
};
}

// the way from the resource tree's root down to one record
struct RecordPath_140246ef0 {
    char data[0xC0];
    RecordPath_140246ef0() { ((void (*)(void*))BSResource_ScopedTableAccess_ctor)(data); }
    ~RecordPath_140246ef0() { ((void (*)(void*))sub_140ec7ee0)(data); }
    void Refresh(void* key, void* source) { BSResource_Table_FindOrCreateRecord(data, key, source); }
};
// the hash table of the database's entries; a removed entry leaves a mark behind
struct LockedEntryTable_140246ef0 {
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
        void** slot = (void**)BSResource_EntryDB_LipSynchAnimDB_DBTraits_FindEntrySlot(this, key, mark);
        if (slot && mark != *slot) {
            *slot = mark;
            ++removedCount;
            --entryCount;
            if (capacity > 0x20 && removedCount > capacity / 2)
                BSTScatterTable_Rehash_471b0(this);
            _mm_mfence();
        }
        lock = 0;
    }
};

// body: MUDCRAB (bssystem/DBTraits_246ef0.cpp)
extern "C" __int64 sub_140246ef0(Struct_140246ef0_owner* owner /* src: GUESS (low) */, Struct_140ec9c20* key /* src: GUESS (low) */, void** value /* src: GUESS (low) */) throw(...) {
    RecordPath_140246ef0 path;
    path.Refresh(key, value);
    ((LockedEntryTable_140246ef0*)((char*)owner + 0x110))->Remove(key, (void*)g_BSResource_EntryDB_FindOrCreateEntry_45760_pNode);
    return 0;
}
