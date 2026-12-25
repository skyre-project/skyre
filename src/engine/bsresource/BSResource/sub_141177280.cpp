// name: BSResource::InsertKeyLocked  // src: GUESS (confidence: low) (spin-locks owner+0x110 table, inserts key if absent, releases lock, rehash check)
// sub_141177280: init 192-byte scope object, spin-lock table at a1+0x110, insert key if absent, release scope object.
#include "types/Struct_1411758a0.h"
#include "types/Struct_140ec9c20.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141177280_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141177280_owner {
    unsigned char _pad_0[0x110];
    unsigned char unk110[0x8];  // 110  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141177280_owner) == 0x118, "Struct_141177280_owner layout");
}

// Opaque_141177280_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141177280_a3;

extern "C" char* sub_140ec7e70(void* self);  // BSResource::ScopedTableAccess::ScopedTableAccess
extern "C" void sub_140ec7ee0(void*);
extern "C" void BSResource_Table_FindOrCreateRecord(void* a1, void* a2, void* a3);  // 140ec83d0: BSResource::Table::FindOrCreateRecord
extern "C" void** BSResource_EntryDB_FindSlot(Struct_1411758a0* self, void* a2, void* a3);  // 141177850: BSResource::EntryDB::FindSlot
extern "C" void BSTScatterTable_Rehash_77540(void* self);  // 141177540: BSTScatterTable::Rehash
extern "C" char DAT_1420d3070[];

namespace {
struct ScopeGuard {
    char* o;
    ~ScopeGuard() { sub_140ec7ee0(o); }
};
}

extern "C" long long sub_141177280(Struct_141177280_owner* owner /* src: GUESS (low) */, Struct_140ec9c20* key /* src: GUESS (low) */, Opaque_141177280_a3* a3) {
    char scope[192];  // src: GUESS (medium) 192-byte scope object
    sub_140ec7e70(scope);
    BSResource_Table_FindOrCreateRecord(scope, key, a3);
    ScopeGuard guard{scope};  // src: GUESS (low)
    Struct_1411758a0* lockTable = (Struct_1411758a0*)&owner->unk110;  // src: GUESS (medium) spin-lock table
    unsigned int spinCount = 0;  // src: GUESS (medium) backoff counter
    // spin-lock: CAS the flag at +0x1C from 0 to 0x80000000, back off after 10000 tries
    while (_InterlockedCompareExchange((volatile long*)&lockTable->unk1C, 0x80000000, 0)) {
        if (spinCount >= 0x2710) {
            Sleep(1u);
        } else {
            ++spinCount;
            Sleep(0);
        }
    }
    void** slot = BSResource_EntryDB_FindSlot(lockTable, key, g_BSResource_QTombstone_deadbeef);  // src: GUESS (medium) table slot for key
    if (slot && g_BSResource_QTombstone_deadbeef != (char*)*slot) {
        *slot = g_BSResource_QTombstone_deadbeef;
        unsigned int count = lockTable->unk0C + 1;  // src: GUESS (low) element count
        lockTable->unk0C = count;
        --lockTable->unk10;
        unsigned int capacity = lockTable->unk08;  // src: GUESS (low) table capacity
        // rehash once the table is more than half full (and larger than 0x20)
        if (capacity > 0x20 && count > (capacity >> 1))
            BSTScatterTable_Rehash_77540(lockTable);
        _mm_mfence();
    }
    // release the spin-lock
    *(volatile unsigned int*)&lockTable->unk1C = 0;
    return 0;
}
