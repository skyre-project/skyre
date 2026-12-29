// name: BSResource::AcquireEntry  // src: GUESS (confidence: low) (lock-free slot pool at a1+0x5168 with spinlocked bucket queues; releases old entries via ReleaseEntr)
// sub_140509e90: somebody needs a resource that may not be loaded yet: gives them its entry, and has it loaded if nobody has asked for it before. When all
// 512 requests are in use, the ones that would be handled next are given up until one is free.
// locals: src: GUESS (confidence: high) (named from their use)
#include <new>
#include "bs_resource_queue.h"

extern "C" void** MergeSortLinkedList_068c0(void* a1, void*** listHead);  // 1405068c0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" unsigned int sub_14050a230(void* a1, void* lockObj, int* outFlag);  // takes a reference to an entry; the result as for sub_140509e90
extern "C" void BSResource_ReleaseEntry_09980(void* a1);  // 140509980
extern "C" void BSResourceEntry_Release(void* owner, void* entry);  // 1405095b0: ends a request that hasn't been handled

namespace {

using resource::Entry;

struct ModelRequest {
    unsigned long long unk00;
    unsigned unk08, unk0C;              // 08  how to load it; src: GUESS (low)
    void* unk10;                        // 10  this one and the next one are owned
    void* unk18;                        // 18
    void* name;                         // 20  a BSFixedString

    __forceinline ModelRequest(ModelRequest* from, char* const* itsName)
        : unk00(from->unk00), unk08(from->unk08), unk0C(from->unk0C), unk10(from->unk10) {
        from->unk10 = nullptr;
        unk18 = from->unk18;
        from->unk18 = nullptr;
        BSFixedString_ctor_b1040(&name, (void* const*)itsName);
    }
};
static_assert(sizeof(ModelRequest) == 0x28, "model request layout");

struct Waits {  // shorter ones first
    unsigned count = 0;
    __forceinline void Wait() {
        if (count < 10000) {
            ++count;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
};

struct Database {  // BSResource::EntryDB
    static const unsigned kRequests = 512;
    unsigned char _pad_0[0x60];
    resource::QueueRing queues;  // 060
    unsigned char _pad_128[0x40];
    unsigned char requests[kRequests][0x28];     // 168
    volatile long long freeRequests[kRequests];  // 5168
    volatile long freeCount;                     // 6168

    // Null if none is free.
    __forceinline ModelRequest* TakeRequest() {
        Waits waits, slotWaits;
        long count = freeCount, left;
        for (;;) {
            const long seen = count;
            left = seen ? seen - 1 : 0;
            count = _InterlockedCompareExchange(&freeCount, left, seen);
            if (count == seen) break;
            waits.Wait();
        }
        if (!count) return nullptr;
        // The thread that has counted it may not have put it there yet.
        volatile long long* const slot = &freeRequests[(unsigned)left];
        long long request = *slot;
        for (;;) {
            const long long seen = request;
            request = _InterlockedCompareExchange64(slot, 0, seen);
            if (request != 0 && request == seen) break;
            slotWaits.Wait();
        }
        _mm_mfence();
        return (ModelRequest*)request;
    }
};
static_assert(offsetof(Database, freeRequests) == 0x5168 && offsetof(Database, freeCount) == 0x6168, "model database layout");

struct Text {  // BSFixedString
    char* text;
    __forceinline explicit Text(const char* chars) { BSFixedString_ctor_b0f90(&text, chars); }
    __forceinline ~Text() { BSFixedString_Release((clib::BSFixedString*)&text); }
};

__forceinline bool AskFor(Database* database, Entry* entry, const char* name, ModelRequest* request) {
    const Text text(name);
    ModelRequest* const ours = database->TakeRequest();
    if (!ours) return false;
    entry->request = (resource::LoadRequest*)ours;
    __assume(ours != nullptr);
    new (ours) ModelRequest(request, &text.text);
    return true;
}

// Gives up what the current queue has; the threads go on with the next one.
__forceinline void GiveUpQueue(Database* database, int* priority) {
    unsigned current;
    volatile long* const index = (volatile long*)&database->queues.current;
    do current = *index;
    while (_InterlockedCompareExchange(index, (current + 1) % resource::QueueRing::kCount, current) != (long)current);
    resource::Queue& queue = database->queues.queues[current];

    resource::Chain all = {}, more = {};
    if (!TakeAll(queue, &all)) return;
    while (TakeAll(queue, &more)) {
        *all.tail = more.first;
        all.tail = more.tail;
    }
    ((void** (*)(void*, Entry**, void*))MergeSortLinkedList_068c0)(&queue, &all.first, priority);
    for (Entry* entry = all.first; entry;) {
        Entry* const next = entry->next;
        entry->next = nullptr;
        BSResourceEntry_Release(database, entry);
        entry = next;
    }
}

}  // namespace

extern "C" unsigned int sub_140509e90(char* models /* src: GUESS (high) */, const char* name /* src: GUESS (high) */, char* wanted /* src: GUESS (high) */,
                                      void** result /* src: GUESS (high) */, int priority /* src: GUESS (medium) */, uint64_t* request /* src: GUESS (high) */) {
    Database* const database = (Database*)models;
    Entry* const entry = (Entry*)wanted;
    const int kIsNew = 1;
    int state = 0;
    const unsigned error = sub_14050a230(database, entry, &state);
    Entry* const old = (Entry*)*result;
    if (entry != old) {
        *result = entry;
        BSResource_ReleaseEntry_09980(old);
    }
    if (state != kIsNew) return error;
    while (!AskFor(database, entry, name, (ModelRequest*)request)) GiveUpQueue(database, &priority);
    // Not among the next ones: `priority` rounds later.
    resource::Queue& queue = database->queues.queues[(database->queues.current + priority) % resource::QueueRing::kCount];
    if (entry) Append(queue, {entry, &entry->next});
    return error;
}
