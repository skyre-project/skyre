// name: SynchronizedQueue::GetThreadInterface  // src: GUESS (confidence: high) (returns this thread's queue interface from TLS, making one with AllocateInterface at first use)
// sub_14019cd20 -- per-thread slot lookup: TlsGetValue(idx); if null, claim the next slot with an interlocked increment,
// create the value via vtable slot 1, record {thread id, value} in the slot table and TlsSetValue.
#include "types/SynchronizedQueue.h"
#include <intrin.h>

namespace {
// Struct_14019cd20_entries_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14019cd20_entries_el {
    unsigned int threadID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
}

namespace {
// Struct_14019cd20_slotTable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019cd20_slotTable {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14019cd20_slotTable) == 0x10, "Struct_14019cd20_slotTable layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" __declspec(dllimport) int TlsSetValue(unsigned long idx, void* v);
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);

extern "C" void* sub_14019cd20(SynchronizedQueue* self) {
    Struct_14019cd20_slotTable* slotTable = (Struct_14019cd20_slotTable*)self->threadLocalSlots;  // src: GUESS (medium) table of TLS slot state
    void* value = TlsGetValue(((unsigned int*)slotTable)[1]);  // src: GUESS (medium) slot 1 holds the TLS index
    if (value == nullptr) {
        value = nullptr;
        unsigned int slotIndex = _InterlockedExchangeAdd((volatile long*)((unsigned int*)slotTable + 4), 1);  // src: GUESS (medium) slot 4 is the claim counter
        if (slotIndex < ((unsigned int*)slotTable)[0]) {  // src: GUESS (medium) slot 0 is the capacity
            value = self->AllocateInterface(slotIndex);
            char* entries = slotTable->entries;  // src: GUESS (medium) slot 2 points to the entry array
            ((Struct_14019cd20_entries_el*)entries)[(unsigned long long)slotIndex].unk08 = value;
            ((Struct_14019cd20_entries_el*)entries)[(unsigned long long)slotIndex].threadID = GetCurrentThreadId();
            TlsSetValue(((unsigned int*)slotTable)[1], value);
        }
    }
    return value;  // src: GUESS (low)
}
