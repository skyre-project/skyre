// name: ClearRefCountedArray  // src: GUESS (confidence: medium) (walks 16-byte elements at self+0x20, runs callback, releases refcounts, optionally frees array via M)
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14066c880_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14066c880_elem {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14066c880_elem) == 0x10, "Struct_14066c880_elem layout");
}

namespace {
// Struct_14066c880_arrayBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066c880_arrayBase {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14066c880_arrayBase) == 0x10, "Struct_14066c880_arrayBase layout");
}

namespace {
// Struct_14066c880_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14066c880_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    unsigned int freeCount;                 // 08  src: GUESS (low)
    unsigned int freeCursor;                 // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* arrayBase;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14066c880_self) == 0x28, "Struct_14066c880_self layout");
}
// Tears down a 16-byte-element array at this+0x20 (count at +4): runs callback and releases refcount per element; optionally frees the array via MM.
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" __int64 sub_14066c880(Struct_14066c880_self* self /* src: GUESS (medium) */, __int64 (*callback)(void*, void*) /* src: GUESS (medium) */, bool freeArray /* src: GUESS (high) */) {
    __int64 lastResult = 0;  // src: GUESS (medium)
    Struct_14066c880_elem* elem = (Struct_14066c880_elem*)self->arrayBase;  // src: GUESS (high)
    if (elem) {
        unsigned count = self->capacity;  // src: GUESS (high)
        if (count) {
            do {
                --count;
                if (elem->unk08) {
                    lastResult = callback(elem, elem);
                    elem->unk08 = 0;
                    volatile long* refObj = *(volatile long**)elem;  // src: GUESS (medium)
                    if (refObj) {
                        lastResult = (unsigned)_InterlockedExchangeAdd(refObj + 2, -1);
                        if ((unsigned)lastResult == 1)
                            lastResult = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
                    }
                }
                ++elem;
            } while (count);
            count = self->capacity;
        }
        if (freeArray) {
            Struct_14066c880_arrayBase* arrayBase = (Struct_14066c880_arrayBase*)self->arrayBase;  // src: GUESS (high)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(arrayBase, false);
            self->capacity = 0;
            self->arrayBase = 0;
            count = 0;
        }
        self->freeCount = count;
        self->freeCursor = count;
    } else {
        *(long long*)&self->capacity = 0;
        self->freeCursor = 0;
    }
    return lastResult;  // src: GUESS (low)
}
