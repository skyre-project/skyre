// name: BSResource::EntryDB<ScaleformFile::DBTraits>::CancelLoads  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSResource::IEntryDB; 5 of 5 other sourced functions in this slot have the name)
// Empties the eight queues of entries that nobody needs any more: their resources go to the list of those that can be freed.
#include <windows.h>
#include <intrin.h>
#include <stddef.h>

namespace {
struct Entry {  // an entry of the data base
    char unk00[0x0C];                   // 00
    volatile long stateAndFlags;        // 0C  EntryState in the upper five bits
    void* resource;                     // 10
    Entry* next;                        // 18  in the queue
};
constexpr long kStateMask = 0xF8000000;
constexpr long kStateReleased = 0x50000000;  // src: GUESS (confidence: low)

struct EntryQueue {
    volatile long lock;                 // 00
    Entry* first;                       // 08
    Entry** last;                       // 10  where the next entry will be linked

    // Returns null if the queue is empty.
    __forceinline Entry* Pop() {
        while (_InterlockedCompareExchange(&lock, 1, 0) != 0)
            Sleep(0);
        _mm_mfence();
        Entry* entry = first;
        if (entry) {
            first = entry->next;
            entry->next = nullptr;
            if (!first)
                last = &first;
        }
        lock = 0;
        _mm_mfence();
        return entry;
    }
};
constexpr int kNumQueues = 8;
struct EntryDB {  // BSResource::EntryDB
    char unk000[0x130];                 // 000
    EntryQueue queues[kNumQueues];      // 130
    volatile long nextQueue;            // 1F0
    char unk1F4[0x44];                  // 1F4
    char freedResources[8];             // 238
};
static_assert(sizeof(EntryQueue) == 0x18 && offsetof(EntryDB, nextQueue) == 0x1F0 && offsetof(EntryDB, freedResources) == 0x238, "layout");
}  // namespace

extern "C" void BSResource_RingEnqueue(void* list, void* resource);  // 141176010: BSResource_RingEnqueue

// Returns 0 in the whole register: those who call it as a virtual function may look at more than one byte.
extern "C" unsigned sub_141175db0(EntryDB* self) {
    for (int i = 0; i < kNumQueues; ++i) {
        long queue;
        do {
            queue = self->nextQueue;
        } while (_InterlockedCompareExchange(&self->nextQueue, (queue + 1) & (kNumQueues - 1), queue) != queue);

        while (Entry* entry = self->queues[queue].Pop()) {
            void* resource = entry->resource;
            entry->resource = nullptr;
            BSResource_RingEnqueue(self->freedResources, resource);

            long oldState;
            long state = entry->stateAndFlags;
            do {
                oldState = state;
                state = _InterlockedCompareExchange(&entry->stateAndFlags, (oldState & ~kStateMask) | kStateReleased, oldState);
            } while (state != oldState);
        }
    }
    return 0;
}
