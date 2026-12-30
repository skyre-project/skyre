// name: BSTHeap::SiftDown  // src: GUESS (confidence: medium) (sift-down on array-backed heap, compares uint32 key at +8, returns final index)
// sub_1409f1670: heap sift-down on a pointer array (key at elem+8), returns final index
#include "types/_nested.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>

namespace {
struct Struct_1409f1670_childElem;
}

namespace {
// Struct_1409f1670_childElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f1670_childElem {
    unsigned char _pad_0[0x8];
    unsigned int key;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1409f1670_childElem) == 0x10, "Struct_1409f1670_childElem layout");
}

namespace {
// Struct_1409f1670_childSlot_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1409f1670_childSlot::unk00; class not known)
struct Struct_1409f1670_childSlot_unk00 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1409f1670_childSlot_unk00) == 0xC, "Struct_1409f1670_childSlot_unk00 layout");
}

namespace {
// Struct_1409f1670_childSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f1670_childSlot {
    Struct_1409f1670_childSlot_unk00* item;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409f1670_childSlot) == 0x8, "Struct_1409f1670_childSlot layout");
}

namespace {
// Struct_1409f1670_dstSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f1670_dstSlot {
    Struct_1409f1670_childElem* keyElem;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1409f1670_dstSlot) == 0x8, "Struct_1409f1670_dstSlot layout");
}

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

// Heap layout: element array pointer at +0, element count at +0x10; each element's key is the uint32 at +8.
extern "C" unsigned sub_1409f1670(clib::BSTArray<void>* heap /* src: GUESS (medium) */, unsigned startIndex /* src: GUESS (medium) */) {
    unsigned index = startIndex;  // src: GUESS (medium)
    unsigned count = heap->size;  // src: GUESS (medium)
    Struct_1409f1670_childElem* savedElem;  // src: GUESS (medium)
    Struct_1409f1670_childElem* keyElem;  // src: GUESS (medium)
    unsigned origIndex;  // src: GUESS (medium)
    unsigned childIndex;  // src: GUESS (medium)
    Struct_1409f1670_childSlot* childSlot;  // src: GUESS (medium)
    Struct_1409f1670_childSlot* holeSlot;  // src: GUESS (medium)
    Struct_1409f1670_dstSlot* dstSlot;  // src: GUESS (medium)
    if (index < (count >> 1)) {
        Struct_1409f1670_dstSlot* slot = (Struct_1409f1670_dstSlot*)((void**)(heap->data) + index);  // src: GUESS (medium)
        if (slot) {
            savedElem = slot->keyElem;
            keyElem = slot->keyElem;
        } else {
            keyElem = 0;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
            count = heap->size;
            savedElem = 0;
        }
        origIndex = index;
        if (index < (count >> 1)) {
            for (;;) {
                childIndex = 2 * index + 1;
                if (childIndex < count - 1) {
                    Struct_1409f1670_childElem* leftChild = (Struct_1409f1670_childElem*)(((void**)heap->data))[childIndex];  // src: GUESS (medium)
                    Struct_1409f1670_childSlot* rightSlot = (Struct_1409f1670_childSlot*)&((void**)heap->data)[2 * index + 2];  // src: GUESS (medium)
                    // Pick the right child when it has the smaller key.
                    if (!leftChild || !rightSlot->item || leftChild->key > rightSlot->item->unk08)
                        childIndex = 2 * index + 2;
                }
                Struct_1409f1670_childElem* childElem = (Struct_1409f1670_childElem*)(((void**)heap->data))[childIndex];  // src: GUESS (medium)
                childSlot = (Struct_1409f1670_childSlot*)(((void**)heap->data) + childIndex);
                if (!childElem || !keyElem || childElem->key > keyElem->key) {
                LABEL_20:
                    // Write the saved element into the final hole if the index moved.
                    if (index != origIndex) {
                        dstSlot = (Struct_1409f1670_dstSlot*)(((void**)heap->data) + index);
                        if (dstSlot) {
                            dstSlot->keyElem = savedElem;
                        } else {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        }
                    }
                    return index;  // src: GUESS (low)
                }
                holeSlot = (Struct_1409f1670_childSlot*)(((void**)heap->data) + index);
                if (!holeSlot) {
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                    goto LABEL_19;
                }
                if (!childSlot) {
                    holeSlot->item = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                    goto LABEL_19;
                }
                holeSlot->item = childSlot->item;
            LABEL_19:
                count = heap->size;
                index = childIndex;
                if (childIndex >= (count >> 1))
                    goto LABEL_20;
            }
        }
    }
    return index;  // src: GUESS (low)
}
