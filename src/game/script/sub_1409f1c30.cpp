// name: SkyrimVM::PushWaitCall  // src: GUESS (confidence: medium) (adds time, stack id and VM to a heap ordered by time; used for queuedWaitCalls and queuedWaitMenuModeCalls)
// sub_1409f1c30: BSTArray-backed min-heap push (16-byte {key,ptr} elements, ptr is intrusively refcounted at +8):
// grow the array via sub_140ce0a20, store the new element, bump its refcount, then sift it up by key.
// Returns true if the array grew. The null checks are MSVC checked-iterator guards (errno=EINVAL).
#include "types/_nested.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409f1c30_refPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f1c30_refPtr {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409f1c30_refPtr) == 0xC, "Struct_1409f1c30_refPtr layout");
}

namespace {
// Struct_1409f1c30_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409f1c30_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1409f1c30_data_el) == 0x10, "Struct_1409f1c30_data_el layout");
}

namespace {
// Struct_1409f1c30_newSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409f1c30_newSlot {
    unsigned int priority;                 // 00  src: GUESS (medium)
    unsigned int unk04;                 // 04
    Struct_1409f1c30_refPtr* item;     // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409f1c30_newSlot) == 0x10, "Struct_1409f1c30_newSlot layout");
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct HeapFunctor {
    const void* vt;
    char* heap;
    HeapFunctor(char* h) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), heap(h) {}
    ~HeapFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
struct HeapElem {
    unsigned long long lo;
    unsigned long long hi;
};
inline void badIter() {
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
}
}

extern "C" bool sub_1409f1c30(clib::BSTArray<void>* heap /* src: GUESS (medium) */, Struct_1409f1c30_newSlot* elem /* src: GUESS (medium) */) {
    HeapFunctor functor((char*)heap);  // src: GUESS (low)
    unsigned index = BSTArrayBase_AddUninitialized(&heap->size, &functor, heap->capacity, 0x10);  // src: GUESS (medium) new slot index, 0xFFFFFFFF on failure
    if (index != 0xFFFFFFFFu) {
        Struct_1409f1c30_newSlot* newSlot = &((Struct_1409f1c30_newSlot*)heap->data)[(unsigned long long)index];  // src: GUESS (medium)
        newSlot->priority = elem->priority;
        newSlot->unk04 = elem->unk04;
        newSlot->item = elem->item;
        Struct_1409f1c30_refPtr* refPtr = elem->item;  // src: GUESS (medium) intrusive refcounted object
        if (refPtr)
            _InterlockedIncrement((volatile long*)&refPtr->refCount);
    }
    bool grew = (index != 0xFFFFFFFFu);  // src: GUESS (high)
    if (grew) {
        unsigned pos = index;  // src: GUESS (medium) sift position
        if (index) {
            HeapElem moving;  // src: GUESS (medium) element at the new slot
            HeapElem* srcSlot = (HeapElem*)((Struct_1409f1c30_data_el*)heap->data)[(unsigned long long)index].unk00;  // src: GUESS (medium)
            unsigned long long key;  // src: GUESS (medium) heap priority
            if (srcSlot) {
                moving = *srcSlot;
                key = *(volatile unsigned long long*)&moving.lo;
            } else {
                key = 0;
                moving.lo = 0;
                moving.hi = 0;
                badIter();
            }
            HeapElem carry = moving;  // src: GUESS (medium) value being sifted up
            for (;;) {
                unsigned parentPos = (pos - 1) >> 1;  // src: GUESS (medium)
                HeapElem* parentElem = (HeapElem*)((Struct_1409f1c30_data_el*)heap->data)[(unsigned long long)parentPos].unk00;  // src: GUESS (medium)
                if (*(unsigned*)parentElem <= (unsigned)key) {
                    if (pos != index) {
                        HeapElem* dstSlot = (HeapElem*)((Struct_1409f1c30_data_el*)heap->data)[(unsigned long long)pos].unk00;  // src: GUESS (medium)
                        if (dstSlot)
                            *dstSlot = carry;
                        else
                            badIter();
                    }
                    break;
                }
                HeapElem* curSlot = (HeapElem*)((Struct_1409f1c30_data_el*)heap->data)[(unsigned long long)pos].unk00;  // src: GUESS (medium)
                if (curSlot) {
                    if (parentElem) {
                        *curSlot = *parentElem;
                    } else {
                        curSlot->lo = 0;
                        curSlot->hi = 0;
                        badIter();
                    }
                } else {
                    badIter();
                }
                pos = parentPos;
                if (parentPos == 0) {
                    if (pos != index) {
                        HeapElem* dstSlot = (HeapElem*)((Struct_1409f1c30_data_el*)heap->data)[(unsigned long long)pos].unk00;  // src: GUESS (medium)
                        if (dstSlot)
                            *dstSlot = carry;
                        else
                            badIter();
                    }
                    break;
                }
            }
        }
    }
    return grew;  // src: GUESS (low)
}
