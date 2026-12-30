// name: BSResource::EntryDB::RemoveEntry  // src: GUESS (confidence: medium) (removes the key's entry under the table's spin-lock; the record path is renewed first)
// sub_141177280: init the 192-byte record path, renew the key's record, take the spin-lock of the table at a1+0x110, replace the key's entry by the removed mark, rehash check, release the lock, release the record path.
#include "types/Struct_1411758a0.h"
#include "types/Struct_140ec9c20.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141177280_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141177280_owner {
    unsigned char _pad_0[0x110];
    unsigned char entryTable[0x8];  // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141177280_owner) == 0x118, "Struct_141177280_owner layout");
}

// Opaque_141177280_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141177280_a3;

extern "C" char* BSResource_ScopedTableAccess_ctor(void* self);  // 140ec7e70: BSResource::ScopedTableAccess::ScopedTableAccess
extern "C" void sub_140ec7ee0(void*);
extern "C" void BSResource_Table_FindOrCreateRecord(void* self, void* key, void* a3) throw(...);  // 140ec83d0: BSResource::Table::FindOrCreateRecord
extern "C" void** BSResource_EntryDB_FindSlot(Struct_1411758a0* self, void* query, void* target);  // 141177850: BSResource::EntryDB::FindSlot
extern "C" void BSTScatterTable_Rehash_77540(void* self);  // 141177540: BSTScatterTable::Rehash
extern "C" char DAT_1420d3070[];

namespace {
// the 192-byte record path of a lookup: the constructor and the destructor are the callees at 0xEC7E70 and 0xEC7EE0
struct RecordPath_141177280 {
    unsigned char _pad_0[0xC0];
    RecordPath_141177280() { BSResource_ScopedTableAccess_ctor(this); }
    ~RecordPath_141177280() { sub_140ec7ee0(this); }
};
static_assert(sizeof(RecordPath_141177280) == 0xC0, "RecordPath_141177280 layout");
}

namespace {
// takes the spin-lock word at +0x1C of a table: no pause at first, then a millisecond at a time once 10000 tries have failed
void AcquireTableLock_141177280(Struct_1411758a0* table) {
    unsigned int attempts = 0;  // src: GUESS (medium) backoff counter
    bool acquired = false;
    while (!acquired) {
        // the lock word is shared between threads
        if (_InterlockedCompareExchange((volatile long*)&table->lock, 0x80000000, 0) == 0) {
            acquired = true;
        } else if (attempts < 0x2710) {
            ++attempts;
            Sleep(0);
        } else {
            Sleep(1u);
        }
    }
}
}

// body: MUDCRAB (bssystem/DBTraits_246ef0.cpp)
extern "C" int sub_141177280(Struct_141177280_owner* owner /* src: GUESS (low) */, Struct_140ec9c20* key /* src: GUESS (low) */, Opaque_141177280_a3* recordOut /* src: GUESS (low) */) throw(...) {
    RecordPath_141177280 path;  // src: GUESS (medium) 192-byte scope object
    BSResource_Table_FindOrCreateRecord(&path, key, recordOut);
    Struct_1411758a0* lockTable = (Struct_1411758a0*)&owner->entryTable;  // src: GUESS (medium) spin-lock table
    AcquireTableLock_141177280(lockTable);
    void** slot = BSResource_EntryDB_FindSlot(lockTable, key, g_BSResource_QTombstone_deadbeef);  // src: GUESS (medium) table slot for key
    if (slot && g_BSResource_QTombstone_deadbeef != (char*)*slot) {
        *slot = g_BSResource_QTombstone_deadbeef;
        unsigned int count = lockTable->deletedCount;  // src: GUESS (low) element count
        ++count;
        lockTable->deletedCount = count;
        --lockTable->entryCount;
        unsigned int capacity = lockTable->capacity;  // src: GUESS (low) table capacity
        // rehash once the table is more than half full (and larger than 0x20)
        if (capacity > 0x20 && count > (capacity >> 1))
            BSTScatterTable_Rehash_77540(lockTable);
        _mm_mfence();
    }
    // release the spin-lock
    *(volatile unsigned int*)&lockTable->lock = 0;
    return 0;
}
