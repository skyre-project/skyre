// name: BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>::RequestEntry  // src: GUESS (confidence: medium) (hands out the entry and, if not loaded, attaches a request and queues it by priority)
// A file is wanted. If nobody is loading it yet, it goes into one of eight queues; the queue of the moment is loaded first, the others follow in turn.
// `priority` says how many turns it can wait. Several threads do this at once.
// locals: src: GUESS (confidence: high) (named from their use)
#include "types/Struct_140427d10.h"
#include "types/Struct_14042eb70.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>

extern "C" unsigned int sub_140430370(void* a1, void* lockObj, int* outFlag);
extern "C" void BSResource_Entry_DecRef(void* entry);  // 14042f1b0
extern "C" void MergeSortLinkedListByKey_29ce0(void* queue, void* first, void* unk);  // 140429ce0
extern "C" void BSResource_ReleaseEntry_2eb70(char* a1, char* a2);  // 14042eb70
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" float BSFixedString_Release(void);  // 140eb1100

namespace {

struct FixedStrGuard {
    char* ptr;
    __forceinline explicit FixedStrGuard(const char* s) {
        BSFixedString_ctor_b0f90(&ptr, s);
    }
    __forceinline ~FixedStrGuard() {
        reinterpret_cast<void (*)(char**)>(BSFixedString_Release)(&ptr);
    }
};

}  // namespace

namespace entry_db {

struct Request {  // what is needed to load an entry
    unsigned int unk0;  // options
    char unk4;
    char unk5;
    void* path;  // BSFixedString
};

struct Entry {  // BSResource::Entry
    char unk00[0x10];
    Request* request;
    Entry* next;  // in its queue
};

// Tries again, at first at once and later after a pause.
struct Patience {
    unsigned int numTries;
    __forceinline Patience() : numTries(0) {}
    __forceinline void Wait() {
        const unsigned int kManyTries = 10000;
        if (numTries < kManyTries) {
            ++numTries;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
};

struct LoadQueue {
    volatile long isLocked;
    long unk04;
    Entry* first;
    Entry** last;  // the `next` of the last entry, or `first`

    __forceinline void Lock() {
        while (_InterlockedCompareExchange(&isLocked, 1, 0) != 0)
            Sleep(0);
        _mm_mfence();
    }
    __forceinline void Unlock() {
        isLocked = 0;
        _mm_mfence();
    }
    __forceinline void Add(Entry* entry) {
        Lock();
        *last = entry;
        last = &entry->next;
        Unlock();
    }
    // Takes out all entries, a chain. False: there are none.
    __forceinline bool TakeAll(Entry*& itsFirst, Entry**& itsLast) {
        Lock();
        const bool hasAny = first != nullptr;
        if (hasAny) {
            itsFirst = first;
            itsLast = last;
            first = nullptr;
            last = &first;
        }
        Unlock();
        return hasAny;
    }
};

struct EntryDB {  // BSResource::EntryDB
    enum { kNumQueues = 8,
           kNumRequests = 512 };
    char unk0000[0x60];
    LoadQueue queues[kNumQueues];
    volatile long current;  // number of the queue whose turn it is
    char unk0124[0x2168 - 0x124];
    Request* volatile freeRequests[kNumRequests];
    volatile long numFree;
};
static_assert(offsetof(EntryDB, current) == 0x120 && offsetof(EntryDB, freeRequests) == 0x2168 && offsetof(EntryDB, numFree) == 0x3168, "retail layout");

// Null: all are in use
__forceinline Request* TakeRequest(EntryDB* db) {
    Patience forCount;
    long count = db->numFree;
    for (;;) {
        const long found = _InterlockedCompareExchange(&db->numFree, count ? count - 1 : 0, count);
        if (found == count)
            break;
        count = found;
        forCount.Wait();
    }
    if (!count)
        return nullptr;
    // Whoever gives a request back raises the number first, so the place may still be empty.
    volatile long long* const place = (volatile long long*)&db->freeRequests[count - 1];
    Patience forPlace;
    long long request = *place;
    for (;;) {
        const long long found = _InterlockedCompareExchange64(place, 0, request);
        if (found && found == request)
            return (Request*)request;
        request = found;
        forPlace.Wait();
    }
}

__forceinline bool GiveRequest(EntryDB* db, Entry* entry, const char* path, const unsigned int* options) {
    const FixedStrGuard name(path);
    Request* const request = TakeRequest(db);
    if (!request)
        return false;
    _mm_mfence();
    entry->request = request;
    request->unk0 = options[0];
    request->unk4 = ((Struct_14042eb70*)options)->unk04;
    request->unk5 = ((Struct_14042eb70*)options)->unk05;
    BSFixedString_ctor_b1040(&request->path, (void* const*)&name.ptr);
    return true;
}

// Loads what is in the queue whose turn it is, after sorting it.
__forceinline void LoadNextQueue(EntryDB* db) {
    _m_prefetchw((const void*)&db->current);
    long current;
    do {
        current = db->current;
    } while (_InterlockedCompareExchange(&db->current, (current + 1) % (unsigned int)EntryDB::kNumQueues, current) != current);
    LoadQueue& queue = db->queues[(unsigned int)current];

    Entry* first = nullptr;
    Entry** last;
    if (!queue.TakeAll(first, last))
        return;
    Entry* more;  // others may add entries at the same time
    Entry** lastOfMore;
    while (queue.TakeAll(more, lastOfMore)) {
        *last = more;
        last = lastOfMore;
    }
    char unk;
    MergeSortLinkedListByKey_29ce0(&queue, &first, &unk);
    for (Entry* entry = first; entry;) {
        Entry* const next = entry->next;
        entry->next = nullptr;
        BSResource_ReleaseEntry_2eb70((char*)db, (char*)entry);
        entry = next;
    }
}

}  // namespace entry_db

using entry_db::Entry;
using entry_db::EntryDB;
using entry_db::LoadQueue;

extern "C" unsigned int sub_14042fe60(EntryDB* db, const char* path, Entry* entry, Struct_140427d10* holder, unsigned char priority,
                                      const unsigned int* options) {
    using namespace entry_db;
    int state = 0;
    const unsigned int result = sub_140430370(db, entry, &state);
    Entry*& held = (Entry*&)holder->entry;
    if (entry != held) {
        Entry* const old = held;
        held = entry;
        BSResource_Entry_DecRef(old);
    }
    const int kHasToBeLoaded = 1;
    if (state != kHasToBeLoaded) return result;

    while (!GiveRequest(db, entry, path, options)) LoadNextQueue(db);  // all requests are in use: some loads have to be done now
    LoadQueue& queue = db->queues[(db->current + priority) % EntryDB::kNumQueues];
    if (entry) queue.Add(entry);
    return result;
}
