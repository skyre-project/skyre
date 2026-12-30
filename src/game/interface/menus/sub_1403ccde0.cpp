// name: BSTEventSource<MenuOpenCloseEvent>::RegisterSink  // src: FO4_PDB (BSTEventSource<MenuOpenCloseEvent>::RegisterSink, confidence: medium; stands at the same place in 1 paired function; 1 neighbours of the same source file paired; size 0.9; callees same 1, other 1)
// Lock-guarded removal of item from the arrays at this+0x18/+0x10 and this+0x30 (count +0x40); releases the lock via RAII.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include "types/MenuTopicManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1403ccde0_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ccde0_base_2 {
    unsigned char _pad_0[0x10];
    unsigned int sinkCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x34];
    unsigned char lock[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSTEventSource)
};
static_assert(sizeof(Struct_1403ccde0_base_2) == 0x50, "Struct_1403ccde0_base_2 layout");
}

namespace {
// Struct_1403ccde0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ccde0_base {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403ccde0_base) == 0x50, "Struct_1403ccde0_base layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArray_AppendValue_cbf60(void* p, void* pv);  // 1403cbf60

namespace {
struct LockGuard {
    void* p;
    ~LockGuard() {
        void* lockPtr = p;  // src: GUESS (medium) lock object handed to the guard
        if (lockPtr) {
            _mm_lfence();
            if (*(volatile long*)lockPtr == (long)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)lockPtr)->lockCount == 1) {
                    *(volatile long*)lockPtr = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)lockPtr + 1, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)lockPtr + 1);
                }
            }
        }
    }
};
}

extern "C" void sub_1403ccde0(MenuTopicManager* self, MenuTopicManager* item /* src: GUESS (low) item to remove */) {
    MenuTopicManager* base = self;  // src: GUESS (medium) byte view of self for offset access
    void** arr;  // src: GUESS (medium) array chosen for removal
    MenuTopicManager* itemCopy;  // src: GUESS (low) local copy of item passed by address
    unsigned foundA;  // src: GUESS (medium) index of item in first array
    unsigned countA;  // src: GUESS (medium) size of first array (+0x28)
    unsigned iA;  // src: GUESS (low) loop index
    unsigned foundB;  // src: GUESS (medium) index of item in second array
    unsigned countB;  // src: GUESS (medium) size of second array (+0x10)
    unsigned iB;  // src: GUESS (low) loop index
    unsigned foundC;  // src: GUESS (medium) index of item in third array
    unsigned count;  // src: GUESS (medium) size of third array (+0x40)
    unsigned iC;  // src: GUESS (low) loop index
    int shift;  // src: GUESS (medium) number of elements to move
    if (!item)
        return;
    itemCopy = item;
    LockGuard g;
    BSAutoLock_BSSpinLock_ctor(&g.p, &(*(unsigned char(*)[8])((Struct_1403ccde0_base_2*)base)->lock));
    if (((BSTEventSource*)base)->notifying) {
        arr = (void**)&(*(unsigned char(*)[16])(&base->selectedResponseNode));
        foundA = 0xFFFFFFFF;
        countA = (*(unsigned int*)&base->nextDialogueQueueNode);
        iA = 0;
        if (countA) {
            while (foundA == 0xFFFFFFFF) {
                if (((void**)*arr)[iA] == (void*)item)
                    foundA = iA;
                if (++iA >= countA) {
                    if (foundA != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        foundB = 0xFFFFFFFF;
        countB = (((Struct_1403ccde0_base_2*)base)->sinkCount);
        iB = 0;
        if (countB) {
            while (foundB == 0xFFFFFFFF) {
                if (((void**)(*(void**)base))[iB] == (void*)item)
                    foundB = iB;
                if (++iB >= countB) {
                    if (foundB != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        arr = (void**)base;
    }
L17:
    BSTArray_AppendValue_cbf60(arr, &itemCopy);
L18:
    foundC = 0xFFFFFFFF;
    count = (*(unsigned int*)&base->criticalSection);
    iC = 0;
    if (count) {
        while (foundC == 0xFFFFFFFF) {
            if (((void**)base->rootTopicInfo)[iC] == (void*)item)
                foundC = iC;
            if (++iC >= count) {
                if (foundC == 0xFFFFFFFF)
                    goto L27;
                break;
            }
        }
        shift = 1;
        if (count - foundC == 1)
            shift = count - foundC - 1;
        BSTArrayBase_MoveItems(&(*(unsigned int*)&base->criticalSection), base->rootTopicInfo, foundC, count - shift, shift, 8);
        --(*(unsigned int*)&base->criticalSection);
    }
L27:;
}
