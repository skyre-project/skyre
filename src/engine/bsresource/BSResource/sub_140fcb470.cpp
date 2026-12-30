// name: BSResource::EntryDB::RemoveEntry  // src: GUESS (confidence: low) (spin-locks owner+0x110 table, tombstones hash slot for key, decrements count, rehashes when sparse)
// sub_140fcb470: construct scrap buffer, spin-lock slot at a1+0x11C, store sentinel into table entry, unlock, destroy scrap buffer.
#include "types/Struct_140ec9c20.h"
#include "types/Struct_14020b450.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fcb470_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fcb470_entry {
    void* sentinel;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140fcb470_entry) == 0x8, "Struct_140fcb470_entry layout");
}

extern "C" void BSResource_Table_FindOrCreateRecord(void* self, void* key, void* a3) throw(...);  // 140ec83d0
extern "C" void BSResource_ScopedTableAccess_ctor(void* self) throw(...);  // 140ec7e70
extern "C" void sub_140ec7ee0(void*);
extern "C" long long BSScatterTable_FindKeyOrFreeSlot(void* t, void* key, void* sentinel) throw(...);  // 14020cde0
extern "C" void BSTHashMap_Rehash_0c710(void* a1) throw(...);  // 14020c710
extern "C" char DAT_142077698[];

namespace {
struct Scrap {
    char buf[192];
    Scrap() { BSResource_ScopedTableAccess_ctor(buf); }
    ~Scrap() { sub_140ec7ee0(buf); }
};
// Takes the table lock word: waits without a pause at first, and for a millisecond at a time after 10000 attempts.
void AcquireLock_140fcb470(volatile long* state) {
    unsigned attempts = 0;
    bool acquired = false;
    while (!acquired) {
        // the lock word is shared between threads
        if (_InterlockedCompareExchange(state, 0x80000000, 0) == 0) {
            acquired = true;
        } else if (attempts < 10000) {
            ++attempts;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
}
}

// sub_140ec83d0 = BSResource::Table::FindOrCreateRecord; sub_14020cde0 = BSScatterTable_FindKeyOrFreeSlot
// body: MUDCRAB (bssystem/DBTraits_246ef0.cpp)
extern "C" long long sub_140fcb470(long long owner /* src: GUESS (medium) */, Struct_140ec9c20* key /* src: GUESS (medium) key pointer passed to hash lookup */, void** record /* src: GUESS (low) third arg to FindOrCreateRecord */) throw(...) {
    Scrap g;  // src: GUESS (medium) scratch buffer for the call below
    BSResource_Table_FindOrCreateRecord(g.buf, key, record);
    Struct_14020b450* table = (Struct_14020b450*)(owner + 0x110);  // src: GUESS (medium) table block inside owner
    // the table lock at +0x1C; waits as AcquireLock_140fcb470 describes
    AcquireLock_140fcb470((volatile long*)&table->unk1C);
    char* sentinel = g_BSResource_EntryDB_FindOrCreateEntry_0b450_pEntry;
    Struct_140fcb470_entry* entry = (Struct_140fcb470_entry*)BSScatterTable_FindKeyOrFreeSlot(table, key, sentinel);  // src: GUESS (medium) hash slot for key
    if (entry && sentinel != (char*)entry->sentinel) {
        entry->sentinel = sentinel;
        ++table->unk0C;  // removed-entry count (tombstones)
        --table->unk10;  // live entry count
        // rehash once more than half of a large table is tombstones
        if (table->unk08 > 0x20 && table->unk0C > (table->unk08 >> 1))
            BSTHashMap_Rehash_0c710(table);
        _mm_mfence();
    }
    table->unk1C = 0;  // release lock
    return 0;
}
