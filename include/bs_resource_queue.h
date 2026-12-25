// bs_resource_queue.h -- how the resource databases (BSResource::EntryDB) hand requests to the loading threads: lists with a
// spin lock, and the state word of an entry that threads change with compare-and-exchange only. As retail inlined it into
// every instance of the template.
// Class names src: LE_MAP, FO4_PDB (BSResource::EntryDB, EntryQueue); the other names src: GUESS (confidence: medium) (what the code does)
// (our file, GPL-3.0-or-later)
#pragma once
#include <intrin.h>
#include <stddef.h>
#include "types/_nested.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);
extern "C" void BSFixedString_Release(clib::BSFixedString* text);  // 140eb1100: BSFixedString::Release

namespace resource {

struct LoadRequest {             // what is needed to load an entry that is not loaded yet
    clib::BSFixedString folder;  // 00
    clib::BSFixedString name;    // 08
};
static_assert(sizeof(LoadRequest) == 0x10, "LoadRequest layout");

struct Entry {
    void* unk00;           // 00
    unsigned unk08;        // 08
    volatile long state;   // 0C  the number of users and the bits of EntryState
    LoadRequest* request;  // 10  null once it is loaded, or if it will never be
    Entry* next;           // 18
};
static_assert(sizeof(Entry) == 0x20, "Entry layout");

enum EntryState : unsigned {
    kUserCountMask = 0x07FFFFFF,
    kReleasePending = 0x08000000,  // a user has let go, the entry still has to be looked at
    kStageMask = 0x70000000,
    kStageQueued = 0x10000000,
    kStageUrgent = 0x20000000,
    kStageFailed = 0x30000000,
    kStageRetired = 0x40000000,
    kStageLoaded = 0x50000000,
    kBusy = 0x80000000,            // a thread works on it
    kCancelled = 0xF0000000,
};

// ---------------------------------------------------------------- lists with a lock

struct Queue {
    volatile long lock;  // 00
    int _pad_04;
    Entry* first;        // 08
    Entry** tail;        // 10  where the next entry is linked in

    __forceinline void Lock() {
        while (_InterlockedCompareExchange(&lock, 1, 0) != 0)
            Sleep(0);
        _mm_mfence();
    }
    __forceinline void Unlock() {
        lock = 0;
        _mm_mfence();
    }
};
static_assert(sizeof(Queue) == 0x18, "Queue layout");

struct Chain {  // entries taken out of a queue
    Entry* first;
    Entry** tail;
};

// Empties the queue into the chain; false if there was nothing.
__forceinline bool TakeAll(Queue& queue, Chain* chain) {
    bool taken = false;
    queue.Lock();
    if (queue.first) {
        chain->tail = queue.tail;
        chain->first = queue.first;
        queue.tail = &queue.first;
        queue.first = nullptr;
        taken = true;
    }
    queue.Unlock();
    return taken;
}

__forceinline void Append(Queue& queue, const Chain& chain) {
    queue.Lock();
    *queue.tail = chain.first;
    queue.tail = chain.tail;
    queue.Unlock();
}

struct QueueRing {  // EntryQueue: the threads work on the queues one after the other
    static constexpr unsigned kCount = 8;
    Queue queues[8];            // 00
    volatile unsigned current;  // C0
    unsigned _pad_C4;
};
static_assert(sizeof(QueueRing) == 0xC8, "QueueRing layout");

// DoMergeLoadsFromTo: entries that would be handled in one of the next (from - to) rounds move to the current one.
__forceinline void MergeLoads(QueueRing& ring, unsigned from, unsigned to) {
    if (from <= to)
        return;
    unsigned index = ring.current;
    Queue& target = ring.queues[index];
    for (unsigned left = from - to; left != 0; --left) {
        index = (index + 1) % QueueRing::kCount;
        Chain chain = {};
        if (TakeAll(ring.queues[index], &chain) && chain.first)
            Append(target, chain);
    }
}

// ---------------------------------------------------------------- the state of an entry

template <unsigned kRequests> struct RequestPool {
    LoadRequest requests[kRequests];
    LoadRequest* volatile free[kRequests];
    volatile long freed;  // where the next free request goes

    // releaseTexts(request) ends the texts of the request. Nothing happens to a request that isn't from the pool.
    template <class ReleaseTexts> __forceinline void GiveBack(LoadRequest* request, ReleaseTexts releaseTexts) {
        if (!request || request < requests || request >= requests + kRequests)
            return;
        releaseTexts(request);
        auto* slot = (volatile long long*)&free[(unsigned)_InterlockedExchangeAdd(&freed, 1)];
        unsigned waits = 0;
        while (_InterlockedCompareExchange64(slot, (long long)request, 0) != 0) {
            if (waits >= 10000) {
                Sleep(1);
            } else {
                ++waits;
                Sleep(0);
            }
        }
        _mm_mfence();
    }
};

template <unsigned kRequests> struct Database {  // the part of an EntryDB that HandleRequest needs
    unsigned char _pad_0[0x128];
    char retired[0x30];               // 128  entries without users, until no thread can look at them any more
    unsigned retiredIndex;            // 158
    unsigned char _pad_15C[0xC];
    RequestPool<kRequests> requests;  // 168
};

// Changes the state, whatever other threads do to it meanwhile; change(old) gives the new one.
template <class Change> __forceinline void UpdateState(Entry* entry, long state, Change change) {
    long seen;
    do {
        seen = state;
        state = _InterlockedCompareExchange(&entry->state, change((unsigned)seen), seen);
    } while (state != seen);
}

// What a loading thread does with an entry from its queue: loads it, or drops it if nobody wants it any more.
// load(request, stage) returns 0 if the resource could not be loaded, giveBack(request) is RequestPool::GiveBack (a call here),
// retire() gets entries without users.
template <unsigned kRequests, class Load, class GiveBack, class Retire, class ReleaseTexts>
__forceinline void HandleRequest(Database<kRequests>* database, Entry* entry, Load load, GiveBack giveBack, Retire retire, ReleaseTexts releaseTexts) {
    long state = entry->state;
    for (;;) {
        const unsigned seen = state;
        const unsigned users = seen & kUserCountMask;
        const unsigned stage = seen & kStageMask;
        if (seen & kReleasePending) {
            state = _InterlockedCompareExchange(&entry->state, users ? seen & ~kReleasePending : kStageRetired, seen);
            if (state != (long)seen)
                continue;
            if (!users)
                retire();
            return;
        }
        if (seen == kStageQueued || seen == kStageUrgent) {  // no users
            state = _InterlockedCompareExchange(&entry->state, kCancelled, seen);
            if (state != (long)seen)
                continue;
            LoadRequest* request = entry->request;
            entry->request = nullptr;
            database->requests.GiveBack(request, releaseTexts);
            UpdateState(entry, state, [](unsigned old) { return old & kUserCountMask; });
            return;
        }
        if (stage != kStageQueued && stage != kStageUrgent)
            continue;
        const unsigned idle = seen & ~kBusy;
        unsigned busy = seen | kBusy;
        state = _InterlockedCompareExchange(&entry->state, busy, idle);
        if (state != (long)idle)
            continue;

        LoadRequest* request = entry->request;
        entry->request = nullptr;
        const bool loaded = load(request, stage) != 0;
        giveBack(request);
        if (loaded) {
            UpdateState(entry, entry->state, [](unsigned old) { return (old & kUserCountMask) | kStageLoaded; });
            return;
        }
        for (;;) {
            const unsigned expected = busy;
            const unsigned usersLeft = expected & kUserCountMask;
            busy = _InterlockedCompareExchange(&entry->state, usersLeft ? usersLeft | kStageFailed : kStageRetired, expected);
            if (busy != expected)
                continue;
            if (!usersLeft)
                retire();
            return;
        }
    }
}

}  // namespace resource
