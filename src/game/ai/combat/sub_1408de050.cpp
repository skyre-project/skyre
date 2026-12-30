// name: BSTArray::Resize  // src: GUESS (confidence: medium) (grows via GrowWithGap or initial alloc, fills new 0x20-byte entries with defaults, shrinks by count;)
// sub_1408de050: resize element array (0x20-byte entries) to n; returns success flag
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408de050_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1408de050_entry {
    unsigned char _pad_0[0x4];
    float y;                        // 04  src: GUESS (low)
    float z;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_1408de050_entry) == 0x20, "Struct_1408de050_entry layout");
}
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void* CombatPathT_InitElementRange(void* arr, unsigned int count, unsigned int n);  // 1408dd9a0
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

extern "C" bool sub_1408de050(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */) {
    unsigned target = want;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    if (target != 0) {
        unsigned count = arr->size;  // src: GUESS (medium)
        if (target != count) {
            unsigned capacity = arr->capacity;  // src: GUESS (medium)
            if (target > capacity) {
                bool allocOk;  // src: GUESS (low)
                // no existing capacity: plain alloc; otherwise grow keeping the gap layout
                if (capacity)
                    allocOk = BSTArrayHeapAllocator_Reallocate(arr, target, count, 0, 0, 0x20);
                else
                    allocOk = BSTArrayHeapAllocator_Allocate(arr, target, 0x20);
                ok = allocOk;
                if (!allocOk)
                    return false;
                unsigned newCount = arr->size;  // src: GUESS (medium)
                CombatPathT_InitElementRange(arr, newCount, target - newCount);
            } else if (target >= count) {
                unsigned remaining = target - count;  // src: GUESS (medium)
                Struct_1408de050_entry* entry = (Struct_1408de050_entry*)((char*)arr->data + ((unsigned long long)count << 5));  // src: GUESS (medium)
                if (remaining) {
                    do {
                        *(float*)entry = NiPoint3_ZERO;
                        entry->y = g_HighProcessData_ctor_float;
                        entry->z = g_HighProcessData_ctor_float_2;
                        entry->unk10 = 0;
                        ++entry;
                        --remaining;
                    } while (remaining);
                }
            }
        }
    }
    arr->size = target;
    return ok;
}
