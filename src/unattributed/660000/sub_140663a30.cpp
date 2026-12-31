// name: BSTEventSource<TESSleepStopEvent>::RegisterSink  // src: GUESS (confidence: high) (Locked add to sinks; callers pass the script event holder's source at 0xDC0, TESSleepStopEvent)
// Guarded list remove: search-or-insert in primary array, erase from secondary array, release guard lock.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140663a30_list: a record only this function uses, as far as it is known; src: SHAPE (the class is BSTEventSource, field names from there)
struct Struct_140663a30_list {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char pendingUnregisters[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char pendingUnregisterCount[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only)
    unsigned char notifying;                // 50
};
static_assert(sizeof(Struct_140663a30_list) == 0x51, "Struct_140663a30_list layout");
}

// Opaque_140663a30_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140663a30_item;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0: BSAutoLock<BSSpinLock>::BSAutoLock
extern "C" unsigned int BSTArray_push_back_62290(void* arr /* src: GUESS (low) */, void* value /* src: GUESS (low) */);  // 140662290: BSTArray_PushBack
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements

namespace {
struct Arr {
    void** data;
    char pad[8];
    unsigned int count;
};
struct Guard {
    void** p;
    __forceinline ~Guard() {
        void** owner = p;  // src: GUESS (medium) -- spinlock record pointed to by guard
        if (owner) {
            _mm_lfence();
            if (((clib::BSSpinLock*)owner)->owningThread == GetCurrentThreadId()) {
                if (*((unsigned int*)owner + 1) == 1) {
                    ((clib::BSSpinLock*)owner)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)owner)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)owner)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_140663a30(Struct_140663a30_list* list /* src: GUESS (medium) */, Opaque_140663a30_item* item /* src: GUESS (medium) */) {
    if (!item)
        return;
    Guard g;
    g.p = 0;
    Opaque_140663a30_item* key = item;  // src: GUESS (medium) -- copy passed to sub_140662290 by address
    Arr* s;
    unsigned int foundS;  // src: GUESS (medium) -- index of item in primary array, ~0 if absent
    unsigned int countS;  // src: GUESS (medium) -- primary array count
    unsigned int iS;  // src: GUESS (medium) -- scan index into primary array
    Arr* b;  // src: GUESS (medium) -- primary array when flag at +0x50 is clear
    unsigned int foundB;  // src: GUESS (medium) -- index of item in base array, ~0 if absent
    unsigned int countB;  // src: GUESS (medium) -- base array count
    unsigned int iB;  // src: GUESS (medium) -- scan index into base array
    Arr* t;  // src: GUESS (medium) -- secondary array at +0x30
    unsigned int foundT;  // src: GUESS (medium) -- index of item in secondary array, ~0 if absent
    unsigned int countT;  // src: GUESS (medium) -- secondary array count
    unsigned int iT;  // src: GUESS (medium) -- scan index into secondary array
    int moveCount;  // src: GUESS (medium) -- number of elements shifted on erase

    BSAutoLock_BSSpinLock_ctor(&g.p, &list->lock);

    if (list->notifying) {
        s = (Arr*)&list->pendingRegisters;
        foundS = 0xFFFFFFFF;
        countS = s->count;
        iS = 0;
        if (countS) {
            while (foundS == 0xFFFFFFFF) {
                if (s->data[iS] == item)
                    foundS = iS;
                if (++iS >= countS) {
                    if (foundS != 0xFFFFFFFF)
                        goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        b = (Arr*)list;
        foundB = 0xFFFFFFFF;
        countB = b->count;
        iB = 0;
        if (countB) {
            while (foundB == 0xFFFFFFFF) {
                if (b->data[iB] == item)
                    foundB = iB;
                if (++iB >= countB) {
                    if (foundB != 0xFFFFFFFF)
                        goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        s = b;
    }
LABEL_17:
    BSTArray_push_back_62290(s, &key);
LABEL_18:
    t = (Arr*)&list->pendingUnregisters;
    foundT = 0xFFFFFFFF;
    countT = t->count;
    iT = 0;
    if (countT) {
        while (foundT == 0xFFFFFFFF) {
            if (t->data[iT] == item)
                foundT = iT;
            if (++iT >= countT) {
                if (foundT == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        moveCount = 1;
        if (countT - foundT == 1)
            moveCount = countT - foundT - 1;
        BSTArrayBase_MoveItems(&list->pendingUnregisterCount, t->data, foundT, countT - moveCount, moveCount, 8);
        --t->count;
    }
}
