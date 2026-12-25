// name: BSResource::RemoveEntry  // src: GUESS (confidence: medium) (spin-locks self+0x110, finds key's node, resets it to the sentinel, updates count and rebuilds past )
// sub_140bc8690: spin-lock guarded sentinel swap with counter update on self+0x110, returns 0.
#include "types/Struct_140ec9c20.h"
#include "types/Struct_140bc70d0.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void sub_140bc8920(void* a1);  // BSResource::RebuildHashTable
extern "C" long long HashTable_FindSlot(void* t, void* key, void* sentinel);  // 140bc93d0: HashTable::FindSlot
extern "C" char* sub_140ec7e70(void* self);  // BSResource::ScopedTableAccess::ScopedTableAccess
extern "C" void sub_140ec7ee0(void*);
extern "C" void BSResource_Table_FindOrCreateRecord(void* a1, void* a2, void* a3);  // 140ec83d0: BSResource::Table::FindOrCreateRecord
extern "C" char DAT_1420c5a50[];

namespace {
struct Buf {
    char b[192];
    ~Buf() { sub_140ec7ee0(b); }  // dtor takes this (retail lea rcx,[rsp+0x30])
};
}

extern "C" long long sub_140bc8690(long long self /* src: GUESS (medium) */, Struct_140ec9c20* key /* src: GUESS (low) */, void** extra /* src: GUESS (low) */) {
    Buf guard;  // src: GUESS (medium)
    sub_140ec7e70(guard.b);  // scoped table access held for the whole removal
    BSResource_Table_FindOrCreateRecord(guard.b, key, extra);
    Struct_140bc70d0* lockBase = (Struct_140bc70d0*)(self + 0x110);  // src: GUESS (medium)
    unsigned spins = 0;  // src: GUESS (medium)
    // spin until the lock dword at +0x1c is acquired, backing off with Sleep after 10000 spins
    while (_InterlockedCompareExchange((volatile long*)&lockBase->unk1C, 0x80000000, 0)) {
        if (spins >= 0x2710) {
            Sleep(1u);
        } else {
            ++spins;
            Sleep(0);
        }
    }
    long long* node = (long long*)HashTable_FindSlot(lockBase, key, g_BSResource_EntryDB_GetOrCreateEntry_c70d0_pEntry);  // src: GUESS (medium)
    if (node && (long long)g_BSResource_EntryDB_GetOrCreateEntry_c70d0_pEntry != *node) {
        *node = (long long)g_BSResource_EntryDB_GetOrCreateEntry_c70d0_pEntry;  // reset the found node to the sentinel
        unsigned newCount = lockBase->unk0C + 1;  // src: GUESS (low)
        lockBase->unk0C = newCount;
        --lockBase->unk10;
        unsigned capacity = lockBase->unk08;  // src: GUESS (low)
        // rebuild the table once it has become sparse relative to capacity
        if (capacity > 0x20 && newCount > (capacity >> 1))
            sub_140bc8920(lockBase);  // BSResource::RebuildHashTable
        _mm_mfence();
    }
    lockBase->unk1C = 0;  // release the lock
    return 0;
}
