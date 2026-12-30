// name: BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>::DoMergeLoadsFromTo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x4 of BSResource::IEntryDB; 1 of 1 other functions with a known name in this slot have it)
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "array_element.h"

namespace {
// Struct_14042d210_slotTable: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14042d210_slotTable {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    void* unk10;  // 10
};
}

namespace {
// Struct_14042d210_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042d210_self {
    unsigned char _pad_0[0x130];
    unsigned char unk130[0xC0];         // 130  src: SHAPE (embedded object: address only)
    unsigned int unk1F0;                // 1F0
    unsigned char _pad_1F4[0x4];
};
static_assert(sizeof(Struct_14042d210_self) == 0x1F8, "Struct_14042d210_self layout");
}

namespace {
// Struct_14042d210_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042d210_slot {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14042d210_slot) == 0x18, "Struct_14042d210_slot layout");
}

// name: sub_14042d210  // src: GUESS (confidence: low) (spin-locked slot handoff over a1+0x130 table)

// Spin-locked slot handoff loop over a 3-qword-stride table at a1+0x130 (fromIndex > toIndex path).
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
extern "C" void sub_14042d210(Struct_14042d210_self* self /* src: GUESS (medium) */, unsigned int fromIndex /* src: GUESS (low) */, unsigned int toIndex /* src: GUESS (low) */) {
    ((MergeQueueRing*)((char*)self + 0x130))->Merge(fromIndex, toIndex);
}
