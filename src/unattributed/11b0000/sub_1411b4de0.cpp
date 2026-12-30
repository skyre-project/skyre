#include "array_element.h"
// name: BSTPriorityQueue::Remove  // src: GUESS (confidence: medium) (finds an item in the heap array, takes it out and sifts down by priority; music queue uses it)
// Heap removal of a matching element (sift-down by byte key at +0xC); returns true if removed.
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_1411b4de0_childSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b4de0_childSlot {
    void* element;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b4de0_childSlot) == 0x8, "Struct_1411b4de0_childSlot layout");
}

namespace {
struct Struct_1411b4de0_childItem;
}

// Opaque_1411b4de0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b4de0_target;

namespace {
// Struct_1411b4de0_childItem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b4de0_childItem {
    unsigned char _pad_0[0xC];
    unsigned char priority;  // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_1411b4de0_childItem) == 0x10, "Struct_1411b4de0_childItem layout");
}

namespace {
// Struct_1411b4de0_finalSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b4de0_finalSlot {
    Struct_1411b4de0_childItem* element;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b4de0_finalSlot) == 0x8, "Struct_1411b4de0_finalSlot layout");
}

namespace {
// Struct_1411b4de0_heap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b4de0_heap {
    void* elements;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411b4de0_heap) == 0x18, "Struct_1411b4de0_heap layout");
}

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" bool sub_1411b4de0(Struct_1411b4de0_heap* heap /* src: GUESS (medium) */, void*** keyRef /* src: GUESS (medium) */) {
    unsigned count;  // src: GUESS (high) heap element count at +0x10
    unsigned prevCount;  // src: GUESS (medium) count before removal
    unsigned lastIndex;  // src: GUESS (medium) index of last element
    unsigned hole;  // src: GUESS (medium) sift-down hole position
    unsigned newCount;  // src: GUESS (medium) count after removal
    unsigned child;  // src: GUESS (medium) chosen child index
    bool removed;  // src: GUESS (high) return value
    size_t index;  // src: GUESS (high) scan index
    size_t byteOffset;  // src: GUESS (high) index * 8
    char* elements;  // src: GUESS (high) element array at +0x0
    Opaque_1411b4de0_target* target;  // src: GUESS (medium) element matching the key
    Struct_1411b4de0_childSlot* lastSlot;  // src: GUESS (medium) slot of last element
    Struct_1411b4de0_childItem* movedItem;  // src: GUESS (medium) item moved into the hole
    Struct_1411b4de0_childItem* movedKey;  // src: GUESS (medium) byte key at +0xC of movedItem
    Struct_1411b4de0_childItem* leftChild;  // src: GUESS (low) left child item
    Struct_1411b4de0_childItem* rightChild;  // src: GUESS (low) right child item
    Struct_1411b4de0_childItem* childItem;  // src: GUESS (low) selected child item
    Struct_1411b4de0_childSlot* childSlot;  // src: GUESS (low) slot of selected child
    Struct_1411b4de0_childSlot* holeSlot;  // src: GUESS (low) slot at hole
    Struct_1411b4de0_finalSlot* finalSlot;  // src: GUESS (low) slot receiving moved item
    Struct_1411b4de0_finalSlot* slot;  // src: GUESS (low) slot at index

    count = heap->count;
    removed = false;
    index = 0;
    if (count) {
        do {
            elements = (char*)heap->elements;
            byteOffset = 8 * index;
            prevCount = count;
            target = (Opaque_1411b4de0_target*)*(void**)(elements + byteOffset);
            if (target == **keyRef) {
                lastIndex = count - 1;
                if ((unsigned)index == lastIndex) {
                    heap->count = lastIndex;
                    goto LABEL_28;
                }
                lastSlot = ARRAY_ELEMENT(Struct_1411b4de0_childSlot, elements, lastIndex);
                hole = index;
                *(void**)(elements + byteOffset) = lastSlot->element;
                lastSlot->element = target;
                newCount = heap->count - 1;
                heap->count = newCount;
                if ((unsigned)index < (newCount >> 1)) {
                    slot = (Struct_1411b4de0_finalSlot*)((char*)heap->elements + byteOffset);
                    if (slot) {
                        movedItem = slot->element;
                        movedKey = slot->element;
                    } else {
                        movedKey = 0;
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                        newCount = heap->count;
                        movedItem = 0;
                    }
                    if ((unsigned)index < (newCount >> 1)) {
                        while (1) {
                            child = 2 * hole + 1;
                            if (child < newCount - 1) {
                                leftChild = (Struct_1411b4de0_childItem*)((char**)heap->elements)[(size_t)child];
                                rightChild = (Struct_1411b4de0_childItem*)((char**)heap->elements)[(size_t)(2 * hole + 2)];
                                if (!leftChild || (rightChild && leftChild->priority > rightChild->priority))
                                    child = 2 * hole + 2;
                            }
                            childItem = (Struct_1411b4de0_childItem*)((char**)heap->elements)[(size_t)child];
                            childSlot = &((Struct_1411b4de0_childSlot*)heap->elements)[(size_t)child];
                            if (!childItem || (movedKey && childItem->priority > movedKey->priority))
                                goto LABEL_24;
                            holeSlot = &((Struct_1411b4de0_childSlot*)heap->elements)[(size_t)hole];
                            if (!holeSlot)
                                goto LABEL_22;
                            if (!childSlot) {
                                holeSlot->element = 0;
                                goto LABEL_22;
                            }
                            holeSlot->element = childSlot->element;
                            goto LABEL_23;
                        LABEL_22:
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        LABEL_23:
                            newCount = heap->count;
                            hole = child;
                            if (child >= (newCount >> 1))
                                goto LABEL_24;
                        }
                    LABEL_24:
                        if (hole != (unsigned)index) {
                            finalSlot = &((Struct_1411b4de0_finalSlot*)heap->elements)[(size_t)hole];
                            if (finalSlot) {
                                finalSlot->element = movedItem;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                        }
                        goto LABEL_28;
                    }
                }
            LABEL_28:
                index = heap->count;
                removed = true;
                prevCount = index;
            }
            index = (unsigned)(index + 1);
            count = prevCount;
        } while ((unsigned)index < prevCount);
    }
    return removed;  // src: GUESS (low)
}
