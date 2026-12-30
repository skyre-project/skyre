// EntryDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/EntryDB.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with EntryDB.cpp.
#include "types/EntryDB.h"
#include <intrin.h>
#include <emmintrin.h>

namespace {
// Struct_14042d0c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042d0c0_self {
    unsigned char _pad_0[0x130];
    unsigned char unk130[0x8];  // 130  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14042d0c0_self) == 0x138, "Struct_14042d0c0_self layout");
}

// Opaque_14042d0c0_head: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14042d0c0_head;
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
namespace {
struct Queue {
    volatile long lock;                 // +0x00 src: GUESS (medium)
    void* head;                         // +0x08 src: GUESS (medium)
    void** tail;                        // +0x10 (points at the last node's next, or at head) src: GUESS (medium)
};
}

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

// sub_14042d0c0  name: BSResource::EntryDB<BSFaceGenDB::FG::DBTraits>::DoMergeLoadsFromTo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of BSResource::IEntryDB; 9 of 9 other sourced functions in this slot have the name)
// When target > current, (target - current) times: take the next of the 8 bucket queues at +0x130 (0x18 bytes each: spin lock,
// head, tail; current index at +0x1f0), detach its whole list under its lock and append it to the queue the
// current index points at. Spin locks are 0 -> 1 compare-exchanges with Sleep(0) and mfence fences.
// body: MUDCRAB (bssystem/EntryDB_246130.cpp)
void EntryDB::DoMergeLoadsFromTo(unsigned targetCount /* src: GUESS (low) */, unsigned currentCount /* src: GUESS (low) */) {
    SKD_FN(14042d0c0);
    ((MergeQueueRing*)((char*)this + 0x130))->Merge(targetCount, currentCount);
}
