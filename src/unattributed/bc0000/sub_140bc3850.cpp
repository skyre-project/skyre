// name: BSTArray_ClearElements  // src: GUESS (confidence: low) (loops over 0x20-byte elements calling a per-element routine, then a scope guard frees the storage an)
// sub_140bc3850: cloned from sub_1403ba7f0 (same instruction shape; address references re-pointed by shapeclone.py)
// Clears a 0x20-element array at a1+8 (count at +0x18) via a scope guard, then tail-calls sub_140ce0ca0(&count).

namespace {
// Struct_140bc3850_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc3850_arr {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bc3850_arr) == 0x20, "Struct_140bc3850_arr layout");
}
struct ScrapArray;
extern "C" void BSTArray_Clear_ba870(void*);  // 1403ba870
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

namespace {
struct ArrGuard {
    ScrapArray* arr;  // src: GUESS (medium)
    unsigned* count;  // src: GUESS (medium)
    ~ArrGuard() {
        BSScrapArrayAllocator_Deallocate(arr);
        *count = 0;
    }
};
}

extern "C" void* sub_140bc3850(ScrapArray* arr /* src: GUESS (medium) */) {
    char* elems = ((Struct_140bc3850_arr*)arr)->entries;  // src: GUESS (medium)
    unsigned* countPtr = &((Struct_140bc3850_arr*)arr)->count;  // src: GUESS (medium)
    if (elems) {
        ArrGuard g{arr, countPtr};
        if (*countPtr) {
            unsigned long long remaining = *countPtr;  // src: GUESS (medium)
            do {
                BSTArray_Clear_ba870(elems);
                elems += 0x20;
                --remaining;
            } while (remaining);
        }
    }
    return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(countPtr);
}
