// name: BSTArray_RemoveRefcountedRange  // src: GUESS (confidence: medium) (clears whole array when count equals size, else shifts tail via memmove helper and decrements size)
// sub_140eba910: remove range of refcounted pointers from array
#include "types/NiRefObject.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140eba910_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eba910_elem {
    unsigned char _pad_0[0x180];
    unsigned char refObject[0x8];  // 180  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140eba910_elem) == 0x188, "Struct_140eba910_elem layout");
}

namespace {
struct Struct_140eba910_elems;
}

namespace {
// Struct_140eba910_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eba910_array {
    Struct_140eba910_elems* elems;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140eba910_array) == 0x8, "Struct_140eba910_array layout");
}

extern "C" void DestroySmartPtrRange(void* self, unsigned int idx, unsigned int count);  // 140eba7e0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct Guard {
    ~Guard() {}
};
}

extern "C" void sub_140eba910(Struct_140eba910_array* array /* src: GUESS (medium) */, unsigned int startIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    Guard g;
    uint32_t* sizePtr = (uint32_t*)((char**)array + 2);  // src: GUESS (medium) array header holds size at +0x10
    uint32_t curSize = *sizePtr;  // src: GUESS (medium)
    if (removeCount == curSize) {
        // removing everything: release each element, then clear size
        char** elems = (char**)array->elems;  // src: GUESS (medium)
        if (elems) {
            if (curSize) {
                size_t remaining = curSize;  // src: GUESS (medium)
                do {
                    Struct_140eba910_elem* elem = (Struct_140eba910_elem*)*elems;  // src: GUESS (high)
                    if (elem) {
                        // refcounted object lives at element + 0x180
                        NiRefObject* refObj = (NiRefObject*)&elem->refObject;  // src: GUESS (medium)
                        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1) {
                            refObj->DeleteThis();
                        }
                    }
                    ++elems;
                } while (--remaining);
            }
            *sizePtr = 0;
        }
    } else {
        DestroySmartPtrRange(array, startIdx, removeCount);
        BSTArrayBase_MoveItems(sizePtr, array->elems, startIdx, startIdx + removeCount, *sizePtr - startIdx - removeCount, 8);
        *sizePtr -= removeCount;
    }
}
