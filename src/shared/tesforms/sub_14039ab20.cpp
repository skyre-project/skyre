// name: BSTArray<BGSQuestInstanceText::GlobalValueData,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (?SetSize@?$BSTArray@UGlobalValueData@BGSQuestInstanceText@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14039ab20: resize a 16-byte-element array to `want` (grow via allocator, zero-fill new slots), returns success.
#include "types/_nested.h"

namespace {
// Struct_14039ab20_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14039ab20_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14039ab20_data_el) == 0x10, "Struct_14039ab20_data_el layout");
}

namespace {
// Struct_14039ab20_elem: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14039ab20_elem {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14039ab20_elem) == 0x10, "Struct_14039ab20_elem layout");
}
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void ArrayDefaultConstructRange(void* arr, unsigned int at, unsigned int count);  // 14039a750

extern "C" bool sub_14039ab20(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */) {
    unsigned newCount = want;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    if (want == 0)
        goto set;
    if (want == arr->size)
        goto set;
    {
        unsigned capacity = arr->capacity;  // src: GUESS (medium)
        if (want > capacity) {
            // grow: reallocate if already allocated, otherwise allocate fresh
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(arr, want, arr->size, 0, 0, 0x10);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(arr, want, 0x10);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
            ArrayDefaultConstructRange(arr, arr->size, want - arr->size);
            goto set;
        }
    }
    if (want < arr->size)
        goto set;
    {
        // zero-fill the newly added slots
        unsigned size = arr->size;  // src: GUESS (medium)
        unsigned n = want - size;  // src: GUESS (medium)
        if (n) {
            Struct_14039ab20_elem* elem = (Struct_14039ab20_elem*)((Struct_14039ab20_data_el*)arr->data)[(unsigned long long)size].unk00;  // src: GUESS (medium)
            unsigned c = n;  // src: GUESS (medium)
            do {
                *(unsigned long long*)elem = 0;
                elem->unk08 = 0;
                ++elem;
                --c;
            } while (c);
        }
    }
set:
    arr->size = newCount;
    return ok;  // src: GUESS (low)
}
