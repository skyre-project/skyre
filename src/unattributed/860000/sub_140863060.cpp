// name: QuickSortCombatTargets  // src: GUESS (confidence: medium) (recursive quicksort on 16-byte elements keyed by float at +8; sole caller is SelectTarget)
// sub_140863060: quicksort over 16-byte elements keyed by float at +8
#include <stdint.h>

namespace {
// Struct_140863060_base_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140863060_base_h {
    unsigned char _pad_0[0x8];
    unsigned char elements[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140863060_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140863060_base_el {
    float sortKey;                        // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_140863060_arr_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140863060_arr_el {
    unsigned char _pad_0[0x8];
    float sortKey;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];          // 0C
};
}

namespace {
// Struct_140beb790_unk00_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140beb790_unk00_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140863060_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140863060_array {
    int flags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* elements;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x3F8];
    unsigned int count;  // 408  src: GUESS (medium)
    unsigned char _pad_40C[0x4];
};
static_assert(sizeof(Struct_140863060_array) == 0x410, "Struct_140863060_array layout");
}

extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned int n);  // 140ce0f40

extern "C" void sub_140863060(Struct_140863060_array* array /* src: GUESS (medium) */, __int64 ctx /* src: GUESS (low) */, unsigned int first /* src: GUESS (medium) */, unsigned int last /* src: GUESS (medium) */) {
    char swapTmp1[16];  // src: GUESS (medium)
    char swapTmp2[16];  // src: GUESS (medium)
    if (first < last) {
        unsigned int loBound = first;  // src: GUESS (medium)
        do {
            int flags = array->flags;  // src: GUESS (medium)
            // flags < 0 means the elements are stored inline at array+8
            char* base = flags < 0 ? (char*)&array->elements : (char*)array->elements;  // src: GUESS (medium)
            unsigned int lo = loBound;  // src: GUESS (medium)
            unsigned int hi = last;  // src: GUESS (medium)
            uint64_t pivotIdx2 = 2ULL * loBound;  // src: GUESS (medium)
            if (loBound < last) {
                while (true) {
                    flags = array->flags;
                    float pivot = ((Struct_140863060_base_el*)((Struct_140863060_base_h*)base)->elements)[pivotIdx2].sortKey;  // src: GUESS (medium)
                    while (true) {
                        char* arr = flags < 0 ? (char*)&array->elements : (char*)array->elements;  // src: GUESS (medium)
                        if (pivot >= ((Struct_140863060_arr_el*)arr)[(uint64_t)hi].sortKey)
                            break;
                        --hi;
                        if (lo >= hi)
                            goto partition_done;
                    }
                    while (true) {
                        char* arr = flags < 0 ? (char*)&array->elements : (char*)array->elements;  // src: GUESS (medium)
                        if (pivot < ((Struct_140863060_arr_el*)arr)[(uint64_t)lo].sortKey)
                            break;
                        ++lo;
                        if (lo >= hi)
                            goto partition_done;
                    }
                    char* arr1 = flags < 0 ? (char*)&array->elements : (char*)array->elements;  // src: GUESS (medium)
                    char* arr2 = flags < 0 ? (char*)&array->elements : (char*)array->elements;  // src: GUESS (medium)
                    // swap the two 16-byte elements at lo and hi
                    MemSwapViaTemp((char*)&((Struct_140beb790_unk00_el*)arr1)[(uint64_t)lo], (char*)&((Struct_140beb790_unk00_el*)arr2)[(uint64_t)hi], swapTmp1, 0x10u);
                }
            }
        partition_done:
            char* arrA = flags < 0 ? (char*)&array->elements : (char*)array->elements;  // src: GUESS (medium)
            char* arrB = flags < 0 ? (char*)&array->elements : (char*)array->elements;  // src: GUESS (medium)
            // move the pivot element into its final slot at hi
            MemSwapViaTemp(arrA + pivotIdx2 * 8, (char*)&((Struct_140beb790_unk00_el*)arrB)[(uint64_t)hi], swapTmp2, 0x10u);
            if (hi)
                sub_140863060(array, ctx, loBound, hi - 1);
            // element count is stored at +0x408
            if (hi >= array->count - 1)
                break;
            loBound = hi + 1;
        } while (loBound < last);
    }
}
