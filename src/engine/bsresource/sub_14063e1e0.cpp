// name: BSTEventSource::RemoveEventSink  // src: GUESS (confidence: high) (under the source's lock removes the sink from both lists, or notes it for later removal while notifying)
#include "types/Struct_1401c81a0.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14063e1e0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is BSTEventSource, field names from there)
struct Struct_14063e1e0_self {
    void* sinks;  // 00
};
static_assert(sizeof(Struct_14063e1e0_self) == 0x8, "Struct_14063e1e0_self layout");
}

// Opaque_14063e1e0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14063e1e0_entry;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned long long BSTArray_PushBack_3ce90(void* a1, void* a2);  // 14063ce90
extern "C" void BSTArrayBase_RemoveRange_3e180(void* a1, int a2, unsigned int a3);  // 14063e180
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockRelease {
    void* p;
    LockRelease(void* q) : p(q) {}
    ~LockRelease() {
        char* lockState = (char*)p;  // src: GUESS (medium) spin-lock word block
        if (lockState) {
            _mm_lfence();
            if (*(int*)lockState == (int)GetCurrentThreadId()) {
                if (*(int*)(lockState + 4) == 1) {
                    *(int*)lockState = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((long volatile*)(lockState + 4), 0, 1);
                } else {
                    _InterlockedDecrement((long volatile*)(lockState + 4));
                }
            }
        }
    }
};
}

// Removes a pointer entry from the three owned arrays, under the lock at self+0x48.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14063e1e0(Struct_14063e1e0_self* selfPtr /* src: GUESS (medium) */, Opaque_14063e1e0_entry* entry /* src: GUESS (medium) */) {
    Struct_1401c81a0* const self_ = (Struct_1401c81a0*)selfPtr;
    char* self = (char*)selfPtr;
    if (!entry) return;
    Opaque_14063e1e0_entry* entryArg = entry;  // src: GUESS (medium) pointer passed by address to helper
    void* lockHolder;  // src: GUESS (low) receives the lock guard
    BSAutoLock_BSSpinLock_ctor(&lockHolder, self + 0x48);
    LockRelease guard(lockHolder);
    unsigned int foundIdx1;  // src: GUESS (medium) index of entry in first array
    unsigned int count1;  // src: GUESS (medium) element count of first array
    unsigned int scanIndexA;  // src: GUESS (low) loop index
    unsigned int foundIdx0;  // src: GUESS (medium) index of entry in second array
    unsigned int count0;  // src: GUESS (medium) element count of second array
    unsigned int scanIndexB;  // src: GUESS (low) loop index
    unsigned int foundIdx2;  // src: GUESS (medium) index of entry in third array
    unsigned int count2;  // src: GUESS (medium) element count of third array
    unsigned int scanIndexC;  // src: GUESS (low) loop index
    if (self_->unk50) {
        void** firstArr = (void**)(self + 0x30);  // src: GUESS (medium) array at +0x30
        foundIdx1 = 0xFFFFFFFF;
        count1 = self_->unk40;
        scanIndexA = 0;
        if (count1) {
            while (foundIdx1 == 0xFFFFFFFF) {
                if (((void**)*firstArr)[scanIndexA] == entry) foundIdx1 = scanIndexA;
                if (++scanIndexA >= count1) {
                    if (foundIdx1 != 0xFFFFFFFF) break;
                    goto LABEL_9;
                }
            }
        } else {
        LABEL_9:
            BSTArray_PushBack_3ce90(firstArr, &entryArg);
        }
    } else {
        foundIdx0 = 0xFFFFFFFF;
        count0 = self_->unk10;
        scanIndexB = 0;
        if (count0) {
            while (foundIdx0 == 0xFFFFFFFF) {
                if (((void**)*(void***)self)[scanIndexB] == entry) foundIdx0 = scanIndexB;
                if (++scanIndexB >= count0) {
                    if (foundIdx0 == 0xFFFFFFFF) goto LABEL_17;
                    break;
                }
            }
            BSTArrayBase_RemoveRange_3e180(self, foundIdx0, 1u);
        }
    }
LABEL_17:
    foundIdx2 = 0xFFFFFFFF;
    count2 = self_->unk28;
    scanIndexC = 0;
    if (count2) {
        while (foundIdx2 == 0xFFFFFFFF) {
            if (((void**)*(void***)&self_->unk18)[scanIndexC] == entry) foundIdx2 = scanIndexC;
            if (++scanIndexC >= count2) {
                if (foundIdx2 == 0xFFFFFFFF) goto LABEL_26;
                break;
            }
        }
        int shiftCount = 1;  // src: GUESS (medium) number of elements to move down
        if (count2 - foundIdx2 == 1) shiftCount = count2 - foundIdx2 - 1;
        BSTArrayBase_MoveItems(self + 0x28, (char*)self_->unk18, foundIdx2, count2 - shiftCount, shiftCount, 8);
        --*(int*)&self_->unk28;
    }
LABEL_26:;
}
