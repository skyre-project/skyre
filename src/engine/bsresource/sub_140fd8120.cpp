// name: BSResource::EntryDB::HandleLoads  // src: GUESS (confidence: medium) (takes one round's queue of load requests, sorts it and gives every entry to sub_140fd4e50; the function that adds an entry to a queue calls it when the entry has to be there at once)
// sub_140fd8120: handles all load requests of the current queue, in the order in which the files lie on the disk, and goes
// on to the next queue.
#include "bs_resource_queue.h"

extern "C" void BSResource_EntryQueue_SortEntries(void* queue, void* first);  // 140fd4180: sorts a chain of entries
extern "C" void BSResource_EntryDB_BSTextureDB_DBTraits_HandleRequest(void* database, void* entry);  // 140fd4e50: loads an entry, or drops it if it has no users

namespace {
struct Struct_140fd8120_database {  // the part of the database this function uses; src: SHAPE
    unsigned char _pad_0[0x60];
    resource::QueueRing loads;  // 60  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_140fd8120_database) == 0x128, "Struct_140fd8120_database layout");

// Returns the queue of this round; the next caller gets the following one.
__forceinline resource::Queue& NextQueue(resource::QueueRing& ring) {
    unsigned index;
    do {
        index = ring.current;
    } while (_InterlockedCompareExchange((volatile long*)&ring.current, (index + 1) % resource::QueueRing::kCount, index) != (long)index);
    return ring.queues[index];
}
}

extern "C" void sub_140fd8120(Struct_140fd8120_database* self) {
    resource::Queue& queue = NextQueue(self->loads);  // src: GUESS (high)
    resource::Chain chain = {};  // src: GUESS (high)
    if (!resource::TakeAll(queue, &chain))
        return;
    // Other threads may still add to the queue.
    resource::Chain more;  // src: GUESS (high)
    while (resource::TakeAll(queue, &more)) {
        *chain.tail = more.first;
        chain.tail = more.tail;
    }

    resource::Entry* entry = chain.first;  // src: GUESS (high)
    BSResource_EntryQueue_SortEntries(&queue, &entry);
    while (entry) {
        resource::Entry* next = entry->next;  // src: GUESS (high)
        entry->next = nullptr;
        BSResource_EntryDB_BSTextureDB_DBTraits_HandleRequest(self, entry);
        entry = next;
    }
}
