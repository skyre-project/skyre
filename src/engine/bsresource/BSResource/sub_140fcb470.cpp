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
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140fcb470_entry) == 0x8, "Struct_140fcb470_entry layout");
}

extern "C" void BSResource_Table_FindOrCreateRecord(void* a1, void* a2, void* a3);  // 140ec83d0
extern "C" char* sub_140ec7e70(void* self);
extern "C" void sub_140ec7ee0(void*);
extern "C" long long BSScatterTable_FindKeyOrFreeSlot(void* t, void* key, void* sentinel);  // 14020cde0
extern "C" void BSTHashMap_Rehash_0c710(void* a1);  // 14020c710
extern "C" char DAT_142077698[];

namespace {
struct Scrap {
    char buf[192];
    Scrap() { sub_140ec7e70(buf); }
    ~Scrap() { sub_140ec7ee0(buf); }
};
}

// sub_140ec83d0 = BSResource::Table::FindOrCreateRecord; sub_14020cde0 = BSScatterTable_FindKeyOrFreeSlot
extern "C" long long sub_140fcb470(long long owner /* src: GUESS (medium) */, Struct_140ec9c20* key /* src: GUESS (medium) key pointer passed to hash lookup */, void** record /* src: GUESS (low) third arg to FindOrCreateRecord */) {
    Scrap g;  // src: GUESS (medium) scratch buffer for the call below
    BSResource_Table_FindOrCreateRecord(g.buf, key, record);
    Struct_14020b450* table = (Struct_14020b450*)(owner + 0x110);  // src: GUESS (medium) table block inside owner
    unsigned spins = 0;  // src: GUESS (high) spin counter for the lock
    // spin-lock on table+0x1C; back off with Sleep after many attempts
    while (_InterlockedCompareExchange((volatile long*)&table->unk1C, 0x80000000, 0)) {
        if (spins >= 0x2710) {
            Sleep(1u);
        } else {
            ++spins;
            Sleep(0);
        }
    }
    char* sentinel = g_BSResource_EntryDB_FindOrCreateEntry_0b450_pEntry;
    Struct_140fcb470_entry* entry = (Struct_140fcb470_entry*)BSScatterTable_FindKeyOrFreeSlot(table, key, sentinel);  // src: GUESS (medium) hash slot for key
    if (entry && sentinel != (char*)entry->unk00) {
        entry->unk00 = sentinel;
        unsigned count = table->unk0C + 1;  // src: GUESS (medium) live entry count
        table->unk0C = count;
        --table->unk10;
        unsigned cap = table->unk08;  // src: GUESS (low) table capacity
        // grow/rehash once more than half of a large table is in use
        if (cap > 0x20 && count > (cap >> 1))
            BSTHashMap_Rehash_0c710(table);
        _mm_mfence();
    }
    table->unk1C = 0;  // release lock
    return 0;
}
