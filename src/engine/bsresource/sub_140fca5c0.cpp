// name: BSResource::EntryArray::Clear  // src: GUESS (confidence: low) (releases refcounted entries, frees 0x30-byte blocks, frees the array at this+0x28 and resets counts)
// Clears the entry array at this+0x28: releases refcounted entries, frees 0x30-byte blocks, frees the array, resets counts.
#include "polymorphic_object.h"
#include "types/Struct_140fca5c0.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_140fca5c0_entryObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fca5c0_entryObj {
    unsigned char _pad_0[0x20];
    void* ownerPtr;                        // 20  src: GUESS (low)
    void* refHandle;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140fca5c0_entryObj) == 0x30, "Struct_140fca5c0_entryObj layout");
}

namespace {
// Struct_140fca5c0_ownerPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fca5c0_ownerPtr {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fca5c0_ownerPtr) == 0x18, "Struct_140fca5c0_ownerPtr layout");
}

namespace {
// Struct_140fca5c0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fca5c0_base {
    unsigned char _pad_0[0xC];
    int capacity;                          // 0C  src: GUESS (medium)
    int freeCount;                          // 10  src: GUESS (medium)
    int freeCursor;                          // 14  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fca5c0_base) == 0x30, "Struct_140fca5c0_base layout");
}

extern "C" void EmptyFunction_cb460(long long, void*);  // 140fcb460
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSResource_Deallocate_cae50(void* arr);  // 140fcae50

namespace {
struct TailGuard {
    char* a;  // src: GUESS (medium)
    ~TailGuard() {
        *(int*)(a + 0xC) = 0;
        *(long long*)(a + 0x10) = 0;
    }
};
}

extern "C" void sub_140fca5c0(Struct_140fca5c0_base* self /* src: GUESS (medium) */) {
    TailGuard guard{(char*)self};  // src: GUESS (medium)
    Struct_140fca5c0_base* base = self;  // src: GUESS (medium)
    Struct_140fca5c0* entries = (Struct_140fca5c0*)base->entries;  // src: GUESS (medium) [retyped entries -> Struct_140fca5c0: GUESS (confidence: low), read off the code]
    int count;  // src: GUESS (medium)
    Struct_140fca5c0* arrayPtr;  // src: GUESS (medium)
    if (entries) {
        count = base->capacity;
        arrayPtr = entries;
        if (!count)
            goto LABEL_19;
        do {
            --count;
            if (entries->unk08) {
                Struct_140fca5c0_entryObj* entryObj = (Struct_140fca5c0_entryObj*)entries->unk00;  // src: GUESS (medium)
                if (entryObj) {
                    // release the refcounted handle held by the entry
                    NiRefObject* refHandle = (NiRefObject*)entryObj->refHandle;  // src: GUESS (medium)
                    if (refHandle && _InterlockedExchangeAdd((volatile long*)&refHandle->_refCount, -1) == 1)
                        refHandle->DeleteThis();
                    Struct_140fca5c0_ownerPtr* ownerPtr = (Struct_140fca5c0_ownerPtr*)entryObj->ownerPtr;  // src: GUESS (medium)
                    if (ownerPtr) {
                        long cur = ownerPtr->refCount;  // src: GUESS (low)
                        long prev;  // src: GUESS (low)
                        long next;  // src: GUESS (low)
                        do {
                            prev = cur;
                            next = cur - 0x1000;
                            cur = _InterlockedCompareExchange((volatile long*)&ownerPtr->refCount, cur - 0x1000, cur);
                        } while (cur != prev);
                        if ((next & 0xFFFFF000) == 0)
                            ((PolymorphicObject*)ownerPtr)->DeletingDtor(1);
                    }
                    operator_delete_sized(entryObj, 0x30);
                }
                entries->unk08 = 0;
            }
            entries += 1;
        } while (count);
        entries = (Struct_140fca5c0*)base->entries;
        count = base->capacity;
    } else {
        base->capacity = 0;
        count = 0;
    }
    arrayPtr = entries;
LABEL_19:
    base->freeCount = count;
    base->freeCursor = count;
    if (entries) {
        if (count) {
            long long* pair = (long long*)entries + 1;  // src: GUESS (medium)
            do {
                --count;
                if (*pair) {
                    long long tmp = pair[-1];  // src: GUESS (medium)
                    EmptyFunction_cb460(tmp, &tmp);
                    *pair = 0;
                }
                pair += 2;
            } while (count);
            arrayPtr = (Struct_140fca5c0*)base->entries;
        }
        BSResource_Deallocate_cae50(arrayPtr);
        base->entries = 0;
    }
}
