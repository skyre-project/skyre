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

// sub_14042d0c0  name: BSResource::EntryDB<BSFaceGenDB::FG::DBTraits>::DoMergeLoadsFromTo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of BSResource::IEntryDB; 9 of 9 other sourced functions in this slot have the name)
// When target > current, (target - current) times: take the next of the 8 bucket queues at +0x130 (0x18 bytes each: spin lock,
// head, tail; current index at +0x1f0), detach its whole list under its lock and append it to the queue the
// current index points at. Spin locks are 0 -> 1 compare-exchanges with Sleep(0) and mfence fences.
void EntryDB::DoMergeLoadsFromTo(unsigned targetCount /* src: GUESS (low) */, unsigned currentCount /* src: GUESS (low) */) {
    SKD_FN(14042d0c0);
    Struct_14042d0c0_self* self = (Struct_14042d0c0_self*)this;
    if (targetCount <= currentCount)
        return;
    Queue* queues = (Queue*)&self->unk130;  // src: GUESS (medium)
    unsigned idx = this->loadQueueCursor;  // src: GUESS (medium)
    Queue* dst = &queues[idx];  // src: GUESS (medium)

    for (unsigned n = targetCount - currentCount; n != 0;) {  // src: GUESS (medium)
        --n;
        bool took = false;  // src: GUESS (medium)
        idx = (idx + 1) & 7;
        Opaque_14042d0c0_head* list = nullptr;  // src: GUESS (medium)
        void** listTail = nullptr;  // src: GUESS (medium)
        Queue* q = &queues[idx];  // src: GUESS (medium)

        while (_InterlockedCompareExchange(&q->lock, 1, 0) != 0)
            Sleep(0);
        _mm_mfence();
        Opaque_14042d0c0_head* head = (Opaque_14042d0c0_head*)q->head;  // src: GUESS (medium)
        if (head) {
            listTail = q->tail;
            list = head;
            q->tail = &q->head;
            took = true;
            q->head = nullptr;
        }
        q->lock = 0;
        _mm_mfence();

        if (took && list) {
            while (_InterlockedCompareExchange(&dst->lock, 1, 0) != 0)
                Sleep(0);
            _mm_mfence();
            *dst->tail = list;
            dst->tail = listTail;
            dst->lock = 0;
            _mm_mfence();
        }
    }
}
