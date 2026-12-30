// name: BSTArray<BSTTuple<unsigned int,NiPointer<ActorKnowledge> >,BSTArrayHeapAllocator>::SetSize  // src: LE_MAP (?SetSize@?$BSTArray@U?$BSTTuple@IV?$NiPointer@VActorKnowledge@@@@@@VBSTArrayHeapAllocator@@@@QAE_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BSTArray<...>::resize(newSize) for 16-byte elements with refcounted pointer at +8
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_14071fb50_elements: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071fb50_elements {
    unsigned char _pad_0[0x8];
    unsigned char refObject[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14071fb50_elements) == 0x10, "Struct_14071fb50_elements layout");
}

namespace {
// Struct_14071fb50_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14071fb50_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14071fb50_vtbl) == 0x10, "Struct_14071fb50_vtbl layout");
}

// Opaque_14071fb50_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14071fb50_self;

extern "C" void sub_14071dda0(void* slotBase, unsigned int firstIndex, unsigned int count);
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

namespace {
struct RefObj {
    Struct_14071fb50_vtbl* vtbl;
    volatile long refCount;
};
}  // namespace

extern "C" bool sub_14071fb50(Opaque_14071fb50_self* self /* src: GUESS (high) */, unsigned int newSize /* src: GUESS (high) */) {
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)self;  // src: GUESS (medium)  // +0x0 data ptr, +0x8 capacity, +0x10 size
    bool ok = true;  // src: GUESS (medium)
    if (!newSize) {
        // Shrink to zero: release every element's refcounted pointer, then clear the count.
        Struct_14071fb50_elements* elements = (Struct_14071fb50_elements*)arr->data;  // src: GUESS (medium)
        if (elements) {
            unsigned int oldCount = arr->size;  // src: GUESS (medium)
            if (oldCount) {
                RefObj** slot = (RefObj**)&elements->refObject;  // src: GUESS (medium)
                size_t remaining = oldCount;  // src: GUESS (medium)
                do {
                    RefObj* elem = *slot;  // src: GUESS (medium)
                    if (elem && _InterlockedDecrement(&elem->refCount) == 0) {
                        ((NiRefObject*)elem)->DeleteThis();
                    }
                    slot += 2;
                    --remaining;
                } while (remaining);
            }
        }
        arr->size = newSize;
        return ok;
    }

    unsigned int curSize = arr->size;  // src: GUESS (high)
    if (newSize == curSize) {
        arr->size = newSize;
        return true;
    }

    unsigned int capacity = arr->capacity;  // src: GUESS (medium)
    if (newSize > capacity) {
        // Grow: reallocate (or extend), then zero the refcount slot of each new element.
        if (capacity) {
            ok = BSTArrayHeapAllocator_Reallocate(self, newSize, curSize, 0, 0, 0x10);
        } else {
            ok = BSTArrayHeapAllocator_Allocate(self, newSize, 0x10);
        }
        if (!ok) {
            return ok;
        }
        unsigned int liveCount = arr->size;  // src: GUESS (medium)
        unsigned int added = newSize - liveCount;  // src: GUESS (medium)
        char* firstNew = (char*)arr->data + ((uint64_t)liveCount << 4);  // src: GUESS (medium)
        if (added) {
            void** slot = (void**)(firstNew + 8);  // src: GUESS (medium)
            uint64_t remaining = added;  // src: GUESS (medium)
            do {
                *slot = 0;
                slot += 2;
                --remaining;
            } while (remaining);
        }
    } else if (newSize < curSize) {
        sub_14071dda0(self, newSize, curSize - newSize);
    } else {
        // Same capacity, larger size: zero the refcount slot of each newly exposed element.
        unsigned int added = newSize - curSize;  // src: GUESS (medium)
        char* firstNew = (char*)arr->data + ((uint64_t)curSize << 4);  // src: GUESS (medium)
        if (added) {
            void** slot = (void**)(firstNew + 8);  // src: GUESS (medium)
            uint64_t remaining = added;  // src: GUESS (medium)
            do {
                *slot = 0;
                slot += 2;
                --remaining;
            } while (remaining);
        }
    }

    arr->size = newSize;
    return ok;
}
