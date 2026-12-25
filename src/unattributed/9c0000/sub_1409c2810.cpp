// name: BSTScatterTable<unsigned int, SkyrimScript::PathingCallbackMgr record>::SetAt  // src: GUESS (confidence: medium) (puts a value for a 32-bit key into a hash map; both callers are functions of SkyrimScript::PathingCallbackMgr that hold its lock)
// sub_1409c2810: remembers which script stack of which virtual machine waits for the end of a path; a second value for the same
// key replaces the first.
#include <intrin.h>
#include "scatter_table_insert.h"

extern "C" void BSCRC32_CRC_4Bytes(unsigned int* hash, unsigned int key);  // 140ce2570: BSCRC32 of a 32-bit key
extern "C" void BSTScatterTable_Grow_c2d80(clib::BSTScatterTableBody* table);  // 1409c2d80: makes the table bigger

namespace {
struct RefCounted {  // BSScript::IVirtualMachine: BSIntrusiveRefCounted behind the vtable
    virtual void Destroy(unsigned flags);
    volatile long refCount;  // 08
};

struct PendingCallback {  // src: SHAPE
    int stackID;  // 00  // src: GUESS (confidence: medium)
    int _pad_04;
    RefCounted* machine;  // 08  // src: GUESS (confidence: high) (a BSTSmartPointer)

    __forceinline void Construct(const PendingCallback& other) {
        stackID = other.stackID;
        machine = other.machine;
        if (other.machine)
            _InterlockedIncrement(&other.machine->refCount);
    }
    __forceinline void Assign(const PendingCallback& other) {
        stackID = other.stackID;
        RefCounted* added = other.machine;
        RefCounted* old = machine;
        if (added == old)
            return;
        if (added)
            _InterlockedIncrement(&added->refCount);
        machine = added;
        if (old && _InterlockedDecrement(&old->refCount) == 0)
            old->Destroy(1);
    }
};

struct Entry {
    unsigned int key;  // 00
    int _pad_04;
    PendingCallback value;              // 08
    Entry* next;                        // 18
};
static_assert(sizeof(Entry) == 0x20, "Entry layout");

__forceinline unsigned int HashOf(unsigned int key) {
    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, key);
    return hash;
}
}

extern "C" bool sub_1409c2810(clib::BSTScatterTableBody* table /* src: GUESS (high) */, const unsigned int* key /* src: GUESS (high) */, const PendingCallback* value /* src: GUESS (high) */) {
    scatter::SetAt<Entry>(
        table, HashOf(*key),
        [=](Entry& entry) {
            entry.key = *key;
            entry.value.Construct(*value);
        },
        [=](Entry& entry) { entry.value.Assign(*value); },
        [](const Entry& entry) { return HashOf(entry.key); },
        [=](const Entry& entry) { return entry.key == *key; },
        [=] { BSTScatterTable_Grow_c2d80(table); });
    return true;
}
