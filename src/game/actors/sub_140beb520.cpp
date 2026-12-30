// name: Actor::LookupAndRefCachedEntry  // src: GUESS (confidence: low) (spin-locks owner+0x110 table, FindSlot lookup, addrefs node, swaps *out and releases old entry)
// Spin-lock (CAS + Sleep backoff) guarded lookup of a cached entry; swaps *out and releases the old entry.
#include "types/Struct_140bc6940.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140beb520_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140beb520_owner {
    unsigned char _pad_0[0x110];
    unsigned char entryTable[0x8];  // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140beb520_owner) == 0x118, "Struct_140beb520_owner layout");
}

namespace {
// Struct_140beb520_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140beb520_table {
    unsigned char _pad_0[0x14];
    int foundCount;  // 14  src: GUESS (low)
    unsigned char _pad_18[0x4];
    int lockState;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140beb520_table) == 0x20, "Struct_140beb520_table layout");
}

extern "C" void BSResource_DecRefAndRelease(void*);  // 140bc8780
extern "C" long long HashTable_FindSlot(void* t, void* key, void* sentinel);  // 140bc93d0: HashTable::FindSlot
extern "C" char DAT_1420c5a50[];

extern "C" bool sub_140beb520(Struct_140beb520_owner* owner /* src: GUESS (low) */, unsigned* key /* src: GUESS (medium) */, s64* out /* src: GUESS (medium) */) {
    Struct_140beb520_table* table = (Struct_140beb520_table*)&owner->entryTable;  // src: GUESS (medium)
    unsigned spins = 0;  // src: GUESS (medium)
    Struct_140bc6940* found = 0;  // the found entry (a pointer; `long` is 32-bit on Windows) // src: GUESS (high) [retyped found -> Struct_140bc6940: GUESS (confidence: low), read off the code]
    long lockState = table->lockState;  // src: GUESS (medium)
    for (;;) {
        long expected = lockState & 0x7fffffff;  // src: GUESS (low)
        long observed = _InterlockedCompareExchange((volatile long*)&table->lockState, expected + 1, expected);  // src: GUESS (low)
        bool acquired = (expected == observed);  // src: GUESS (low)
        lockState = observed;
        if (acquired) break;
        if (spins >= 0x2710) {
            Sleep(1);
        } else {
            ++spins;
            Sleep(0);
        }
    }
    long long* entry = (long long*)HashTable_FindSlot(table, key, g_BSResource_EntryDB_GetOrCreateEntry_c70d0_pEntry);  // src: GUESS (medium)
    if (entry) {
        Struct_140bc6940* node = (Struct_140bc6940*)*entry;  // src: GUESS (medium)
        if (node) {
            if ((long long)node != (long long)g_BSResource_EntryDB_GetOrCreateEntry_c70d0_pEntry && node->unk08 == key[2] && (long long)node->unk00 == *(long long*)key && (((node->stateAndRefCount & 0x70000000u) + 0xd0000000u) & 0xefffffffu) == 0) {
                _InterlockedIncrement((volatile long*)&node->stateAndRefCount);
                ++*(long*)&table->foundCount;
                found = node;
            }
        }
    }
    _mm_mfence();
    _InterlockedDecrement((volatile long*)&table->lockState);
    long long oldEntry = *out;  // src: GUESS (medium)
    if ((long long)found != oldEntry) {
        *out = (long long)found;
        BSResource_DecRefAndRelease((void*)oldEntry);
    }
    return found != 0;
}
