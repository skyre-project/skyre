// name: BSResource::EntryDB<ScaleformFile::DBTraits>::DoMergeLoadsFromTo  // src: FO4_PDB (?DoMergeLoadsFromTo@?$EntryDB@UDBTraits@ScaleformFile@@@BSResource@@EEAAXII@Z, matched by its vtable slot)
// sub_141176520: moves the requests for interface movies that wait in the queues of the next (from - to) rounds into the
// current one, so that they are loaded now.
#include "bs_resource_queue.h"

namespace {
struct Struct_141176520_database {  // the part of the EntryDB this function uses; src: SHAPE
    unsigned char _pad_0[0x130];
    resource::QueueRing loads;  // 130  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_141176520_database) == 0x1F8, "Struct_141176520_database layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
namespace {
// a queue of load requests of an EntryDB: a list with a spin lock and its end at hand
struct MergeQueueList {
    volatile long lock;  // 00
    void* head;          // 08
    void** tail;         // 10

    void Acquire() {
        while (_InterlockedCompareExchange(&lock, 1, 0) != 0)
            Sleep(0);
        _mm_mfence();
    }
    void Release() {
        lock = 0;
        _mm_mfence();
    }
    bool TakeAll(void*& first, void**& end) {
        bool taken = false;
        Acquire();
        if (head) {
            first = head;
            end = tail;
            tail = &head;
            taken = true;
            head = nullptr;
        }
        Release();
        return taken;
    }
    void Append(void* first, void** end) {
        if (first) {
            Acquire();
            *tail = first;
            tail = end;
            Release();
        }
    }
};

struct MergeQueueRing {  // EntryQueue: eight lists used in turn
    MergeQueueList buckets[8];  // 00
    volatile long current;      // C0

    // moves the lists of the buckets after the current one to its end
    void Merge(unsigned int oldCount, unsigned int newCount) {
        if (oldCount > newCount) {
            unsigned int left = oldCount - newCount;
            unsigned int index = current;
            MergeQueueList& target = buckets[index];
            while (left) {
                --left;
                index = (index + 1) & 7;
                void* first = nullptr;
                void** end = nullptr;
                if (buckets[index].TakeAll(first, end))
                    target.Append(first, end);
            }
        }
    }
};
}

// body: MUDCRAB (bssystem/EntryDB_246130.cpp)
extern "C" void sub_141176520(Struct_141176520_database* self, unsigned int from /* src: GUESS (high) */, unsigned int to /* src: GUESS (high) */) {
    ((MergeQueueRing*)((char*)self + 0x130))->Merge(from, to);
}
