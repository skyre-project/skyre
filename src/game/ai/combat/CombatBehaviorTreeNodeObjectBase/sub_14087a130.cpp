// name: CombatBehaviorTreeNodeObjectBase::ResizeElements  // src: GUESS (confidence: low) (grows 0x38-byte element array, zeroes new tail)
#include "types/_nested.h"

namespace {
// Struct_14087a130_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087a130_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_14087a130_data_el) == 0x38, "Struct_14087a130_data_el layout");
}

namespace {
// Struct_14087a130_elem: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14087a130_elem {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0xC];
};
static_assert(sizeof(Struct_14087a130_elem) == 0x38, "Struct_14087a130_elem layout");
}
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void CombatBehaviorTreeNodeObjectBase_InitElementRange(void* arr, unsigned int at, unsigned int count);  // 140878ec0

extern "C" bool sub_14087a130(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    bool ok = true;  // src: GUESS (medium)
    unsigned want = newCount;  // src: GUESS (medium)
    if (want != 0) {
        unsigned oldCount = arr->size;  // src: GUESS (medium)
        if (want != oldCount) {
            unsigned capacity = arr->capacity;  // src: GUESS (medium)
            if (want > capacity) {
                // grow the buffer; the first allocation has no existing data to keep
                if (capacity == 0)
                    ok = BSTArrayHeapAllocator_Allocate(arr, want, 0x38);
                else
                    ok = BSTArrayHeapAllocator_Reallocate(arr, want, oldCount, 0, 0, 0x38);
                if (!ok)
                    return ok;
                CombatBehaviorTreeNodeObjectBase_InitElementRange(arr, arr->size, want - arr->size);
            } else if (want >= oldCount) {
                // shrinking is not handled here; only the new tail elements are zeroed
                Struct_14087a130_elem* elem = (Struct_14087a130_elem*)((Struct_14087a130_data_el*)arr->data)[(size_t)oldCount].unk00;  // src: GUESS (medium)
                unsigned remaining = want - oldCount;  // src: GUESS (medium)
                if (remaining) {
                    do {
                        *(unsigned*)elem = 0;
                        elem->unk08 = 0;
                        elem->unk10 = 0;
                        elem->unk18 = 0;
                        elem->unk20 = 0;
                        elem->unk28 = 0;
                        ++elem;
                    } while (--remaining);
                }
            }
        }
    }
    arr->size = want;
    return ok;
}
