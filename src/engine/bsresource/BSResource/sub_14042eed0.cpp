// name: BSResource::EntryDB::AddEntry  // src: GUESS (confidence: low) (spin-locked find-or-insert into embedded table at +0x110 with count and grow-at-half-load logic)
// sub_14042eed0: lock-guarded table insert into a 192-byte scratch-initialised table (spin-lock at +0x1c).
#include "types/Struct_140ec9c20.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14042eed0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042eed0_owner {
    unsigned char _pad_0[0x110];
    unsigned char entryTable[0x8];  // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14042eed0_owner) == 0x118, "Struct_14042eed0_owner layout");
}

namespace {
// Struct_14042eed0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042eed0_table {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned int tombstoneCount;                 // 0C  src: GUESS (medium)
    unsigned int count;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x8];
    unsigned char lock[0x4];  // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14042eed0_table) == 0x20, "Struct_14042eed0_table layout");
}

extern "C" char* BSResource_ScopedTableAccess_ctor(void* self) throw(...);  // 140ec7e70
extern "C" void sub_140ec7ee0(void*);
extern "C" void BSResource_Table_FindOrCreateRecord(void* self, void* key, void* a3) throw(...);  // 140ec83d0
extern "C" void** BSResource_FindEntrySlot(char* table, void* key, void* a3) throw(...);  // 140430500
extern "C" void BSScatterTable_Compact_2f3a0(void* self) throw(...);  // 14042f3a0
extern "C" char DAT_1420b06a0[];

namespace {
// Scratch_14042eed0: the 192-byte scratch buffer, initialised on entry and cleaned up on return
struct Scratch_14042eed0 {
    char buf[192];
    Scratch_14042eed0() { BSResource_ScopedTableAccess_ctor(buf); }
    ~Scratch_14042eed0() { sub_140ec7ee0(buf); }
};

// spins until the lock word of the table is taken: the first 10000 tries yield at once, later ones wait a millisecond
void Acquire_14042eed0(Struct_14042eed0_table* table) {
    unsigned int spinCount = 0;  // src: GUESS (medium) spin iterations before sleeping longer
    bool acquired = false;
    while (!acquired) {
        if (_InterlockedCompareExchange((volatile long*)&table->lock, 0x80000000, 0) == 0) {
            acquired = true;
        } else if (spinCount < 0x2710) {
            ++spinCount;
            Sleep(0);
        } else {
            Sleep(1u);
        }
    }
}
}

// body: MUDCRAB (bssystem/EntryDB_42eed0.cpp)
extern "C" __int64 sub_14042eed0(Struct_14042eed0_owner* owner /* src: GUESS (low) */, Struct_140ec9c20* key /* src: GUESS (low) */, void** value /* src: GUESS (low) */) throw(...) {
    Scratch_14042eed0 s;  // src: GUESS (medium) RAII scratch buffer, destroyed on return
    BSResource_Table_FindOrCreateRecord(s.buf, key, value);
    Struct_14042eed0_table* table = (Struct_14042eed0_table*)&owner->entryTable;  // src: GUESS (medium) embedded table at +0x110
    Acquire_14042eed0(table);
    void** slot = BSResource_FindEntrySlot((char*)table, key, g_BSResource_EntryDB_GetOrCreateEntry_2b810_pNode);  // src: GUESS (medium) find-or-insert slot
    if (slot && (void*)g_BSResource_EntryDB_GetOrCreateEntry_2b810_pNode != *slot) {
        *slot = g_BSResource_EntryDB_GetOrCreateEntry_2b810_pNode;
        ++table->tombstoneCount;  // src: GUESS (medium) element count
        --table->count;
        if (table->capacity > 0x20 && table->tombstoneCount > (table->capacity >> 1))  // grow/rehash past half load
            BSScatterTable_Compact_2f3a0(table);
        _mm_mfence();
    }
    *(volatile unsigned int*)&table->lock = 0;  // release spin-lock
    return 0;
}
